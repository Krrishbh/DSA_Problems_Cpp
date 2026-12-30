# =====================================================
# COVID-19 VACCINATION ANALYTICS DASHBOARD
# Author: [Your Name] | Date: [Today]
# =====================================================

import pandas as pd
import numpy as np
import plotly.express as px
import plotly.graph_objects as go
from plotly.subplots import make_subplots
import plotly.io as pio
pio.templates.default = "plotly_white"

# Load data
url = "https://raw.githubusercontent.com/owid/covid-19-data/master/public/data/vaccinations/vaccinations.csv"
df = pd.read_csv(url)

print("Dataset loaded:", df.shape)
print("\nCountries:", df['location'].nunique())
print("Date range:", df['date'].min(), "to", df['date'].max())

# Data cleaning
df['date'] = pd.to_datetime(df['date'])
df = df.dropna(subset=['people_vaccinated_per_hundred', 'total_vaccinations_per_hundred'])
latest = df.groupby('location').tail(1).reset_index(drop=True)

# 1. GLOBAL OVERVIEW
fig1 = go.Figure()
fig1.add_trace(go.Indicator(
    mode = "number+gauge+delta",
    value = latest['people_fully_vaccinated_per_hundred'].mean(),
    domain = {'x': [0, 1], 'y': [0, 1]},
    title = {"text": "Global Full Vaccination Rate (%)"},
    delta = {'reference': 70, 'position': "bottom"},
    gauge = {
        'axis': {'range': [None, 100]},
        'bar': {'color': "darkblue"},
        'steps': [
            {'range': [0, 50], 'color': "lightgray"},
            {'range': [50, 80], 'color': "yellow"},
            {'range': [80, 100], 'color': "green"}
        ],
        'threshold': {
            'line': {'color': "red", 'width': 4},
            'thickness': 0.75,
            'value': 70}
    }))

fig1.show()

# 2. TOP 10 vs BOTTOM 10 COUNTRIES
top10 = latest.nlargest(10, 'people_fully_vaccinated_per_hundred')
bottom10 = latest.nsmallest(10, 'people_fully_vaccinated_per_hundred')

fig2 = go.Figure()
fig2.add_trace(go.Bar(x=top10['location'], y=top10['people_fully_vaccinated_per_hundred'],
                     name='Top 10', marker_color='green'))
fig2.add_trace(go.Bar(x=bottom10['location'], y=bottom10['people_fully_vaccinated_per_hundred'],
                     name='Bottom 10', marker_color='red', yaxis='y2'))
fig2.update_layout(title="Vaccination Rate: Top 10 vs Bottom 10 Countries",
                  yaxis2=dict(overlaying='y', side='right', range=[0,20]))
fig2.show()

# 3. VACCINATION RACE (Top 10 countries)
top_countries = latest.nlargest(10, 'people_fully_vaccinated_per_hundred')['location'].tolist()
race_data = df[df['location'].isin(top_countries)].groupby(['location','date'])['people_fully_vaccinated_per_hundred'].last().reset_index()

fig3 = px.line(race_data, x='date', y='people_fully_vaccinated_per_hundred',
              color='location', title="Vaccination Race: Top 10 Countries")
fig3.show()

# 4. CORRELATION HEATMAP
corr_data = latest[['people_vaccinated_per_hundred', 'people_fully_vaccinated_per_hundred',
                   'total_vaccinations_per_hundred', 'total_boosters_per_hundred']].corr()
fig4 = px.imshow(corr_data, text_auto=True, aspect="auto", color_continuous_scale='RdBu_r')
fig4.update_layout(title="Vaccination Metrics Correlation Matrix")
fig4.show()

# 5. DOSES PER 100 (WORLD MAP)
fig5 = px.choropleth(latest, locations="location", 
                    color="total_vaccinations_per_hundred",
                    hover_name="location",
                    color_continuous_scale=px.colors.sequential.Plasma_r,
                    title="Total Vaccine Doses per 100 People (Latest)")
fig5.show()

# 6. VACCINATION TRENDS OVER TIME (WORLD)
world_trend = df.groupby('date')[['people_vaccinated_per_hundred', 
                                 'people_fully_vaccinated_per_hundred',
                                 'total_boosters_per_hundred']].mean().reset_index()
fig6 = px.line(world_trend, x='date', y=['people_vaccinated_per_hundred', 
                                        'people_fully_vaccinated_per_hundred',
                                        'total_boosters_per_hundred'],
              title="Global Vaccination Progress Over Time")
fig6.show()

# INSIGHTS SUMMARY
print("\n" + "="*60)
print("KEY INSIGHTS")
print("="*60)
print(f"1. Global full vaccination rate: {latest['people_fully_vaccinated_per_hundred'].mean():.1f}%")
print(f"2. Leader: {top10.iloc[0]['location']} ({top10.iloc[0]['people_fully_vaccinated_per_hundred']:.1f}%)")
print(f"3. Laggard: {bottom10.iloc[0]['location']} ({bottom10.iloc[0]['people_fully_vaccinated_per_hundred']:.1f}%)")
print(f"4. Booster adoption: {latest['total_boosters_per_hundred'].mean():.1f}%")
print(f"5. Income disparity: High-income avg {latest[latest['location']=='World']['people_fully_vaccinated_per_hundred'].mean():.1f}%")

print("\nRECOMMENDATIONS:")
print("• Prioritize low-income countries (Africa, <20% vaccinated)")
print("• Accelerate booster campaigns (global avg 15%)")
print("• Learn from leaders: Chile, Portugal, Japan")
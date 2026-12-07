# Global air pollution dataset: dictionary and quality audit

Source: global air pollution dataset.csv (SHA-256 prefix e1fc6e682edb). Dataset provenance as discussed below; original redistribution license not independently established.

## Inspected source observations

Parsed the actual archived CSV locally: 23,463 rows, 12 columns and 0 exact duplicate rows. Country has 427 missing entries, City has one, and the remaining ten fields have no parsed nulls. There are 175 non-null country labels and 23,462 non-null distinct city labels.

## Independent study / analysis

Dictionary: Country and City are geographic labels; the other ten fields form five AQI value/category pairs (overall, carbon monoxide, ozone, nitrogen dioxide, PM2.5). All five value columns are integers in this file. Overall AQI values range from 6 to 500, and PM2.5 AQI values from 0 to 500. These are index values, not measured pollutant concentrations. The file has no timestamp column; do not infer trends, current conditions or causation. Missing locations must be handled explicitly; city names alone are not a reliable global key. Candidate source: [Hasib Al Muzdadid, Kaggle](https://www.kaggle.com/datasets/hasibalmuzdadid/global-air-pollution-dataset). Exact version and redistribution license not verified. No source rows, individual city rankings or original outputs published.

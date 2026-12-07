# Food waste dataset: dictionary and quality audit

Source: Food Waste data and research - by country.csv (SHA-256 prefix 563a4c78cd10). Dataset provenance as discussed below; original redistribution license not independently established.

## Inspected source observations

Parsed the actual archived CSV locally: 214 rows, 12 columns, 0 exact duplicate rows, and no null values as interpreted by pandas. Country and M49 code each have 214 distinct values; region has 17 distinct labels and confidence has four. Eight numeric columns include seven waste measures and M49 code; four text columns describe country, confidence, region and source.

## Independent study / analysis

Dictionary: country and M49 identify geographic entities; region groups them; confidence and source document provenance; the combined estimate is per capita per year; household, retail and food-service estimates each have per-capita and annual-tonnage fields. Per-capita combined values range from 61 to 260 in this file. Treat M49 as an identifier, not a continuous measure. No nulls does not establish accuracy or completeness; check estimation methods and geographic definitions before comparing or aggregating. Do not add per-capita values across regions without appropriate population weighting. Potential upstream: [UNEP Food Waste Index Report 2021 appendix](https://wedocs.unep.org/items/8f137352-b90e-4340-9f07-61991ca6bd21/full) and [report](https://wedocs.unep.org/items/9f033472-298d-434f-b612-e29e329c721a). Exact CSV producer/version and reuse license are unverified. This is an independent aggregate-quality audit; no original rows included.

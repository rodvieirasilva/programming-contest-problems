# Problem: Silva Star — Maximum Priority

The crew of the Silva Star spaceship is analyzing rare samples collected from unknown planets. Each sample has four attributes:

- name (element name) — consists only of lowercase letters without accents (between 1 and 50 characters), no spaces
- category (element category) — one of five possible: crystalline, gaseous, metallic, organic, or synthetic
- chemical_analysis — an integer value associated with the chemical analysis between 0 and 10^5
- energy_stability — a floating-point value representing energy stability with up to two decimal places between 0.00 and 1000.00

The categories have a fixed priority, in the following order (from highest to lowest):
crystalline  
gaseous  
metallic  
organic  
synthetic  

The spaceship wants to identify the three most relevant elements on each visited planet, following two criteria:

- Category priority — elements from higher-priority categories always come first.
- Internal ordering — within the same category, elements must be ordered based on specific rules:

  - crystalline: sort by chemical_analysis (smallest first), then by name
  - gaseous: sort by energy_stability (largest first), then by name
  - metallic: sort by name (alphabetically), and in case of a tie, by chemical_analysis (largest first)
  - organic: sort by name, then by energy_stability (smallest first)
  - synthetic: sort by energy_stability (smallest first), then by chemical_analysis (largest first)

## Input
The first line contains an integer N (1 ≤ N ≤ 10^5), representing the number of visited planets.  
Each of the next N blocks contains an integer M (1 ≤ M ≤ 10^5), representing the number of elements analyzed on each planet.  
Each of the next M lines describes an element in the following format:

```
name category chemical_analysis energy_stability
```

## Output
Print the three most relevant elements for each planet, one per line, following the priority and ordering criteria above. Each line must contain:

```
name chemical_analysis energy_stability
```
The output should be followed by a newline.

### Sample Input
```
2
7
metallic zirconium 500 3.50
gaseous neon 300 0.90
gaseous helium 200 2.10
crystalline diamond 50 1.20
organic polymer 200 2.30
crystalline carbon 80 0.50
metallic iron 450 4.10
3
crystalline diamond 50 1.20
metallic zirconium 500 3.50
gaseous neon 300 0.90

```

### Sample Output
```
diamond 50 1.20
carbon 80 0.50
helium 200 2.10

diamond 50 1.20
neon 300 0.90
zirconium 500 3.50
```
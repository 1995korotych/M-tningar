# Mätningar
## AD-omvandling
Med en potentiometer kan man justera en spänning vilken vi i kopplingen mätar in till analog ingång på mikrokontrollern. Mikrokontrollern mätar spänningen och omvandlar spänningen till ett digitalrvärde.
Arduino AD-konverter fungerar med en 10-bits register, vilket betyder att den kan spjälka in en 5 V (volts) radie i 1024 värden (0-1023)
![AD-omvandling](https://github.com/1995korotych/M-tningar/blob/main/Pics/AD-omvandling.png)
# Beräkning av seriemotstånd för en LED
 
När en LED kopplas till en spänningskälla behövs ett motstånd för att begränsa strömmen genom lysdioden.
 
## Formel
 
```

R = (Us - Uf) / I

```
 
där:
 
| Beteckning | Förklaring |

|------------|------------|

| R | Motståndets värde (Ω) |

| Us | Matningsspänning (V) |

| Uf | LED:ens framspänning (V) |

| I | Ström genom LED:en (A) |
 
## Exempel
 
En röd LED ansluts till 5 V.
 
- Us = 5 V

- Uf = 2 V

- I = 0,020 A
 
Beräkning:
 
```text

R = (Us - Uf) / I
 
R = (5 - 2) / 0,020
 
R = 3 / 0,020
 
R = 150 Ω

```
 
## Svar
 
Motståndet bör vara:
 
**150 Ω**
 
## Vanliga framspänningar
 
| Färg | Framspänning |

|-------|-------------|

| Röd | 1,8–2,2 V |

| Gul | 2,0–2,2 V |

| Grön | 2,0–3,3 V |

| Blå | 3,0–3,6 V |

| Vit | 3,0–3,6 V |
 
## Förenklad tumregel
 
För en LED på ett 5 V-system fungerar ofta:
 
- 150 Ω för starkt ljus

- 220 Ω för normalt ljus

- 330 Ω för svagare ljus och lägre strömförbrukning
 

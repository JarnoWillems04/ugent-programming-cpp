# 🧪 Labo Overview (C++)

## 🧭 Labo 1 — Basics (Executables 0–8)

| Exercise  | Status | Difficulty | Notes                                                                                                                         |
|-----------|--------|------------|-------------------------------------------------------------------------------------------------------------------------------|
| oefening0 | ✅      | ⭐          |                                                                                                                               |
| oefening1 | ✅      | ⭐          |                                                                                                                               |
| oefening2 | ✅      | ⭐          | setw(4) voor breedte (elke keer doen) + oct, dec, hex                                                                         |
| oefening3 | ✅      | ⭐          | string s = "" + ch1 --> mag niet "" (string) is eigenlijk pointer + ch (char) is eigenlijk getal --> Pointer wordt verschoven |
| oefening4 | ⚠️     | ⭐⭐         | rand(), s.substr(begin index, lengte), s.find(" ")                                                                            |
| oefening5 | ✅      | ⭐          | opletten & voor doorgeven non standaart types                                                                                 |
| oefening6 | ✅      | ⭐          |                                                                                                                               |
| oefening7 | ⚠️     | ⭐⭐         | Werken met standen                                                                                                            |
| oefening8 | ⚠️     | ⭐          | lamda functies + functie declaratie                                                                                           |

---

## ⚙️ Labo 2 — Smart Pointers (Executables 9–10)

| Exercise   | Status | Difficulty | Notes                                  |
|------------|--------|------------|----------------------------------------|
| oefening9  | ✅      | ⭐⭐         | Gebruik van move om kopie te vermijden |
| oefening10 | ⚠️     | ⭐⭐⭐        |                                        |

---

## 🧩 Labo 3 — Collections (Executables 11–15)

| Exercise   | Status | Difficulty | Notes                                                                  |
|------------|--------|------------|------------------------------------------------------------------------|
| oefening11 | ✅      | ⭐          |                                                                        |
| oefening12 | ✅      | ⭐⭐         | pas op met kopieëren van vecotoren gebruik move!!                      |
| oefening13 | ✅      | ⭐⭐         | << operators maken (!! map const auto & [k, v])                        |
| oefening14 | ✅      | ⭐          | items toeveogen in een set en map                                      |
| oefening15 | ✅🧠    | ⭐⭐⭐        | oppassen bij const als map wordt doorgegeven [ ] gaat niet moet met at |

---

## 🏗️ Labo 4 — Classes (Executables 16–18)

| Exercise   | Status | Difficulty | Notes                                                                                                                                                                                                  |
|------------|--------|------------|--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
| oefening16 | ⚠️     | ⭐⭐         | Opletten wanneer welke structuur voor welke operator (friend?, breuk of breuk&, const?, breuk::) + wanneer wel en geen copy constructor <br> Als je breuk wil toevoegen aan een set vergeet < niet!!!! |
| oefening17 | ⚠️     | ⭐⭐         | templating in classes                                                                                                                                                                                  |
| oefening18 | ⚠️⚠️⚠️ | ⭐⭐⭐        | vage blokken doos oef                                                                                                                                                                                  |

---

## 🧬 Labo 5 — Overerving (Executables 19–24)

| Exercise   | Status | Difficulty | Notes                                                                                                                                                                                                                                                                             |
|------------|--------|------------|-----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
| oefening19 | ✅🧠    | ⭐⭐         | gebruik van virtual, operator hoeft niet opniew gemaakt worden + ook niet friend want via print kan er aan de prop geraakt worden <br> constructor oproepen van paretn bij constructor child <br> ⚠️ Denk aan const achter aan functie (-> zegt dat je class niet gaat aanpassen) |
| oefening20 | ✅      | ⭐          | Maak gebruik van pointers als je correcte virtual functies wilt oproepen binnen collectie                                                                                                                                                                                         |
| oefening21 | ✅      | ⭐⭐         | Laten overerven van vector + using                                                                                                                                                                                                                                                |
| oefening22 | ✅      | ⭐⭐         | Was EX vraag, let op als pointer move -> doe nog een resize, vector weet niet dat die nu "weg" is                                                                                                                                                                                 |
| oefening23 | ⚠️     | ⭐⭐         | operatoren van overerving van nog overerving moeten opnieuw geschereven worden <br/> Ook als je aan andere functies wilt moet je specifieren hoe dus vierkant::omtrek()                                                                                                           |
| oefening24 | ✅      | ⭐⭐         | lambda + functie declaratie                                                                                                                                                                                                                                                       |

---

## 🚨 Labo 6 — Exception Handling & Afsluiter (Executables 25–29)

| Exercise   | Status | Difficulty | Notes                                         |
|------------|--------|------------|-----------------------------------------------|
| oefening25 | ✅      | ⭐          | Wanneer wel en geen auto gebruiken voor types |
| oefening26 | ⚠️⚠️⚠️ | ⭐⭐⭐⭐       | Rule of 5 toepassen                           |
| oefening27 | ⚠️     | ⭐          | Werken met exceptions                         |
| oefening28 | ☐      | ⭐⭐⭐        |                                               |
| oefening29 | ❌      | ⭐⭐⭐⭐       |                                               |

---

### ✅ Legend
- **Status:**
    - ☐ = not done
    - ✅ = done
    - ⚠️ = needs review
    - ❌ = niet kennen
    - 🧠 = extra checken
- **Difficulty:**
    - ⭐ easy
    - ⭐⭐ medium
    - ⭐⭐⭐ hard
    - ⭐⭐⭐⭐ very hard

---

### 💡 Tips
You can quickly mark progress:
```md
✅ oefening14 — finished but revisit logic  
⚠️ oefening27 — review exception safety  
⭐ oefening22 — inheritance basics are important
```

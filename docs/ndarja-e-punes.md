# Detyrat e ekipit

Secili student e shkruan pjesën e vet si një funksion në `main.cpp`, rreth 30–40 rreshta, me gjërat e Bazave të Programimit: `cin`/`cout`, `if`, ciklet, vargjet dhe një funksion ndihmës.

- Shkruani vetëm te funksioni juaj (dhe funksioni ndihmës mbi të), që të mos ketë konflikte gjatë merge-it.
- Bëni një commit për secilën pikë të listës.
- Në kod shkruani pa ë dhe ç (`e`, `c`).

## 1. Kollokfiumet — Ledian Ismajli

Funksioni `kollokfiumet()` · branch-i `feature/kollokfiumet` · code review: Ariton Dragaj

- [ ] leximi i numrit të studentëve (1–30) dhe, për secilin, i emrit dhe i pikëve në K1 e K2 (vargje)
- [ ] totali K1 + K2 dhe nota me funksionin `notaKollokfiumit`: 0–50 → 5, 51–60 → 6, 61–70 → 7, 71–80 → 8, 81–90 → 9, 91–100 → 10
- [ ] tabela e rezultateve
- [ ] mesatarja e grupit dhe sa studentë kaluan (nota 6 ose më e lartë)

```text
Sa studente ka grupi (1-30)? 3
Studenti 1 - emri, K1 dhe K2: Arta 46.5 48
Studenti 2 - emri, K1 dhe K2: Blerim 31 35.5
Studenti 3 - emri, K1 dhe K2: Dafina 22 20

Emri    K1      K2      Totali  Nota
Arta    46.5    48      94.5    10
Blerim  31      35.5    66.5    7
Dafina  22      20      42      5

Mesatarja: 67.6667 pike
Kaluan: 2 nga 3 studente
```

## 2. Studentët — Ariton Dragaj

Funksioni `studentet()` · branch-i `feature/studentet` · code review: Lina Ahmeti

- [ ] leximi i numrit të studentëve (1–30) dhe, për secilin, i ID-së, emrit dhe drejtimit (vargje)
- [ ] tabela e studentëve
- [ ] kërkimi sipas ID-së; nëse nuk gjendet: "Studenti nuk u gjet."
- [ ] sa studentë ka secili drejtim, me funksionin `numeroSipasDrejtimit`

Drejtimet: Inxhinieri Kompjuterike dhe Softuerike (IKS), Teknologji e Informacionit dhe Komunikimit (TIK), Elektronikë, Automatikë dhe Robotikë (EAR), Elektroenergjetikë (EN). Në program shkruhet vetëm shkurtesa.

```text
Sa studente ka grupi (1-30)? 4
Studenti 1 - ID, emri dhe drejtimi: 101 Arta IKS
Studenti 2 - ID, emri dhe drejtimi: 102 Blerim TIK
Studenti 3 - ID, emri dhe drejtimi: 103 Dafina IKS
Studenti 4 - ID, emri dhe drejtimi: 104 Gent EN

ID      Emri    Drejtimi
101     Arta    IKS
102     Blerim  TIK
103     Dafina  IKS
104     Gent    EN

ID e studentit qe kerkoni: 103
U gjet: Dafina, drejtimi IKS

IKS: 2
TIK: 1
EAR: 0
EN: 1
```

## 3. Lëndët — Lina Ahmeti

Funksioni `lendet()` · branch-i `feature/lendet` · code review: Saranda Kermeni

- [ ] leximi i numrit të lëndëve (1–10) dhe, për secilën, i emrit (një fjalë) dhe i krediteve ECTS (vargje)
- [ ] tabela e lëndëve
- [ ] totali i ECTS-ve me funksionin `totaliECTS`
- [ ] lënda me më shumë ECTS

```text
Sa lende ka semestri (1-10)? 4
Lenda 1 - emri dhe ECTS: Programimi 6
Lenda 2 - emri dhe ECTS: Fizika 5
Lenda 3 - emri dhe ECTS: VBS 4
Lenda 4 - emri dhe ECTS: Algjebra 7

Nr      ECTS    Lenda
1       6       Programimi
2       5       Fizika
3       4       VBS
4       7       Algjebra

Totali: 22 ECTS
Me shume ECTS ka: Algjebra (7)
```

## 4. Prezenca — Saranda Kermeni

Funksioni `prezenca()` · branch-i `feature/prezenca` · code review: Ledian Ismajli

- [ ] leximi i numrit të studentëve (1–30) dhe, për secilin, i emrit dhe i ligjëratave ku ishte prezent (0–15) (vargje)
- [ ] përqindja me funksionin `perqindjaPrezences`: ligjëratat × 100 / 15
- [ ] tabela me gjendjen `OK` ose `Nen kufi` (nën 75%)
- [ ] sa studentë janë nën kufi

```text
Sa studente ka grupi (1-30)? 3
Studenti 1 - emri dhe ligjeratat (0-15): Arta 14
Studenti 2 - emri dhe ligjeratat (0-15): Blerim 10
Studenti 3 - emri dhe ligjeratat (0-15): Dafina 12

Emri    Prezent Perqindja       Gjendja
Arta    14      93%             OK
Blerim  10      66%             Nen kufi
Dafina  12      80%             OK

Nen kufi (75%): 1 nga 3 studente
```

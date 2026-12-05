# Ndarja e punës

Projekti ndahet në katër module të pavarura. Secili student punon vetëm në skedarët e modulit të vet, prandaj branch-et nuk përplasen gjatë merge-it. Skedarët e përbashkët (`main.cpp`, `ndihmes.h`, `ndihmes.cpp`) ndryshohen vetëm me marrëveshje të ekipit, përmes një Pull Request-i të veçantë.

Rrjedha e punës për secilin modul:
1. Punohet në branch-in e modulit (ekziston tashmë në GitHub).
2. Gjatë punës bëhen të paktën 3–4 commit-e të qarta.
3. Commit-et dërgohen rregullisht në GitHub me `git push`.
4. Kur moduli është gati, hapet një Pull Request drejt `main` dhe caktohet rishikuesi.
5. Code review → korrigjimet, nëse kërkohen → *Approve* → *Merge*.

Secili modul ka rreth 30–40 rreshta kod, sipas lëndës Bazat e Programimit: `cin`/`cout`, `if`, ciklet, vargjet dhe një funksion.

---

## 1. Kollokfiumet — Ledian Ismajli

- **Branch-i:** `feature/kollokfiumet`
- **Skedarët:** `src/kollokfiumet.h`, `src/kollokfiumet.cpp`
- **Code review:** Ariton Dragaj

Funksionalitetet (40 rreshta kod):
- [x] leximi i numrit të studentëve (1–30) dhe, për secilin, i emrit dhe i pikëve në K1 e K2 (vargje)
- [x] totali K1 + K2 dhe nota 5–10 me funksionin `notaKollokfiumit`: 0–50 → 5, 51–60 → 6, 61–70 → 7, 71–80 → 8, 81–90 → 9, 91–100 → 10
- [x] tabela e rezultateve (cikli `for`)
- [x] mesatarja e pikëve të grupit dhe sa studentë kaluan

Shembull:

```text
--- KOLLOKFIUMET ---
Sa studente ka grupi (1-30)? 3
Studenti 1 - emri, K1 dhe K2 (0-50), p.sh. Arta 40 45: Arta 46.5 48
Studenti 2 - emri, K1 dhe K2 (0-50), p.sh. Arta 40 45: Blerim 31 35.5
Studenti 3 - emri, K1 dhe K2 (0-50), p.sh. Arta 40 45: Dafina 22 20

Emri    K1      K2      Totali  Nota
Arta    46.5    48      94.5    10
Blerim  31      35.5    66.5    7
Dafina  22      20      42      5

Mesatarja: 67.6667 pike. Kaluan 2 nga 3 studente.
```

Secili kollokfium ka 50 pikë, kështu që K1 + K2 = 100 pikë. Studenti kalon kur nota është 6 ose më e lartë.

## 2. Studentët — Ariton Dragaj

- **Branch-i:** `feature/studentet`
- **Skedarët:** `src/studentet.h`, `src/studentet.cpp`
- **Code review:** Lina Ahmeti

Funksionalitetet (rreth 30–40 rreshta kod):
- [ ] leximi i numrit të studentëve (1–30) dhe, për secilin, i ID-së, emrit dhe drejtimit (vargje)
- [ ] lista e studentëve në tabelë (cikli `for`)
- [ ] kërkimi i studentit sipas ID-së; nëse nuk gjendet, shfaqet "Studenti nuk u gjet."
- [ ] sa studentë ka secili drejtim, me funksionin `numeroSipasDrejtimit`

Shembull:

```text
--- STUDENTET ---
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

Shkruani ID-ne e studentit qe kerkoni: 103
U gjet: Dafina, drejtimi IKS.

IKS: 2 studente
TIK: 1 studente
EAR: 0 studente
EN: 1 studente
```

Drejtimet: Inxhinieri Kompjuterike dhe Softuerike (IKS), Teknologji e Informacionit dhe Komunikimit (TIK), Elektronikë, Automatikë dhe Robotikë (EAR), Elektroenergjetikë (EN). Në program shkruhet vetëm shkurtesa, p.sh. `IKS`.

## 3. Lëndët — Lina Ahmeti

- **Branch-i:** `feature/lendet`
- **Skedarët:** `src/lendet.h`, `src/lendet.cpp`
- **Code review:** Saranda Kermeni

Funksionalitetet (rreth 30–40 rreshta kod):
- [ ] leximi i numrit të lëndëve (1–10) dhe, për secilën, i emrit dhe i krediteve ECTS (vargje)
- [ ] lista e lëndëve në tabelë (cikli `for`)
- [ ] totali i ECTS-ve me funksionin `totaliECTS`
- [ ] lënda me më shumë ECTS

Shembull:

```text
--- LENDET ---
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

Totali: 22 ECTS.
Me shume ECTS ka lenda Algjebra (7 ECTS).
```

Emri i lëndës shkruhet me një fjalë (p.sh. `Programimi`), sepse `cin >>` lexon deri te hapësira.

## 4. Prezenca — Saranda Kermeni

- **Branch-i:** `feature/prezenca`
- **Skedarët:** `src/prezenca.h`, `src/prezenca.cpp`
- **Code review:** Ledian Ismajli

Funksionalitetet (rreth 30–40 rreshta kod):
- [ ] leximi i numrit të studentëve (1–30) dhe, për secilin, i emrit dhe i numrit të ligjëratave ku ishte prezent (0–15) (vargje)
- [ ] përqindja e prezencës me funksionin `perqindjaPrezences`: ligjëratat × 100 / 15
- [ ] tabela me emrin, ligjëratat, përqindjen dhe gjendjen: `OK` ose `Nen kufi`
- [ ] sa studentë janë nën kufirin e prezencës

Shembull:

```text
--- PREZENCA ---
Sa studente ka grupi (1-30)? 3
Studenti 1 - emri dhe ligjeratat (0-15): Arta 14
Studenti 2 - emri dhe ligjeratat (0-15): Blerim 10
Studenti 3 - emri dhe ligjeratat (0-15): Dafina 12

Emri    Prezent Perqindja       Gjendja
Arta    14/15   93%             OK
Blerim  10/15   66%             Nen kufi
Dafina  12/15   80%             OK

Nen kufirin 75% jane 1 nga 3 studente.
```

Semestri ka 15 ligjërata. Kufiri i prezencës është 75% (konstante në kod): kush ka më pak, del "Nen kufi".

---

## Si të filloni modulin tuaj

- Në skedarin tuaj `.cpp`, funksioni `moduli...()` tani vetëm shfaq "Ky modul eshte ne zhvillim". Zëvendësojeni me kodin e modulit tuaj.
- Mos e ndryshoni emrin e funksionit `moduli...()`, sepse e thërret `main.cpp`.
- Bëni një commit për secilën pikë të listës, p.sh. `[studentet] Shto kërkimin sipas ID-së`.
- Pasi të bashkohet në `main`, moduli `src/kollokfiumet.cpp` (40 rreshta) mund të shërbejë si shembull: vargje, dy cikle `for`, `if` dhe një funksion ndihmës.

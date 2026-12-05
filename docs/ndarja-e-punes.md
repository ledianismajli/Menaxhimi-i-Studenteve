# Ndarja e punës

Projekti ndahet në katër module të pavarura. Secili student punon vetëm në skedarët e modulit të vet, prandaj branch-et nuk përplasen gjatë merge-it. Skedarët e përbashkët (`main.cpp`, `ndihmes.h`, `ndihmes.cpp`) ndryshohen vetëm me marrëveshje të ekipit, përmes një Pull Request-i të veçantë.

Rrjedha e punës për secilin modul:
1. Punohet në branch-in e modulit (ekziston tashmë në GitHub).
2. Gjatë punës bëhen të paktën 3–4 commit-e të qarta.
3. Commit-et dërgohen rregullisht në GitHub me `git push`.
4. Kur moduli është gati, hapet një Pull Request drejt `main` dhe caktohet rishikuesi.
5. Code review → korrigjimet, nëse kërkohen → *Approve* → *Merge*.

---

## 1. Kollokfiumet — Ledian Ismajli

- **Branch-i:** `feature/kollokfiumet`
- **Skedarët:** `src/kollokfiumet.h`, `src/kollokfiumet.cpp`
- **Code review:** Ariton Dragaj

Funksionalitetet:
- [x] shtimi i studentit me pikët e K1 dhe K2 (K2 mund të mos jetë dhënë ende)
- [x] tabela e rezultateve: K1, K2, totali dhe gjendja (kaloi me notë / provim final / në pritje)
- [x] nota 5–10 sipas pikëve: 0–50 → 5, 51–60 → 6, 61–70 → 7, 71–80 → 8, 81–90 → 9, 91–100 → 10
- [x] kërkimi i studentit sipas emrit dhe ndryshimi i pikëve
- [x] statistikat e grupit: mesataret, sa kaluan, pikët më të larta, grafiku i notave me yje
- [x] kalkulatori "Sa pikë më duhen në K2?" për secilën notë
- [x] të dhëna shembull për provë të shpejtë

Menyja e modulit:

```text
  1. Shto studentin dhe piket
  2. Tabela e rezultateve
  3. Kerko studentin
  4. Ndrysho piket e studentit
  5. Statistikat e grupit
  6. Sa pike me duhen ne K2?
  7. Ngarko te dhena shembull
  0. Kthehu ne menyne kryesore
```

Shembull i tabelës (opsioni 7, pastaj 2):

```text
Nr  Emri dhe mbiemri            K1     K2  Totali   Gjendja
----------------------------------------------------------------------
1   Arta Krasniqi             46.5   48.0    94.5   Kaloi - nota 10
2   Blerim Gashi              31.0   35.5    66.5   Kaloi - nota 7
3   Dafina Berisha            22.0   30.0    52.0   Provim final
4   Egzon Hoxha               40.0   36.0    76.0   Kaloi - nota 8
5   Fjolla Morina             27.5      -       -   Ne pritje te K2
6   Gent Shala                38.0   19.0    57.0   Provim final
```

Rregullat që përdor programi: secili kollokfium ka 50 pikë; kollokfiumi kalohet me të paktën 25 pikë; nota del nga shuma K1 + K2 (0–100). Kush nuk e kalon njërin kollokfium, ose ka 50 pikë e më pak, shkon në provimin final.

## 2. Studentët — Ariton Dragaj

- **Branch-i:** `feature/studentet`
- **Skedarët:** `src/studentet.h`, `src/studentet.cpp`
- **Code review:** Lina Ahmeti

Funksionalitetet:
- [ ] shtimi i studentit: ID (numri i regjistrimit), emri, mbiemri, drejtimi, viti i studimeve
- [ ] `enum` për drejtimin e studimeve (p.sh. Kompjuterike, Elektronike, Telekomunikacion, Elektroenergjetike, Automatike)
- [ ] lista e studentëve në tabelë
- [ ] kërkimi i studentit sipas ID-së
- [ ] fshirja e studentit (elementet pas tij zhvendosen një vend majtas në vargje)
- [ ] renditja sipas mbiemrit (Bubble Sort)

## 3. Lëndët — Lina Ahmeti

- **Branch-i:** `feature/lendet`
- **Skedarët:** `src/lendet.h`, `src/lendet.cpp`
- **Code review:** Saranda Kermeni

Funksionalitetet:
- [ ] shtimi i lëndës: emri, kreditet ECTS, semestri, profesori
- [ ] lista e të gjitha lëndëve dhe lista sipas semestrit
- [ ] totali i ECTS-ve për semestër dhe gjithsej
- [ ] kërkimi i lëndës sipas emrit
- [ ] lënda me më shumë ECTS
- [ ] të dhëna shembull: lëndët e semestrit të parë (Bazat e Inxhinierisë Elektrike, Algjebër Lineare me Kalkulus 1, Bazat e Programimit, Fizikë Inxhinierike, Shkathtësi Komunikuese, Veglat Bazë Softuerike)

## 4. Prezenca — Saranda Kermeni

- **Branch-i:** `feature/prezenca`
- **Skedarët:** `src/prezenca.h`, `src/prezenca.cpp`
- **Code review:** Ledian Ismajli

Funksionalitetet:
- [ ] regjistrimi i studentëve të grupit (emri dhe mbiemri)
- [ ] shënimi i prezencës për një javë: 1 = prezent, 0 = mungon (varg dydimensional `prezenca[studenti][java]`, 15 javë)
- [ ] tabela e prezencës me P / M për secilën javë
- [ ] përqindja e prezencës për secilin student
- [ ] paralajmërimi për studentët nën kufirin e prezencës (konstante, p.sh. 75%)
- [ ] java me më shumë mungesa

---

## Si të filloni modulin tuaj

- Në skedarin tuaj `.cpp`, funksioni `moduli...()` tani vetëm shfaq "Ky modul eshte ne zhvillim". Zëvendësojeni me menynë e modulit tuaj.
- Mos e ndryshoni emrin e funksionit `moduli...()`, sepse e thërret `main.cpp`.
- Pasi të bashkohet në `main`, moduli `src/kollokfiumet.cpp` mund të shërbejë si shembull i një moduli të plotë: vargje paralele `static`, një `enum` për opsionet e menysë dhe një funksion për secilin opsion.

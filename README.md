# Sistemi i Menaxhimit të Studentëve

Aplikacion konzolë në **C++** për menaxhimin e studentëve, lëndëve, kollokfiumeve dhe prezencës, i zhvilluar në ekip me **Git** dhe **GitHub**.

> **Projekti 4 – Menaxhimi i Kodit Burimor dhe Bashkëpunimi në GitHub**
> Lënda: Veglat Bazë Softuerike · Prof. Ass. Dr. Besmir Sejdiu
> Fakulteti i Inxhinierisë Elektrike dhe Kompjuterike, Universiteti i Prishtinës "Hasan Prishtina"

## Përshkrimi i projektit

Programi ka një meny kryesore dhe katër module. Secilin modul e zhvillon një student në branch-in e vet. Moduli bashkohet në `main` vetëm përmes një **Pull Request**-i, pasi një anëtar tjetër i ekipit ta ketë rishikuar kodin (code review).

| Moduli | Çfarë bën |
|---|---|
| **Studentët** | lexon studentët e grupit (ID, emri dhe drejtimi: IKS, TIK, EAR ose EN), i shfaq në tabelë, kërkon studentin sipas ID-së dhe numëron sa studentë ka secili drejtim |
| **Lëndët** | lexon lëndët e semestrit me kreditet ECTS, i shfaq në tabelë, llogarit totalin e ECTS-ve dhe gjen lëndën me më shumë ECTS |
| **Kollokfiumet** | lexon pikët e kollokfiumit të parë (K1) dhe të dytë (K2) për studentët e grupit, llogarit totalin dhe notën (5–10), mesataren e grupit dhe sa studentë kaluan |
| **Prezenca** | lexon në sa ligjërata (nga 15) ishte prezent secili student, llogarit përqindjen e prezencës dhe tregon sa studentë janë nën kufirin 75% |

## Ekipi dhe ndarja e punës

| Studenti | Moduli | Skedarët | Branch-i | Code review nga |
|---|---|---|---|---|
| Ledian Ismajli | Kollokfiumet | `src/kollokfiumet.h`, `src/kollokfiumet.cpp` | `feature/kollokfiumet` | Ariton Dragaj |
| Ariton Dragaj | Studentët | `src/studentet.h`, `src/studentet.cpp` | `feature/studentet` | Lina Ahmeti |
| Lina Ahmeti | Lëndët | `src/lendet.h`, `src/lendet.cpp` | `feature/lendet` | Saranda Kermeni |
| Saranda Kermeni | Prezenca | `src/prezenca.h`, `src/prezenca.cpp` | `feature/prezenca` | Ledian Ismajli |

Detyrat e secilit modul janë te [docs/ndarja-e-punes.md](docs/ndarja-e-punes.md).

## Struktura e projektit

```text
Menaxhimi-i-Studenteve/
├── src/
│   ├── main.cpp                menyja kryesore
│   ├── ndihmes.h / .cpp        funksione të përbashkëta (leximi i numrave dhe i tekstit, titujt)
│   ├── studentet.h / .cpp      moduli Studentët     (Ariton Dragaj)
│   ├── lendet.h / .cpp         moduli Lëndët        (Lina Ahmeti)
│   ├── kollokfiumet.h / .cpp   moduli Kollokfiumet  (Ledian Ismajli)
│   └── prezenca.h / .cpp       moduli Prezenca      (Saranda Kermeni)
├── docs/
│   ├── ndarja-e-punes.md       detyrat e secilit student
│   └── udhezues-git.md         hapat e Git-it dhe GitHub-it për ekipin
├── .github/
│   └── pull_request_template.md
├── build.bat                   kompilimi me një klik në Windows
├── .gitignore
├── .gitattributes
└── README.md
```

## Si ta nisni projektin lokalisht

### Çfarë ju duhet
- [Git](https://git-scm.com/downloads)
- një kompajler C++: **g++** (MinGW në Windows), **Visual Studio** me *Desktop development with C++*, ose **Code::Blocks / Dev-C++**

### Hapat
1. Klononi repository-n:
   ```bash
   git clone https://github.com/ledianismajli/Menaxhimi-i-Studenteve.git
   cd Menaxhimi-i-Studenteve
   ```
2. Kompiloni:
   - **Windows:** klikoni dy herë `build.bat` (ose shkruani `build` në Command Prompt). Krijohet `sistemi.exe`.
   - **Linux / macOS:**
     ```bash
     g++ -std=c++11 -Wall -o sistemi src/*.cpp
     ```
3. Nisni programin: `sistemi.exe` në Windows, `./sistemi` në Linux/macOS.

**Visual Studio:** krijoni një *Empty Project* (C++), pastaj *Add → Existing Item* dhe zgjidhni të gjithë skedarët e folderit `src`. Shtypni Ctrl+F5.

## Si të kontribuoni

1. Mos punoni direkt në `main`. Çdo modul ka branch-in e vet (tabela më lart).
2. Para se të filloni punën, merrni ndryshimet e fundit me `git pull`.
3. Bëni commit-e të vogla dhe të qarta, pas çdo pjese që punon.
4. Dërgoni punën në GitHub me `git push`.
5. Kur moduli të jetë gati, hapni një **Pull Request** drejt `main` dhe caktoni rishikuesin (kolona *Code review nga*).
6. Rishikuesi e lexon kodin, lë komente dhe e aprovon (*Approve*) ose kërkon ndryshime (*Request changes*).
7. Pas aprovimit, PR-ja bashkohet në `main` (*Merge pull request*) dhe të gjithë bëjnë `git pull` në `main`.

Hapat e plotë, me komanda, janë te [docs/udhezues-git.md](docs/udhezues-git.md).

### Rregullat e commit-eve
- Forma: `[moduli] Përshkrim i shkurtër`, p.sh. `[kollokfiumet] Shto llogaritjen e notës`.
- Një commit = një ndryshim i plotë që kompilohet.
- Skedarët `.exe`, `.o` dhe folderët e Visual Studio-s nuk shtohen në repository (i injoron `.gitignore`).

### Rregullat e kodit
- Kodi mbahet i thjeshtë, sipas lëndës **Bazat e Programimit**: `cin`/`cout`, `if`/`else`, `switch`, ciklet, vargjet dhe funksionet. Një modul ka rreth 30–40 rreshta.
- Secili modul ka funksionin `moduli...()`, që e thërret `main.cpp`. Funksionet e tjera të modulit kanë emra që nuk përsëriten në module të tjera (p.sh. `notaKollokfiumit`), sepse të gjitha modulet kompilohen bashkë.
- Tekstet dhe komentet në kod shkruhen pa ë dhe ç (`e`, `c`), që programi të shfaqet njësoj në çdo kompjuter.
- Për leximin nga tastiera mjafton `cin >>`. Funksionet e `ndihmes.h` (`lexoNumer`, `titulli`, `prit`…) mund të përdoren, por nuk janë të detyrueshme.

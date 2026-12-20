# Sistemi i Menaxhimit të Studentëve

Program i thjeshtë në C++ për studentët, lëndët, kollokfiumet dhe prezencën, i bërë në ekip me Git dhe GitHub.

> Projekti 4 – Veglat Bazë Softuerike · Prof. Ass. Dr. Besmir Sejdiu
> FIEK, Universiteti i Prishtinës

## Përshkrimi

I gjithë programi është në një skedar, `main.cpp`. Menyja ka katër pjesë dhe secilën e shkruan një student, si një funksion:

1. **Studentët** – regjistrimi i deri në 50 studentëve: emri, mbiemri, ID dhe viti.
2. **Lëndët** – lëndët me kreditet ECTS, totali i ECTS-ve dhe lënda me më shumë ECTS.
3. **Kollokfiumet** – pikët në K1 dhe K2, nota 5–10, mesatarja e grupit dhe sa studentë kaluan.
4. **Prezenca** – në sa ligjërata ishte secili student, përqindja dhe kush është nën 75%.

## Bllok-diagrami (Projekti 5)

Bllok-diagrami i gjithë kodit është te [docs/Grupi2.drawio](docs/Grupi2.drawio). Hapeni me [app.diagrams.net](https://app.diagrams.net) (File → Open from → Device). Faqja "Diagramet e secilit" ka pjesën e secilit student, ndërsa "Diagrami i përbashkët" ka menynë `main()` të lidhur me të katër funksionet dhe shpjegimet.

## Ekipi

| Studenti | Pjesa | Branch-i | Code review |
|---|---|---|---|
| Ledian Ismajli | Kollokfiumet | `feature/kollokfiumet` | Ariton Dragaj |
| Ariton Dragaj | Studentët | `feature/studentet` | Lina Ahmeti |
| Lina Ahmeti | Lëndët | `feature/lendet` | Saranda Kermeni |
| Saranda Kermeni | Prezenca | `feature/prezenca` | Ledian Ismajli |

Detyrat e secilit, me shembuj, janë te [docs/ndarja-e-punes.md](docs/ndarja-e-punes.md).

## Si ta nisni programin

1. Shkarkoni projektin:
   ```bash
   git clone https://github.com/ledianismajli/Menaxhimi-i-Studenteve.git
   ```
2. Hapni `main.cpp` në Dev-C++, Code::Blocks ose Visual Studio dhe ekzekutojeni.
   Me terminal: `g++ main.cpp -o sistemi`, pastaj `sistemi` (Windows) ose `./sistemi` (Linux, macOS).

## Si të kontribuoni

1. Kaloni në branch-in tuaj, p.sh. `git checkout feature/studentet`.
2. Shkruani kodin vetëm te funksioni juaj në `main.cpp`.
3. Pas çdo pjese që punon: `git add main.cpp`, `git commit -m "[studentet] Përshkrimi"`, `git push`.
4. Kur të jeni gati, hapni një **Pull Request** drejt `main` dhe zgjidhni rishikuesin.
5. Rishikuesi e lexon kodin dhe e aprovon. Pastaj PR-ja bashkohet në `main`.

Hapat me komanda janë te [docs/udhezues-git.md](docs/udhezues-git.md).

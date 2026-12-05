# Udhëzuesi i Git-it dhe GitHub-it për ekipin

## 0. Përgatitja (bëhet një herë)

1. Hapni emailin zyrtar (`emri.mbiemri@student.uni-pr.edu`), gjeni ftesën nga GitHub dhe klikoni **Accept invitation**. Nëse nuk keni llogari GitHub, krijojeni me po këtë email.
2. Instaloni Git: <https://git-scm.com/downloads>
3. Vendosni emrin dhe emailin, që commit-et të dalin me emrin tuaj:
   ```bash
   git config --global user.name "Emri Mbiemri"
   git config --global user.email "emri.mbiemri@student.uni-pr.edu"
   ```
4. Klononi projektin:
   ```bash
   git clone https://github.com/ledianismajli/Menaxhimi-i-Studenteve.git
   cd Menaxhimi-i-Studenteve
   ```

## 1. Kaloni në branch-in tuaj

```bash
git checkout feature/studentet      # Ariton
git checkout feature/lendet         # Lina
git checkout feature/prezenca       # Saranda
```

Kontrolloni ku jeni me `git status`: rreshti i parë duhet të jetë `On branch feature/...`.

## 2. Puna e përditshme

```bash
git pull                                    # merrni ndryshimet e fundit
# ... punoni në skedarin tuaj, kompiloni me build.bat dhe provojeni ...
git status                                  # shikoni çka ka ndryshuar
git add src/studentet.h src/studentet.cpp   # zgjidhni skedarët
git commit -m "[studentet] Shto regjistrimin e studentit"
git push                                    # dërgojeni në GitHub
```

Bëni commit pas çdo pjese që funksionon (p.sh. një pikë e listës së detyrave), jo të gjithë modulin në një commit.

## 3. Marrja e ndryshimeve nga `main`

Kur dikush tjetër e bashkon modulin e vet në `main`, merrni ato ndryshime edhe në branch-in tuaj:

```bash
git pull origin main
git push
```

Nëse Git lajmëron konflikt: hapni skedarin, gjeni pjesën mes `<<<<<<<`, `=======` dhe `>>>>>>>`, mbani versionin e saktë dhe fshini shenjat. Pastaj:

```bash
git add <skedari>
git commit
git push
```

## 4. Hapja e Pull Request-it

1. Në GitHub: **Pull requests → New pull request**.
2. Zgjidhni *base:* `main` ← *compare:* branch-i juaj.
3. Shkruani titullin, p.sh. `Moduli Studentët: tabela, kërkimi sipas ID-së dhe numërimi sipas drejtimit`.
4. Plotësoni përshkrimin (shablloni shfaqet vetë).
5. Djathtas, te **Reviewers**, zgjidhni rishikuesin tuaj → **Create pull request**.

## 5. Code review (për rishikuesin)

1. Hapni PR-në → skeda **Files changed**.
2. Për një vërejtje, klikoni **+** pranë rreshtit dhe shkruani komentin.
3. Klikoni **Review changes** dhe zgjidhni:
   - **Approve** – gjithçka është në rregull;
   - **Request changes** – duhet korrigjuar diçka;
   - **Comment** – vetëm pyetje ose sugjerime.
4. Autori i bën korrigjimet në të njëjtin branch (commit + push) dhe PR-ja përditësohet vetë.

Çka kontrollon rishikuesi: a kompilohet kodi? a punon secila pikë e detyrës? a janë emrat e variablave të qartë? a ka komente aty ku duhen?

## 6. Merge

Pas aprovimit: **Merge pull request → Confirm merge**. Pastaj të gjithë e përditësojnë `main`-in lokal:

```bash
git checkout main
git pull
```

## Komandat më të përdorura

| Komanda | Çka bën |
|---|---|
| `git status` | tregon branch-in dhe skedarët e ndryshuar |
| `git log --oneline --graph --all` | historiku i commit-eve dhe i branch-eve |
| `git branch -a` | të gjitha branch-et, lokale dhe në GitHub |
| `git checkout <branch>` | kalimi në një branch tjetër |
| `git add <skedari>` | përgatit skedarin për commit |
| `git commit -m "..."` | ruan ndryshimet në historik |
| `git push` | dërgon commit-et në GitHub |
| `git pull` | merr commit-et e reja nga GitHub |
| `git diff` | tregon ndryshimet që ende s'janë bërë commit |

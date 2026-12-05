# Udhëzuesi i Git-it

## 1. Përgatitja (një herë)

1. Hapni emailin zyrtar dhe klikoni **Accept invitation** te ftesa nga GitHub. Nëse s'keni llogari GitHub, krijojeni me po këtë email.
2. Instaloni Git: <https://git-scm.com/downloads>
3. Vendosni emrin dhe emailin:
   ```bash
   git config --global user.name "Emri Mbiemri"
   git config --global user.email "emri.mbiemri@student.uni-pr.edu"
   ```
4. Shkarkoni projektin dhe kaloni në branch-in tuaj:
   ```bash
   git clone https://github.com/ledianismajli/Menaxhimi-i-Studenteve.git
   cd Menaxhimi-i-Studenteve
   git checkout feature/studentet      # Ariton
   git checkout feature/lendet         # Lina
   git checkout feature/prezenca       # Saranda
   ```

## 2. Puna

```bash
git pull
# shkruani kodin te funksioni juaj ne main.cpp dhe provojeni
git add main.cpp
git commit -m "[studentet] Shto tabelën e studentëve"
git push
```

Bëni commit pas çdo pike të detyrës, jo gjithë punën në një commit.

## 3. Pull Request

1. Në GitHub: **Pull requests → New pull request**.
2. Zgjidhni *base:* `main` ← *compare:* branch-i juaj.
3. Shkruani titullin, p.sh. `Pjesa Studentët: tabela, kërkimi dhe drejtimet`.
4. Te **Reviewers** zgjidhni rishikuesin, pastaj **Create pull request**.

## 4. Code review

Rishikuesi hap PR-në, te **Files changed** lë komente, pastaj **Review changes → Approve** (ose **Request changes**). Korrigjimet bëhen në të njëjtin branch, me commit dhe push.

## 5. Merge

Pas aprovimit: **Merge pull request → Confirm merge**. Pastaj të tjerët marrin ndryshimet në branch-in e vet:

```bash
git pull origin main
git push
```

Nëse del konflikt te `main.cpp`: mbani të dyja pjesët (kodin tuaj dhe kodin e shokut), fshini shenjat `<<<<<<<`, `=======` dhe `>>>>>>>`, pastaj `git add main.cpp`, `git commit` dhe `git push`.

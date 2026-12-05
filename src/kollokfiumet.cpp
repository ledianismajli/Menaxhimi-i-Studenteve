// kollokfiumet.cpp - Moduli "Kollokfiumet"
// Pergjegjes: Ledian Ismajli  |  Branch: feature/kollokfiumet
//
// Cfare ben moduli:
//   - ruan piket e dy kollokfiumeve (K1 dhe K2) per studentet e nje grupi;
//   - llogarit totalin dhe noten sipas shkalles 5 - 10;
//   - tregon kush kaloi me kollokfiume dhe kush shkon ne provimin final;
//   - shfaq statistikat e grupit;
//   - llogarit sa pike i duhen studentit ne K2 per noten qe deshiron.
//
// Vargjet dhe funksionet ndihmese jane "static": shihen vetem brenda ketij
// skedari, qe emrat e tyre te mos perplasen me emrat ne modulet e tjera.

#include <iostream>
#include <iomanip>
#include <string>
#include "kollokfiumet.h"
#include "ndihmes.h"
using namespace std;

// ------------------------------------------------------------------
// Konstantet
//
// Rregullat (ndryshohen lehte ketu):
//   - secili kollokfium ka 50 pike, keshtu qe K1 + K2 = 100 pike;
//   - kollokfiumi kalohet me te pakten 25 pike (50%);
//   - nota: 0-50 -> 5, 51-60 -> 6, 61-70 -> 7, 71-80 -> 8, 81-90 -> 9, 91-100 -> 10.
// ------------------------------------------------------------------
const int MAX_STUDENTE = 50;     // sa studente mund te ruhen
const int MAX_PIKE = 50;         // piket maksimale ne nje kollokfium
const int PRAGU_KALIMIT = 25;    // piket minimale per te kaluar nje kollokfium
const double PA_PIKE = -1;       // vlera per K2 qe nuk eshte dhene ende

// Opsionet e menyse se modulit
enum OpsioniKollokfiumeve
{
    KTHEHU = 0,
    SHTO_STUDENT,       // 1
    SHFAQ_TABELEN,      // 2
    KERKO_STUDENT,      // 3
    NDRYSHO_PIKET,      // 4
    STATISTIKAT,        // 5
    PIKET_PER_K2,       // 6
    TE_DHENA_SHEMBULL   // 7
};

// ------------------------------------------------------------------
// Te dhenat e grupit: vargje paralele (indeksi i njejte = studenti i njejte)
// ------------------------------------------------------------------
static string emrat[MAX_STUDENTE];
static double pikeK1[MAX_STUDENTE];
static double pikeK2[MAX_STUDENTE];
static int numriStudenteve = 0;

// ------------------------------------------------------------------
// Funksionet ndihmese
// ------------------------------------------------------------------

// Kthen noten (5 - 10) per piket totale (0 - 100).
static int notaSipasPikeve(double totali)
{
    if (totali >= 91) return 10;
    if (totali >= 81) return 9;
    if (totali >= 71) return 8;
    if (totali >= 61) return 7;
    if (totali >= 51) return 6;
    return 5;
}

// Kthen true nese studenti me indeksin i e ka dhene K2.
static bool kaDheneK2(int i)
{
    return pikeK2[i] >= 0;
}

// Nota e studentit me indeksin i:
//   0      -> K2 nuk eshte dhene ende;
//   5      -> nuk e kaloi njerin kollokfium ose ka 50 pike e me pak: provim final;
//   6 - 10 -> kaloi me kollokfiume.
static int notaEStudentit(int i)
{
    if (!kaDheneK2(i))
        return 0;
    if (pikeK1[i] < PRAGU_KALIMIT || pikeK2[i] < PRAGU_KALIMIT)
        return 5;
    return notaSipasPikeve(pikeK1[i] + pikeK2[i]);
}

// Pershkrimi i gjendjes se studentit per tabelen.
static string gjendjaEStudentit(int i)
{
    int nota = notaEStudentit(i);
    if (nota == 0)
        return "Ne pritje te K2";
    if (nota == 5)
        return "Provim final";
    return "Kaloi - nota " + to_string(nota);
}

// Kthen tekstin me shkronja te vogla, qe kerkimi te mos varet nga to.
static string meShkronjaTeVogla(string teksti)
{
    for (int i = 0; i < (int)teksti.length(); i++)
    {
        if (teksti[i] >= 'A' && teksti[i] <= 'Z')
            teksti[i] = teksti[i] - 'A' + 'a';
    }
    return teksti;
}

// Pyet nese K2 eshte dhene; nese po, lexon piket, perndryshe kthen PA_PIKE.
static double lexoPiketEK2()
{
    int dhene = lexoNumer("A eshte dhene K2? (1 = Po, 0 = Jo): ", 0, 1);
    if (dhene == 0)
        return PA_PIKE;
    return lexoDhjetor("Piket ne K2 (0 - 50): ", 0, MAX_PIKE);
}

static void shfaqKokenETabeles()
{
    cout << left << setw(4) << "Nr" << setw(24) << "Emri dhe mbiemri"
         << right << setw(6) << "K1" << setw(7) << "K2" << setw(8) << "Totali"
         << "   " << "Gjendja" << endl;
    vijeNdarese();
}

static void shfaqRreshtin(int i)
{
    cout << left << setw(4) << i + 1 << setw(24) << emrat[i].substr(0, 23)
         << right << setw(6) << pikeK1[i];
    if (kaDheneK2(i))
        cout << setw(7) << pikeK2[i] << setw(8) << pikeK1[i] + pikeK2[i];
    else
        cout << setw(7) << "-" << setw(8) << "-";
    cout << "   " << gjendjaEStudentit(i) << endl;
}

static void shfaqListen()
{
    shfaqKokenETabeles();
    for (int i = 0; i < numriStudenteve; i++)
        shfaqRreshtin(i);
}

// ------------------------------------------------------------------
// Opsionet e menyse
// ------------------------------------------------------------------

// 1. Shton nje student te ri me piket e tij.
static void shtoStudent()
{
    titulli("SHTO STUDENTIN");
    if (numriStudenteve == MAX_STUDENTE)
    {
        cout << "Lista eshte plot: mund te ruhen deri ne " << MAX_STUDENTE << " studente." << endl;
        return;
    }
    int i = numriStudenteve;
    emrat[i] = lexoTekst("Emri dhe mbiemri: ");
    pikeK1[i] = lexoDhjetor("Piket ne K1 (0 - 50): ", 0, MAX_PIKE);
    pikeK2[i] = lexoPiketEK2();
    numriStudenteve++;
    cout << endl << "Studenti u shtua. Gjendja: " << gjendjaEStudentit(i) << endl;
}

// 2. Shfaq rezultatet e te gjithe studenteve.
static void shfaqTabelen()
{
    titulli("REZULTATET E KOLLOKFIUMEVE");
    if (numriStudenteve == 0)
    {
        cout << "Nuk ka ende studente. Shtoni me opsionin 1 ose 7." << endl;
        return;
    }
    shfaqListen();
}

// 3. Kerkon studentet qe e kane tekstin e dhene ne emer.
static void kerkoStudent()
{
    titulli("KERKO STUDENTIN");
    if (numriStudenteve == 0)
    {
        cout << "Nuk ka ende studente." << endl;
        return;
    }
    string kerkimi = lexoTekst("Emri (ose nje pjese e tij): ");
    string kerkimiVogel = meShkronjaTeVogla(kerkimi);
    int gjetur = 0;
    for (int i = 0; i < numriStudenteve; i++)
    {
        if (meShkronjaTeVogla(emrat[i]).find(kerkimiVogel) != string::npos)
        {
            if (gjetur == 0)
            {
                cout << endl;
                shfaqKokenETabeles();
            }
            shfaqRreshtin(i);
            gjetur++;
        }
    }
    if (gjetur == 0)
        cout << "Nuk u gjet asnje student me \"" << kerkimi << "\"." << endl;
    else
        cout << endl << "Rezultate te gjetura: " << gjetur << endl;
}

// 4. Ndryshon piket e nje studenti (p.sh. kur del K2 ose pas nje korrigjimi).
static void ndryshoPiket()
{
    titulli("NDRYSHO PIKET");
    if (numriStudenteve == 0)
    {
        cout << "Nuk ka ende studente." << endl;
        return;
    }
    shfaqListen();
    cout << endl;
    int nr = lexoNumer("Numri i studentit (0 = anulo): ", 0, numriStudenteve);
    if (nr == 0)
        return;
    int i = nr - 1;
    cout << "Studenti: " << emrat[i] << endl;
    pikeK1[i] = lexoDhjetor("Piket ne K1 (0 - 50): ", 0, MAX_PIKE);
    pikeK2[i] = lexoPiketEK2();
    cout << endl << "Piket u ruajten. Gjendja: " << gjendjaEStudentit(i) << endl;
}

// Kthen nje rresht me yje per grafikun e notave, p.sh. 3 -> "***".
static string yjet(int sasia)
{
    return string(sasia, '*');
}

// 5. Statistikat e grupit: mesataret, sa kaluan, piket me te larta dhe notat.
static void shfaqStatistikat()
{
    titulli("STATISTIKAT E GRUPIT");
    if (numriStudenteve == 0)
    {
        cout << "Nuk ka ende studente." << endl;
        return;
    }

    double shumaK1 = 0, shumaK2 = 0;
    int dhaneK2 = 0, kaluanK1 = 0, kaluanK2 = 0;
    int meIMiriK1 = 0, meIMiriK2 = -1;
    int sipasNotes[11] = {0};    // sipasNotes[n] = sa studente kane noten n (0 = ne pritje)

    for (int i = 0; i < numriStudenteve; i++)
    {
        shumaK1 += pikeK1[i];
        if (pikeK1[i] >= PRAGU_KALIMIT)
            kaluanK1++;
        if (pikeK1[i] > pikeK1[meIMiriK1])
            meIMiriK1 = i;

        if (kaDheneK2(i))
        {
            dhaneK2++;
            shumaK2 += pikeK2[i];
            if (pikeK2[i] >= PRAGU_KALIMIT)
                kaluanK2++;
            if (meIMiriK2 == -1 || pikeK2[i] > pikeK2[meIMiriK2])
                meIMiriK2 = i;
        }
        sipasNotes[notaEStudentit(i)]++;
    }

    cout << left;
    cout << setw(28) << "Studente gjithsej:" << numriStudenteve << endl;
    cout << setw(28) << "E kane dhene K2:" << dhaneK2 << endl << endl;

    cout << setw(28) << "Mesatarja ne K1:" << shumaK1 / numriStudenteve << " / " << MAX_PIKE << endl;
    cout << setw(28) << "E kaluan K1:" << kaluanK1 << " nga " << numriStudenteve << endl;
    cout << setw(28) << "Me se shumti pike ne K1:"
         << emrat[meIMiriK1] << " (" << pikeK1[meIMiriK1] << ")" << endl;
    if (dhaneK2 > 0)
    {
        cout << setw(28) << "Mesatarja ne K2:" << shumaK2 / dhaneK2 << " / " << MAX_PIKE << endl;
        cout << setw(28) << "E kaluan K2:" << kaluanK2 << " nga " << dhaneK2 << endl;
        cout << setw(28) << "Me se shumti pike ne K2:"
             << emrat[meIMiriK2] << " (" << pikeK2[meIMiriK2] << ")" << endl;
    }

    cout << endl << "Notat pas kollokfiumeve:" << endl;
    for (int nota = 10; nota >= 6; nota--)
        cout << "  Nota " << setw(9) << nota << "| " << yjet(sipasNotes[nota]) << " " << sipasNotes[nota] << endl;
    cout << "  " << setw(14) << "Provim final" << "| " << yjet(sipasNotes[5]) << " " << sipasNotes[5] << endl;
    cout << "  " << setw(14) << "Ne pritje" << "| " << yjet(sipasNotes[0]) << " " << sipasNotes[0] << endl;
}

// 6. Sipas pikeve te K1, tregon sa pike duhen ne K2 per secilen note.
static void piketPerK2()
{
    titulli("SA PIKE ME DUHEN NE K2?");
    double k1 = lexoDhjetor("Piket tuaja ne K1 (0 - 50): ", 0, MAX_PIKE);
    cout << endl;
    if (k1 < PRAGU_KALIMIT)
    {
        cout << "Me " << k1 << " pike, K1 nuk eshte kaluar (duhen te pakten "
             << PRAGU_KALIMIT << " pike)." << endl;
        cout << "Kjo do te thote se do te shkoni ne provimin final." << endl;
        return;
    }

    cout << left << setw(12) << "Per noten" << "Ju duhen ne K2 te pakten" << endl;
    vijeNdarese();
    for (int nota = 6; nota <= 10; nota++)
    {
        int totaliMinimal = 51 + (nota - 6) * 10;     // 51, 61, 71, 81, 91
        double nevojiten = totaliMinimal - k1;
        if (nevojiten < PRAGU_KALIMIT)
            nevojiten = PRAGU_KALIMIT;                 // K2 duhet kaluar gjithsesi

        cout << setw(12) << nota;
        if (nevojiten > MAX_PIKE)
            cout << "nuk arrihet (duhen " << nevojiten << " nga " << MAX_PIKE << " pike)" << endl;
        else
            cout << nevojiten << " pike" << endl;
    }
}

// 7. Shton disa studente shembull, qe moduli te provohet shpejt.
static void ngarkoTeDhenaShembull()
{
    titulli("TE DHENA SHEMBULL");
    const int SASIA = 6;
    string emratShembull[SASIA] = { "Arta Krasniqi", "Blerim Gashi", "Dafina Berisha",
                                    "Egzon Hoxha", "Fjolla Morina", "Gent Shala" };
    double k1Shembull[SASIA] = { 46.5, 31, 22, 40, 27.5, 38 };
    double k2Shembull[SASIA] = { 48, 35.5, 30, 36, PA_PIKE, 19 };

    int shtuar = 0;
    for (int j = 0; j < SASIA && numriStudenteve < MAX_STUDENTE; j++)
    {
        emrat[numriStudenteve] = emratShembull[j];
        pikeK1[numriStudenteve] = k1Shembull[j];
        pikeK2[numriStudenteve] = k2Shembull[j];
        numriStudenteve++;
        shtuar++;
    }
    cout << "U shtuan " << shtuar << " studente shembull. Shikojini me opsionin 2." << endl;
}

// ------------------------------------------------------------------
// Menyja e modulit (e thirr main.cpp)
// ------------------------------------------------------------------
void moduliKollokfiumet()
{
    // Ruajme formatin e cout, qe ta kthejme sic ishte kur dalim nga moduli.
    ios::fmtflags formatiIVjeter = cout.flags();
    streamsize precizioniIVjeter = cout.precision();
    cout << fixed << setprecision(1);    // piket shfaqen me nje decimal, p.sh. 27.5

    int zgjedhja;
    do
    {
        titulli("KOLLOKFIUMET");
        cout << "  1. Shto studentin dhe piket" << endl;
        cout << "  2. Tabela e rezultateve" << endl;
        cout << "  3. Kerko studentin" << endl;
        cout << "  4. Ndrysho piket e studentit" << endl;
        cout << "  5. Statistikat e grupit" << endl;
        cout << "  6. Sa pike me duhen ne K2?" << endl;
        cout << "  7. Ngarko te dhena shembull" << endl;
        cout << "  0. Kthehu ne menyne kryesore" << endl;
        zgjedhja = lexoNumer("Zgjedhja juaj: ", 0, 7);

        switch (zgjedhja)
        {
        case SHTO_STUDENT:  shtoStudent();  break;
        case SHFAQ_TABELEN: shfaqTabelen(); break;
        case KERKO_STUDENT: kerkoStudent(); break;
        case NDRYSHO_PIKET: ndryshoPiket(); break;
        case STATISTIKAT:   shfaqStatistikat(); break;
        case PIKET_PER_K2:  piketPerK2(); break;
        case TE_DHENA_SHEMBULL: ngarkoTeDhenaShembull(); break;
        }
        if (zgjedhja != KTHEHU)
            prit();
    } while (zgjedhja != KTHEHU);

    cout.flags(formatiIVjeter);
    cout.precision(precizioniIVjeter);
}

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
// ------------------------------------------------------------------
const int MAX_STUDENTE = 50;     // sa studente mund te ruhen
const int MAX_PIKE = 50;         // piket maksimale ne nje kollokfium
const double PA_PIKE = -1;       // vlera per K2 qe nuk eshte dhene ende

// Opsionet e menyse se modulit
enum OpsioniKollokfiumeve
{
    KTHEHU = 0,
    SHTO_STUDENT,       // 1
    SHFAQ_TABELEN       // 2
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

// Kthen true nese studenti me indeksin i e ka dhene K2.
static bool kaDheneK2(int i)
{
    return pikeK2[i] >= 0;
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
         << right << setw(6) << "K1" << setw(7) << "K2" << setw(8) << "Totali" << endl;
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
    cout << endl;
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
    cout << endl << "Studenti u shtua." << endl;
}

// 2. Shfaq rezultatet e te gjithe studenteve.
static void shfaqTabelen()
{
    titulli("REZULTATET E KOLLOKFIUMEVE");
    if (numriStudenteve == 0)
    {
        cout << "Nuk ka ende studente. Shtoni me opsionin 1." << endl;
        return;
    }
    shfaqListen();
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
        cout << "  0. Kthehu ne menyne kryesore" << endl;
        zgjedhja = lexoNumer("Zgjedhja juaj: ", 0, 2);

        switch (zgjedhja)
        {
        case SHTO_STUDENT:  shtoStudent();  break;
        case SHFAQ_TABELEN: shfaqTabelen(); break;
        }
        if (zgjedhja != KTHEHU)
            prit();
    } while (zgjedhja != KTHEHU);

    cout.flags(formatiIVjeter);
    cout.precision(precizioniIVjeter);
}

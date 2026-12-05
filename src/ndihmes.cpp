// ndihmes.cpp - Definimi i funksioneve ndihmese (shih ndihmes.h).

#include <iostream>
#include <string>
#include <cstdio>
#include <cstdlib>
#include "ndihmes.h"
using namespace std;

// Nese hyrja mbaron (p.sh. Ctrl+Z ne Windows), programi mbyllet me rregull.
static void mbyllNeseMbaroiHyrja()
{
    if (cin.eof())
    {
        cout << endl << "Hyrja perfundoi. Programi mbyllet." << endl;
        exit(0);
    }
}

// Kthen true nese pas numrit te lexuar nuk ka mbetur gje tjeter ne rresht.
// Keshtu "27,5" ose "3abc" nuk pranohen pa u vene re.
static bool vetemNumer()
{
    while (cin.peek() == ' ' || cin.peek() == '\t')
        cin.get();
    return cin.peek() == '\n' || cin.peek() == '\r' || cin.peek() == EOF;
}

int lexoNumer(string mesazhi, int min, int max)
{
    int numri;
    while (true)
    {
        cout << mesazhi;
        cin >> numri;
        if (cin.fail())
        {
            mbyllNeseMbaroiHyrja();
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "  Gabim: shkruani nje numer te plote." << endl;
            continue;
        }
        bool rregull = vetemNumer();
        cin.ignore(1000, '\n');   // heqim pjesen tjeter te rreshtit
        if (!rregull)
            cout << "  Gabim: shkruani vetem nje numer te plote." << endl;
        else if (numri < min || numri > max)
            cout << "  Gabim: numri duhet te jete nga " << min << " deri ne " << max << "." << endl;
        else
            return numri;
    }
}

double lexoDhjetor(string mesazhi, double min, double max)
{
    double numri;
    while (true)
    {
        cout << mesazhi;
        cin >> numri;
        if (cin.fail())
        {
            mbyllNeseMbaroiHyrja();
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "  Gabim: shkruani nje numer, p.sh. 27 ose 27.5" << endl;
            continue;
        }
        bool rregull = vetemNumer();
        cin.ignore(1000, '\n');
        if (!rregull)
            cout << "  Gabim: per numrat dhjetore perdorni piken, p.sh. 27.5" << endl;
        else if (numri < min || numri > max)
            cout << "  Gabim: numri duhet te jete nga " << min << " deri ne " << max << "." << endl;
        else
            return numri;
    }
}

string lexoTekst(string mesazhi)
{
    string teksti;
    while (true)
    {
        cout << mesazhi;
        if (!getline(cin, teksti))
        {
            mbyllNeseMbaroiHyrja();
            cin.clear();
            continue;
        }
        // heqim hapesirat ne fillim dhe ne fund
        while (teksti.length() > 0 && teksti[0] == ' ')
            teksti.erase(0, 1);
        while (teksti.length() > 0 &&
               (teksti[teksti.length() - 1] == ' ' || teksti[teksti.length() - 1] == '\r'))
            teksti.erase(teksti.length() - 1);

        if (teksti.length() > 0)
            return teksti;
        cout << "  Gabim: kjo fushe nuk mund te mbetet bosh." << endl;
    }
}

void vijeNdarese()
{
    cout << "----------------------------------------------------------------------" << endl;
}

void titulli(string teksti)
{
    cout << endl;
    vijeNdarese();
    cout << "  " << teksti << endl;
    vijeNdarese();
}

void prit()
{
    cout << endl << "Shtypni Enter per te vazhduar...";
    string rreshti;
    getline(cin, rreshti);
    mbyllNeseMbaroiHyrja();
}

// Sistemi i Menaxhimit te Studenteve
// Projekti 4 - Veglat Baze Softuerike, FIEK, Universiteti i Prishtines
//
// Pika hyrese e programit: menyja kryesore hap modulet e projektit.
// Secilin modul e zhvillon nje student ne branch-in e vet (shih README.md).

#include <iostream>
#include "ndihmes.h"
#include "studentet.h"
#include "lendet.h"
#include "kollokfiumet.h"
#include "prezenca.h"
using namespace std;

int main()
{
    int zgjedhja;
    do
    {
        titulli("SISTEMI I MENAXHIMIT TE STUDENTEVE - FIEK");
        cout << "  1. Studentet" << endl;
        cout << "  2. Lendet" << endl;
        cout << "  3. Kollokfiumet" << endl;
        cout << "  4. Prezenca" << endl;
        cout << "  0. Dalja" << endl;
        zgjedhja = lexoNumer("Zgjedhja juaj: ", 0, 4);

        switch (zgjedhja)
        {
        case 1: moduliStudentet();    break;
        case 2: moduliLendet();       break;
        case 3: moduliKollokfiumet(); break;
        case 4: moduliPrezenca();     break;
        case 0: cout << "Mirupafshim!" << endl; break;
        }
    } while (zgjedhja != 0);

    return 0;
}

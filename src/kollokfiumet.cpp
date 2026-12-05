// kollokfiumet.cpp - Moduli "Kollokfiumet" (Ledian Ismajli, branch feature/kollokfiumet)
#include <iostream>
#include <string>
#include "kollokfiumet.h"
using namespace std;
int notaKollokfiumit(double piket)   // nota 5 - 10 sipas pikeve 0 - 100
{
    if (piket >= 91) return 10;
    if (piket >= 81) return 9;
    if (piket >= 71) return 8;
    if (piket >= 61) return 7;
    if (piket >= 51) return 6;
    return 5;
}

void moduliKollokfiumet()
{
    const int MAX = 30;
    string emri[MAX];
    double k1[MAX], k2[MAX], shuma = 0;
    int n, kaluan = 0;
    cout << "\n--- KOLLOKFIUMET ---\nSa studente ka grupi (1-30)? ";
    cin >> n;
    if (n < 1 || n > MAX) { cout << "Numer i gabuar!" << endl; return; }
    for (int i = 0; i < n; i++)
    {
        cout << "Studenti " << i + 1 << " - emri, K1 dhe K2 (0-50), p.sh. Arta 40 45: ";
        cin >> emri[i] >> k1[i] >> k2[i];
    }
    cout << "\nEmri\tK1\tK2\tTotali\tNota" << endl;
    for (int i = 0; i < n; i++)
    {
        double totali = k1[i] + k2[i];
        int nota = notaKollokfiumit(totali);
        if (nota > 5) kaluan++;
        shuma += totali;
        cout << emri[i] << "\t" << k1[i] << "\t" << k2[i] << "\t" << totali << "\t" << nota << endl;
    }
    cout << "\nMesatarja: " << shuma / n << " pike. Kaluan " << kaluan << " nga " << n << " studente." << endl;
}

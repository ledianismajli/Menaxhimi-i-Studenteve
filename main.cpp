#include <iostream>
#include <string>
using namespace std;

// Studentet - Ariton Dragaj
void studentet()
{
    cout << "Pjesa Studentet eshte ne zhvillim." << endl;
}

// Lendet - Lina Ahmeti
void lendet()
{
    cout << "Pjesa Lendet eshte ne zhvillim." << endl;
}

// Kollokfiumet - Ledian Ismajli
int notaKollokfiumit(double piket)
{
    if (piket >= 91) return 10;
    if (piket >= 81) return 9;
    if (piket >= 71) return 8;
    if (piket >= 61) return 7;
    if (piket >= 51) return 6;
    return 5;
}

void kollokfiumet()
{
    string emri[30];
    double k1[30], k2[30], shuma = 0;
    int n, kaluan = 0;
    cout << "Sa studente ka grupi (1-30)? ";
    cin >> n;
    if (n < 1 || n > 30)
    {
        cout << "Numer i gabuar!" << endl;
        return;
    }
    for (int i = 0; i < n; i++)
    {
        cout << "Studenti " << i + 1 << " - emri, K1 dhe K2: ";
        cin >> emri[i] >> k1[i] >> k2[i];
    }
    cout << "\nEmri\tK1\tK2\tTotali\tNota" << endl;
    for (int i = 0; i < n; i++)
    {
        double totali = k1[i] + k2[i];
        int nota = notaKollokfiumit(totali);
        if (nota > 5)
            kaluan++;
        shuma += totali;
        cout << emri[i] << "\t" << k1[i] << "\t" << k2[i] << "\t" << totali << "\t" << nota << endl;
    }
    cout << "\nMesatarja: " << shuma / n << " pike" << endl;
    cout << "Kaluan: " << kaluan << " nga " << n << " studente" << endl;
}

// Prezenca - Saranda Kermeni
void prezenca()
{
    string emri[30];
    int ligjerata[30];
    int totali, n, nen75 = 0;
    cout << "Sa studente ka grupi (1-30)? ";
    cin >> n;
    if (n < 1 || n > 30)
    {
        cout << "Numer i gabuar!" << endl;
        return;
    }
    cout << "Sa ligjerata ka pasur gjithsej? ";
    cin >> totali;
    if (totali <= 0)
    {
        cout << "Numer i gabuar!" << endl;
        return;
    }
    for (int i = 0; i < n; i++)
    {
        cout << "Studenti " << i + 1 << " - emri dhe ligjeratat e ndjekura: ";
        cin >> emri[i] >> ligjerata[i];
    }
    cout << "\nEmri\tLigjerata\tPerqindja" << endl;
    for (int i = 0; i < n; i++)
    {
        double perqindja = ligjerata[i] * 100.0 / totali;
        cout << emri[i] << "\t" << ligjerata[i] << "\t\t" << perqindja << "%";
        if (perqindja < 75)
        {
            cout << "  <-- nen 75%";
            nen75++;
        }
        cout << endl;
    }
    cout << "\nStudente nen 75%: " << nen75 << endl;

}

int main()
{
    int zgjedhja;
    do
    {
        cout << "\n=== SISTEMI I MENAXHIMIT TE STUDENTEVE ===" << endl;
        cout << "1. Studentet" << endl;
        cout << "2. Lendet" << endl;
        cout << "3. Kollokfiumet" << endl;
        cout << "4. Prezenca" << endl;
        cout << "0. Dalja" << endl;
        cout << "Zgjedhja: ";
        cin >> zgjedhja;
        switch (zgjedhja)
        {
        case 1: studentet(); break;
        case 2: lendet(); break;
        case 3: kollokfiumet(); break;
        case 4: prezenca(); break;
        case 0: cout << "Mirupafshim!" << endl; break;
        default: cout << "Zgjedhje e gabuar!" << endl;
        }
    } while (zgjedhja != 0);
    return 0;
}

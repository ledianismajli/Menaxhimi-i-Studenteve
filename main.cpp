#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Studentet - Ariton Dragaj
// Menaxhimi i studenteve - kontrolli i numrit maksimal dhe listimi
void studentet()
{
    const int MAX = 50;
    string emri[MAX], mbiemri[MAX], id[MAX];
    int viti[MAX], n, aktiv = 0;

    cout << "Sa studente deshiron te regjistrosh (1-" << MAX << ")? ";
    cin >> n;
    if (n < 1 || n > MAX)
    {
        cout << "Numer i gabuar!" << endl;
        return;
    }
    for (int i = 0; i < n; i++)
    {
        cout << "Studenti " << i + 1 << " - emri, mbiemri, ID dhe viti (1-4): ";
        cin >> emri[i] >> mbiemri[i] >> id[i] >> viti[i];
    }
    cout << "\nNr\tEmri\t\tMbiemri\t\tID\t\tViti" << endl;
    for (int i = 0; i < n; i++)
    {
        if (viti[i] >= 1 && viti[i] <= 4)
            aktiv++;

        cout << i + 1 << "\t"
            << emri[i] << "\t\t"
            << mbiemri[i] << "\t\t"
            << id[i] << "\t\t"
            << viti[i] << endl;
    }

    cout << "\nGjithsej studente te regjistruar: " << aktiv << " nga " << n << endl;
}

// Lendet - Lina Ahmeti
int totaliECTS(int ects [],int n)
{
    int total = 0;
    for (int i=0; i < n; i++)
    {
        total += ects [i];
    }
    return total;
}

void lendet()
{
    int n;
    cout << "Sa lende ka semestri (1-10)?";
    cin >> n;

    while (n < 1 || n > 10)
    {
        cout << "Ju lutemi jepeni nje numer nga 1 deri ne 10: ";
        cin >> n;
    }
    
    string emrat [10];
    int ects [10];
    for (int i=0;i < n; i++)
    {
        cout << "Lenda"<< i + 1 << "-emri dhe ECTS: ";
        cin >> emrat [i] >> ects [i];
    } 
   cout << "\nNr\tECTS\tLenda" << endl;
for (int i = 0; i < n; i++)
{
cout << i + 1 << "\t" << ects[i] << "\t" << emrat[i] << endl;
}
 int total = totaliECTS(ects, n);
    cout << "\nTotali: " << total << " ECTS" <<endl;

    int maxIndex = 0;
    for (int i = 1; i < n; i++)
    {
        if (ects[i] > ects[maxIndex])
        {
            maxIndex = i;
        }
    }
    cout << "Me shume ECTS ka: " << emrat[maxIndex] << " (" << ects[maxIndex] << ")" << endl;

}


// Kollokfiumet - Ledian Ismajli
int notaKollokfiumit(double piket)
{
    if (piket >= 90) return 10;
    if (piket >= 80) return 9;
    if (piket >= 70) return 8;
    if (piket >= 60) return 7;
    if (piket >= 50) return 6;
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

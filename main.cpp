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
void kollokfiumet()
{
    cout << "Pjesa Kollokfiumet eshte ne zhvillim." << endl;
}

// Prezenca - Saranda Kermeni
void prezenca()
{
    cout << "Pjesa Prezenca eshte ne zhvillim." << endl;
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

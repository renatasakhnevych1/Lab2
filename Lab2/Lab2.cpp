#include <iostream>
#include <cstdlib>
#include <time.h>
using namespace std;

int main()
{
    //Zad 1
    //for(int i = 0; i <= 10; i++) { //wyswietla 10
    //    cout << i << endl;
    //}
    //for (int i = 5; i <= 7; i++) { //wyswietla [5,7]
    //    cout << i <<", ";
    //}
    //cout << endl;
    //for (int i = 5; i < 7; i++) { //wyswietla [5,7)
    //    cout << i << ", ";
    //}
    //cout << endl;
    //for (int i = 0; i < 10; i+=2) { //wyswietla co drugi element
    //    cout << i << ", ";
    //}
    //cout << endl;
    //for (int i = 10; i > 0; i --) { //wyswietla elementy w odwrotnej kolejnosci
    //    cout << i << ", ";
    //}

    //Zad 2
    //int fahr, celsius; // zmienne typu i n t
    //int start, limit, krok; // zmienne typu i n t
    //start = 0; // p r z y pi s z 0 do s t a r t
    //limit = 200; // p r z y pi s z 200 do l i m i t
    //krok = 20; // p r z y pi s z 20 do krok
    //fahr = start; // p r z y pi s z wa r to sc s t a r t do zmienne j fah r , c z y l i f a h r = 0
    //while(fahr <= limit) { //wykonuj p e t l e dopoki wa r to sc f a h r j e s t <= od zmienne j l i m i t
    //    celsius = 5 *(fahr - 32) / 9; // o b l i c z s t o p ni e C i p r z y pi s z wynik do c e l s i u s
    //    cout << fahr << "\ t " << celsius <<endl; // wypisz zmienne na ekran
    //    fahr = fahr + krok; // zwieksz wartosc zmienne j f a h r o wa r to sc zmienne j krok 
    //}

    
    //Zad3
    //int fahr, celsius;
    //int start, limit, krok;

    //start = 0;
    //limit = 200;
    //krok = 20;

    //for (fahr = 0; fahr <= limit; fahr = fahr +krok) {
    //    celsius = 5 * (fahr - 32) / 9;
    //    cout << fahr << "\t" << celsius << endl;
    //}

    ////Zad5

    //for(fahr = 0.0; fahr <= limit; fahr = fahr + krok) //kod 02_16
    //     {
    //     float celsius = (5 / 9) * (fahr - 32.0);
    //     //printf("%3.0 f %6.1 f \n", fahr, celsius);
    //     }

    //Zad6
   /* int limit, krok;
    cout << "Podaj limit: " << endl;
    cin >> limit;
    cout << "Podaj krok: " << endl;
    cin >> krok;*/

    //Zad7 
    /*int liczba;
    for (int i = 0; i < 10; i++) {
        cout << "\nPodaj liczbę: " << endl;
        cin >> liczba;
        if (liczba >= 0) {
            cout << liczba;
        }
    }*/

    //Zad8
    /*for (int i = 0; i <= 100; i += 2) {
        cout << i << ", ";
    }*/

    //Zad9
    /*int n;
    cout << "Podaj wartość n: " << endl;
    cin >> n;
    for (int i = 0; i <= 100; i++) {
        if (i % n == 0) {
            cout << i << ", ";
        }
    }*/
    //Zad 10
   /* int n;
    int liczba=0;
    cout << "Podaj wartość n: " << endl;
    cin >> n;
    for (int i = 0; i <= 100; i++) {
        if (i % n == 0) {
            liczba++;
        }
    }
    cout <<"\n"<<liczba;
    */
    //Zad 11
    //int a, b;
    //cout << "Podaj liczbe a: " << endl;
    //cin >> a;
    //cout << "Podaj liczbe b: " << endl;
    //cin >> b;
    //if (a < b) {
    //    for (int i = a; i < b; i++) {
    //        if (i % 3 == 0) {
    //            cout << i << ", ";
    //        }
    //    }
    //}
    //else if (a > b) {
    //    for (int i = b; i < a; i++) {
    //        if (i % 3 == 0) {
    //            cout << i << ", ";
    //        }
    //    }
    //}

    //Zad 12
    //int n, a;
    //float suma = 0;
    //float srednia = 0;
    //cout << "Ile liczb chcesz podać?\n";
    //cin >> n;
    //for (int i = 0; i < n; i++) {
    //    cout << "Podaj liczbę: \n";
    //    cin >> a;
    //    suma += a;
    //    srednia = suma / n;
    //}
    //cout <<"Średnia arytmetyczna to: "<< srednia<<endl;

    //13
       /* for (int i = 100; i >=0; i--) {
            cout << i << " ,";
        }*/

    //14
//int a, b, c;
//cout << "Podaj 3 liczby\n";
//cin >> a;
//cin >> b;
//cin >> c;
//if (a < b || a < c) {
//    cout << "Liczba " << a << " jest najmniejsza";
//}
//else if (b < a || b < c) {
//    cout << "Liczba " << b << " jest najmniejsza";
//}
//else if (c < a || c < b) {
//    cout << "Liczba " << c << " jest najmniejsza";
//}


//15
//int n, m;
//cout << "Podaj ile liczb trzeba wylosować\n";
//cin >> n;
//cout << "Podaj ostatnią liczbę przedziału [0,?]\n";
//cin >> m;
//int wylosowana;
//srand(time(NULL));
//for(int j = 0; j<n; j++){
//for (int i = 0; i <= m; i++) {
//    wylosowana = (rand() % m) + 0;
//}
//cout << wylosowana<<", ";
//}


//16
int szczesliwyNumerek;
cout << "Podaj szczesliwy numerek [1,10]\n";
cin >> szczesliwyNumerek;
int losowaLiczba;
int liczbaWystapien = 0;
srand(time(NULL));
for (int i = 0; i < 10; i++) {
    losowaLiczba = (rand() % 10) + 1;
    if (losowaLiczba == szczesliwyNumerek) {
        liczbaWystapien += 1;
    }
}
cout << "Szczesliwy numerek wystaplł " << liczbaWystapien << " razy\n";



    return 0;


}


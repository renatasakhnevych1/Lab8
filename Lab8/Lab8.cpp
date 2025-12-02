#include <iostream>
#include <time.h>
#include <cstdlib>
using namespace std;

//Zad2.3
//void zamiana(int* a, int* b) {
//	int tmp = *a;
//	*a = *b;
//	*b = tmp;
//}

//Zad4
//float sredniaArytmetyczna(int *tab, int size) {
//	srand(time(NULL));
//	for (int i = 0; i < size; i++) {
//		tab[i] = (rand() % 100) + 1;
//		cout << tab[i] << ", ";
//	}
//	float suma = 0.0;
//	for (int i = 0; i < size; i++) {
//		suma += tab[i];
//	}
//	suma /= size;
//	return suma;
//}


int main()
{
	setlocale(LC_CTYPE, "polish");
   //Zad 1
	/*int liczba;
	int* wskaznik;
	wskaznik = &liczba;
	cout << "Podaj liczbę " << endl;
	cin >> liczba;
	cout << *wskaznik;*/

	//Zad2
	/*int jakas_tablica[10] = { 2,4,53,5,78,5,43,8,9,5 };
	int *wsk;
	wsk = jakas_tablica; 
	wsk = &jakas_tablica[0]; 
		wsk++; 
	(*wsk)++;
	for (int i = 0; i < 10; i++) {
		cout << jakas_tablica[i]<<", ";
	}
	wsk = &jakas_tablica[7];
	*wsk = 77;
	cout << "\n";
	for (int i = 0; i < 10; i++) {
		cout << jakas_tablica[i] << ", ";
	}*/
	//Zad 2.1
	/*const int size = 3;
	int tab[size] = { 56, 3, 98 };
	int tab2[size];
	int* ptr;

	for (int i = 0; i < size; i++) {
		ptr = &tab[i];
		tab2[i] = *ptr;
		cout << i << ": " << tab2[i] << ", ";
	}*/
	//Zad 2.2
	/*const int size = 3;
	int tab[size] = { 56, 3, 98 };

	int* p = tab; 

	for (int i = 0; i < size; i++) {
		cout << "Adres: " << p << ", ";
		cout << "Wartosc: " << *p << endl;
		p++;  
	}*/
	//Zad 2.3
	/*int a = 10, b = 20;
	zamiana(&a, &b);
	cout << a << ", " << b;*/

	//Zad2.1
	/*int tab[10] = { 0,0,0,0,0,0,0,0,0,0 };
	int* wskaznik;
	wskaznik = &tab[0];
	for (int i = 0; i < 10; i++) {
		wskaznik++;
		*wskaznik = 9;
	}*/
	//Zad3
	/*int size;
	cout << "Podaj rozmiar tablicy: " << endl;
	cin >> size;
	float* tab = new float[size];
	for (int i = 0; i < size; i++) {
		tab[i] = i;
	}
	float* wsk;
	wsk = &tab[size - 1];
	while (1) {
		wsk--;
		*wsk = 0;
		break;
	}*/
	//Zad4
	/*int size;
	cout << "Podaj rozmiar tablicy: " << endl;
	cin >> size;
	int* tab = new int[size];
	cout<<"\nŚrednia arytmetyczna wynosi:"<<sredniaArytmetyczna(tab, size);*/
	//Zad5



}

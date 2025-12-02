#include <iostream>
using namespace std;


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
	const int size = 3;
	int tab[size] = { 56,3,98 };
	int* ptr;
	for (int i = 0; i < size; i++) {
		ptr = &tab[i];
		cout <<i<<": " << tab[i] << ", ";
	}
	
	int tab2[size];
	for (int i = 0; i < size; i++) {
		*ptr = tab2[i];
		cout << i << ": " << tab2[i] << ", ";
	}
}

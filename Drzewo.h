#ifndef DRZEWO_H
#define DRZEWO_H
#include <iostream>

using namespace std;
/**
 * @brief Węzeł drzewa kodującego
 *
 * Definicja węzła drzewa służącego do kodowania tekstu.
 */
struct drzewo
{
    ///Wskaźnik na następny element drzewa
	drzewo* n;
    ///Wskaźnik na lewego potomka węzła
	drzewo* lewy;
    ///Wskaźnik na prawego potomka węzła
	drzewo* prawy;
    ///Zmienna przechowująca znak
	char litera;
    ///Zmienna przechowująca liczbę wystąpień znaku
	int suma;
};

/**
 * @brief Węzeł drzewa dekodującego
 *
 * Definicja węzła drzewa służącego do dekodowania tekstu.
 */
struct drzewoDekod
{
    ///Wskaźnik na lewego potomka węzła
	drzewoDekod* lewy;
    ///Wskaźnik na prawego potomka węzła
	drzewoDekod* prawy;
    ///Zmienna przechowująca znak odpowiadający kodowi (jego miejscu w drzewie)
	char klucz;
};

/**
 * @brief Tworzenie drzewa kodującego
 *
 * Funkcja tworząca drzewo kodujące na podstawie listy dynamicznej.
 * @param g lista dynamiczna
 */
void stworzDrzewo(drzewo*& g);
/**
 * @brief Wypisanie drzewa kodującego
 *
 * Funkcja wypisująca utworzone drzewo kodujące do pliku.
 * @param g wypełnione drzewo kodujące
 * @param s kod przypisany do znaku (otrzymywany dzięki rekurencji funkcji)
 * @param plik referencja do pliku w którym ma zostać zapisane drzewo
 */
void wypiszKodDrzewa(drzewo*& g, string s, ostream& plik);
/**
 * @brief Usuń drzewo kodujące
 *
 * Funkcja usuwająca z pamięci drzewo kodujące.
 * @param g drzewo kodujące
 */
void usunDrzewo(drzewo* g);
/**
 * @brief Usuń drzewo dekodujące
 *
 * Funkcja usuwająca z pamięci drzewo dekodujące.
 * @param g drzewo dekodujące
 */
void usunDrzewoDekod(drzewoDekod* g);

#endif // DRZEWO_H

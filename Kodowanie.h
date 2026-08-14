#ifndef KODOWANIE_H
#define KODOWANIE_H
#include "Drzewo.h"

/**
 * @brief Koduj Znak
 *
 * Funkcja która koduje znak na podstawie jego polożenia w drzewie.
 * @param c kodowany przez funkcję znak
 * @param g drzewo kodujące
 * @param s kod odpowiadający znakowi (otrzymywany rekurencją funkcji)
 * @param b zmienna przechowująca finalny szyfr (otrzymywane przez rekurencję funkcji)
 * @return Wartość True - jeśli znaleziono kod dla znaku i dodano go do zmiennej b
 * @return Wartość False - jeśli nie znaleziono kodu dla znaku
 */
bool kodujZnak(char c, drzewo* g, string s, string &b);
/**
 * @brief Koduj Tekst
 *
 * Funkcja która przechodzi przez podany tekst i wywołuje funkcję kodujZnak() @see kodujZnak(char c, drzewo* g, string s, string &b) dla każdego znaku.
 * @param g drzewo kodujące
 * @param s tekst który będzie kodowany
 * @param b zmienna przechowująca finalny szyfr (otrzymywane przez referencję)
 */
void kodujTekst(drzewo* g, string s, string &b);
/**
 * @brief Dekoduj
 *
 * Funkcja która dekoduje podany kod na pierwotny tekst
 * @param g drzewo dekodujące
 * @param s kod który ma być dekodowany
 * @param l tekst otrzymany po dekodowaniu
 */
void dekoduj(drzewoDekod* g, string s, string& l);

#endif // KODOWANIE_H


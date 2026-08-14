#ifndef KOMPRESJA_PLIKOW_H
#define KOMPRESJA_PLIKOW_H
#include "Drzewo.h"
#include "ONPlikach.h"
#include "Kodowanie.h"

/**
 * @brief Szyfruj
 *
 * Funkcja odpowiadająca za rozpoczęcie procesu szyfrowania/kompresji
 * @param str tekst który koduje
 * @param n ścieżka dla plików wyjściowych
 */
void szyfruj(string str, string n);
/**
 * @brief Deszyfruj
 *
 * Funkcja odpowiadająca za rozpoczęcie procesu deszyfrowania/dekompresji
 * @param str ścieżka do pliku wejsciowego (szyfru)
 * @param strKodu ścieżka do klucza (kodu) deszyfrującego
 * @param n ścieżka dla pliku wyjściowego
 */
void deszyfruj(string str, string strKodu, string n);

#endif // KOMPRESJA_PLIKOW_H

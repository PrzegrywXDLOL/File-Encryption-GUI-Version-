#ifndef ONPLIKACH_H
#define ONPLIKACH_H
#include "Drzewo.h"
#include <fstream>
#include <string>

/**
 * @brief Wczytaj - Kodowanie
 *
 * Funkcja wczytująca tekst do kodowania/kompresji
 * @param g lista dynamiczna
 * @param s zmienna przechowująca tekst do kodowania/kompresji
 * @param str tekst do kodowania/kompresji
 */
void wczytaj(drzewo*& g, string &s, string str);
/**
 * @brief Zapisz - Kodowanie
 *
 * Funkcja zapisująca do plików zakodowany/skompresowany tekst oraz klucz do jego dekompresji/dekodowania
 * @param b zmienna przechowująca zakodowany tekst
 * @param g drzewo kodujące
 * @param nazwa ścieżka dla plików wyjściowych
 */
void zapisz(string b, drzewo* g, string nazwa);
/**
 * @brief Wczytaj - Dekodowanie
 *
 * Funkcja wczytująca zakodowany tekst
 * @param g lista dynamiczna (później drzewo dekodujące)
 * @param l zmienna przechowująca zakodowany tekst
 * @param str ścieżka do pliku wejściowego z zakodowanym tekstem
 * @param strKodu ścieżka do pliku z kodem dla pliku wejściowego
 */
void wczytajDekod(drzewoDekod*& g, string &l, string str, string strKodu);
/**
 * @brief Zapisz - Dekodowanie
 *
 * Funkcja zapisująca zdekodowany tekst do pliku
 * @param b zdekodowany teskt
 * @param nazwa ścieżka do pliku wyjściowego
 */
void zapiszDekod(string b, string nazwa);

#endif // ONPLIKACH_H

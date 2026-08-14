#include "Kompresja_Plikow.h"

void szyfruj(string str, string n)
{
    drzewo* szyfr = new drzewo;
    string t,b;

    wczytaj(szyfr, t, str);
    stworzDrzewo(szyfr);
    kodujTekst(szyfr, t, b);
    zapisz(b, szyfr, n);
    usunDrzewo(szyfr);

}

void deszyfruj(string str, string strKodu, string n)
{
    drzewoDekod* szyfrDekod = new drzewoDekod;
    string b,l;

    wczytajDekod(szyfrDekod, l, str, strKodu);
    dekoduj(szyfrDekod, l, b);
    zapiszDekod(b, n);
    usunDrzewoDekod(szyfrDekod);
}

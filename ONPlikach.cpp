#include "ONPlikach.h"

void wczytaj(drzewo*& g, string &s, string str)
{
    s = str;

    int i, x;
    char cx;
    drzewo* p;
    bool t;
    g = NULL;

    for (i = 0; i < s.length(); i++)
    {
        p = g;
        while (p && (p->litera != s[i])) p = p->n;
        if (!p)
        {
            p = new drzewo;
            p->n = g;
            p->lewy = NULL;
            p->prawy = NULL;
            p->litera = s[i];
            p->suma = 0;
            g = p;
        }
        p->suma++;
    }
    do
    {
        t = true;
        p = g;
        while (p->n)
        {
            if (p->suma > p->n->suma)
            {
                cx = p->litera;
                p->litera = p->n->litera;
                p->n->litera = cx;
                x = p->suma;
                p->suma = p->n->suma;
                p->n->suma = x;
                t = false;
            }
            p = p->n;
        }
    } while (!t);
}

void wczytajDekod(drzewoDekod*& g, string &l, string str, string strKodu)
{
    ifstream plik;

    plik.open(str);
    getline(plik, l);
    plik.close();

    plik.open(strKodu);

    int n = 0;
    string t;
    char s;
    string b;
    drzewoDekod* p;

    g = new drzewoDekod;
    g->lewy = nullptr;
    g->prawy = nullptr;
    plik >> n;
    for (int i = 0; i < n; i++)
    {
        do {
            plik >> noskipws >> s;
        } while (s == 10);
        plik >> skipws >> b;
        p = g;
        for (int j = 0; j < int(b.length()); j++)
            if (b[j] == '0')
            {
                if (!p->lewy)
                {
                    p->lewy = new drzewoDekod;
                    p->lewy->lewy = nullptr;
                    p->lewy->prawy = nullptr;
                }
                p = p->lewy;
            }
            else
            {
                if (!p->prawy)
                {
                    p->prawy = new drzewoDekod;
                    p->prawy->lewy = nullptr;
                    p->prawy->prawy = nullptr;
                }
                p = p->prawy;
            }
        p->klucz = s;
    }

    plik.close();
}

void zapisz(string b, drzewo* g, string nazwa)
{
    string nazwaKodu;
    fstream plik;

    nazwaKodu = nazwa+"_Kod.txt";

    nazwa += ".txt";
    plik.open(nazwa, ios::out);
    plik << b;
    plik.close();

    plik.open("temp", ios::app);
    wypiszKodDrzewa(g, "", plik);
    plik.close();

    plik.open("temp");
    int x=-1;
    while (!plik.eof())
    {
        string s;
        getline(plik, s);
        x++;
    }
    plik.close();
    remove("temp");

    remove(nazwaKodu.c_str());

    plik.open(nazwaKodu, ios::app);
    plik << x << endl;
    wypiszKodDrzewa(g, "", plik);
    plik.close();
}

void zapiszDekod(string b, string nazwa)
{
    ofstream plik;
    nazwa += ".txt";
    
    plik.open(nazwa);
    plik << b;
    plik.close();
}

#include "Kodowanie.h"

bool kodujZnak(char c, drzewo* g, string s, string &b)
{
    if (!g->lewy)
    {
        if (c != g->litera) 
            return false;
        else
        {
            b += s;
            return true;
        }
    }
    else
        return kodujZnak(c, g->lewy, s + "0", b) || kodujZnak(c, g->prawy, s + "1", b);
}

void kodujTekst(drzewo* g, string s, string &b)
{
    int i;
    for (i = 0; i < s.length(); i++)
        kodujZnak(s[i], g, "", b);
}

void dekoduj(drzewoDekod* g, string s, string& l)
{
    drzewoDekod* p;
    int i;
    l = "";
    p = g;
    for (i = 0; i < int(s.length()); i++)
    {
        if (s[i] == '0')
            p = p->lewy;
        else
            p = p->prawy;
        if (!p->lewy)
        {
            l += p->klucz;
            p = g;
        }
    }
}

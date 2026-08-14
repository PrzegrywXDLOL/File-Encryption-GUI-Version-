#include "Drzewo.h"

void stworzDrzewo(drzewo*& g)
{
    drzewo* p, * r, * v1, * v2;

    while (true)
    {
        v1 = g;
        v2 = v1->n;

        if (!v2) 
            break;

        g = v2->n;

        p = new drzewo;
        p->lewy = v1;
        p->prawy = v2;
        p->suma = v1->suma + v2->suma;

        if (!g || (p->suma <= g->suma))
        {
            p->n = g;
            g = p;
            continue;
        }

        r = g;

        while (r->n &&
            (p->suma > r->n->suma))
            r = r->n;

        p->n = r->n;
        r->n = p;
    }
}

void wypiszKodDrzewa(drzewo*& g, string s, ostream& plik)
{
    if (!g->lewy)
    {
        plik << g->litera << " " << s << endl;
    }
    else
    {
        wypiszKodDrzewa(g->lewy, s + "0", plik);
        wypiszKodDrzewa(g->prawy, s + "1", plik);
    }
}

void usunDrzewo(drzewo* g)
{
    if (g)
    {
        usunDrzewo(g->lewy);
        usunDrzewo(g->prawy);
        delete g;
    }
}

void usunDrzewoDekod(drzewoDekod* g)
{
    if (g)
    {
        usunDrzewoDekod(g->lewy);
        usunDrzewoDekod(g->prawy);
        delete g;
    }
}

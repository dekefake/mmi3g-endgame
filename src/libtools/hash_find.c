typedef struct HEnt {
    unsigned int key;
    const char *name;
    signed char state;
} HEnt;

typedef struct HTab {
    unsigned int n;
    unsigned int a;
    unsigned int b;
    HEnt *tab;
} HTab;

extern int StarRec_PAL_strcmp(const char *a, const char *b);
extern unsigned int hash_string(const unsigned char *s, unsigned int n);

HEnt *hash_find(HTab *h, const char *s);

HEnt *hash_find(HTab *h, const char *s)
{
    unsigned int n;
    unsigned int step;
    HEnt *e;
    unsigned char st;

    n = hash_string((const unsigned char *)s, h->n);
    e = &h->tab[n];
    st = e->state;
    if (st != 0 && (st == 2 || StarRec_PAL_strcmp(e->name, s) != 0)) {
        step = hash_string((const unsigned char *)s, h->b) + 1;
        n = (n + step) % h->n;
        e = &h->tab[n];
        while (e->state != 0) {
            if (*(volatile signed char *)&e->state == 1 && StarRec_PAL_strcmp(e->name, s) == 0)
                break;
            n = (n + step) % h->n;
            e = &h->tab[n];
        }
    }
    return e;
}

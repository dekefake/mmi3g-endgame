extern int *hash_find(void *p);

int map_lookup(void *p);

int map_lookup(void *p)
{
    int *q = 0;

    if (p != 0)
        q = hash_find(p);
    return q ? *q : 0;
}

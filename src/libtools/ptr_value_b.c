extern int *hash_num_find(void *p);

int ptr_value_b(void *p);

int ptr_value_b(void *p)
{
    int *q = 0;

    if (p != 0)
        q = hash_num_find(p);
    return q ? *q : 0;
}

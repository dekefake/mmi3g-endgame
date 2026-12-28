extern void memory_free_area(void *a, void *b);

void free_all(void *a, int n, void **arr)
{
    int i;

    if (arr != 0) {
        for (i = 0; i < n; i++)
            memory_free_area(a, arr[i]);
        memory_free_area(a, arr);
    }
}

extern void memory_free_area(void *a, void *b);

void free_all2(void *a, int n, int m, void ***arr)
{
    int i, j;

    if (arr != 0) {
        for (i = 0; i < n; i++)
            if (arr[i] != 0) {
                for (j = 0; j < m; j++)
                    memory_free_area(a, arr[i][j]);
                memory_free_area(a, arr[i]);
            }
        memory_free_area(a, arr);
    }
}

extern const int g_count __asm__("d_0003b270");
extern const int g_table[] __asm__("d_0003b274");

int index_find(int value, unsigned char *out)
{
    int ret = 0;
    int i;

    for (i = 0; i < g_count; i++)
        if (value == g_table[i]) {
            *out = i;
            ret = 1;
            i = g_count;
        }
    return ret;
}

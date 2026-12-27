int cc_sel_value(char *p, int sel, int *out);

int cc_sel_value(char *p, int sel, int *out)
{
    if (sel == 1) {
        char *q = p + 124;
        *out = *(int *)(q + 32);
        return 0;
    }
    return 2;
}

/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GsmSia {
    char pad0[0xa18];
    char info[4];
};

int GPhoneParse_Literal(char **p, int *status, const char *s) __asm__("FUN_081639d8");
int FUN_081a5e30(void *p, char **line, int *status) __asm__("FUN_081a5e30");

void GsmSia_UrcCgsn(struct GsmSia *h, char **line, int *status) __asm__("FUN_0817eba4");

void GsmSia_UrcCgsn(struct GsmSia *h, char **line, int *status)
{
    GPhoneParse_Literal(line, status, "IMEI");
    FUN_081a5e30(h->info, line, status);
}

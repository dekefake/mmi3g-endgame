/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GsmSia {
    char pad0[0x94];
    unsigned char flags[4];
};

extern const char empty[] __asm__("d_083575cc");

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int GPhoneParse_Char(char **p, int *status, char c) __asm__("FUN_081639ac");
int GPhoneParse_QuotedString(char **p, int *status, char *buf, int max, char sep) __asm__("FUN_08163b5c");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GPhoneFlags_SetBit(unsigned char *f, unsigned int n, int v) __asm__("FUN_081674ac");

void GsmSia_UrcCscs(struct GsmSia *d, char **p, int *status) __asm__("FUN_0817f51c");

void GsmSia_UrcCscs(struct GsmSia *d, char **p, int *status)
{
    char cs[10];
    int more;

    cs[0] = empty[0];
    memset(&cs[1], 0, 9);
    if (GPhoneParse_Char(p, status, '(') != 0) {
        do {
            more = GPhoneParse_QuotedString(p, status, cs, 10, ',');
            if (StarRec_PAL_strcmp("GSM", cs) == 0)
                GPhoneFlags_SetBit(d->flags, 24, 1);
            else if (StarRec_PAL_strcmp("UCS2", cs) == 0)
                GPhoneFlags_SetBit(d->flags, 25, 1);
            else if (StarRec_PAL_strcmp("UTF-8", cs) == 0)
                GPhoneFlags_SetBit(d->flags, 26, 1);
        } while (more == 1);
    } else {
        register char sep __asm__ ("r1") = 0;

        GPhoneParse_QuotedString(p, status, cs, 10, sep);
    }
}

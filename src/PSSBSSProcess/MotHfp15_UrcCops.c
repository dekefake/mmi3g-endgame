/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneSrvOperIn {
    int mode;
    int code;
    char mccMnc[8];
    char longName[27];
    char shortName[9];
};

struct MotHfp15 {
    void *phone;
    struct GPhoneSrv *srv;
    char pad8[0x898 - 0x8];
    char cops[4];
};

void *memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int *GPhoneSrv_GetModel(struct GPhoneSrv *d) __asm__("FUN_0815b360");
int FUN_081a2d48(void *c, char **line, int *status, struct GPhoneSrvOperIn *oper) __asm__("FUN_081a2d48");
int GPhoneSrv_SetOperator(struct GPhoneSrv *s, struct GPhoneSrvOperIn *in) __asm__("FUN_0815c4b4");

void MotHfp15_UpcaseFirst(char *s) __asm__("FUN_08194eac");
void MotHfp15_UrcCops(struct MotHfp15 *h, char **line, int *status) __asm__("FUN_08194ed0");

void MotHfp15_UrcCops(struct MotHfp15 *h, char **line, int *status)
{
    struct GPhoneSrvOperIn oper;
    char name[28];
    char ext[5];
    char *p;

    memcpy(ext, ".gif", 5);
    if (FUN_081a2d48(h->cops, line, status, &oper) == 0) {
        if (oper.mode != 0) {
            if (*GPhoneSrv_GetModel(h->srv) == 3) {
                p = oper.longName + (StarRec_PAL_strlen(oper.longName) - StarRec_PAL_strlen(ext));
                if (StarRec_PAL_strncmp(p, ext, StarRec_PAL_strlen(ext)) == 0) {
                    *p = 0;
                    while (p != oper.longName) {
                        p--;
                        if (*p == '/')
                            break;
                    }
                    if (p != oper.longName) {
                        StarRec_PAL_strcpy(name, p + 1);
                        MotHfp15_UpcaseFirst(name);
                        StarRec_PAL_strcpy(oper.longName, name);
                    }
                }
            }
            GPhoneSrv_SetOperator(h->srv, &oper);
        }
    } else {
        *status = 2;
    }
}

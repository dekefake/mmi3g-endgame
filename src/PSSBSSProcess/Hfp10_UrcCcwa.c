/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct GPhoneSrvLine {
    int state;
    int id;
    char text[0xa1];
    char padA9[0xac - 0xa9];
    unsigned int type;
    char name[0xa1];
    char pad151[0x16c - 0x151];
};

struct HfpCcwa {
    char number[0xa4];
    unsigned int type;
    int cls;
    char name[4];
};

struct Hfp10 {
    void *phone;
    struct GPhoneSrv *srv;
    char pad8[0xa0 - 0x8];
    int charset;
    char pada4[0x350 - 0xa4];
    int waiting;
    char timer[0x418 - 0x354];
    char ind[0x9c8 - 0x418];
    char ccwa[4];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CSet_UCS2hex_To_UTF8(char *in, int len, char *out, int max);
int gsm0_To_utf8() __asm__("gsm0_To_utf8");
void FUN_081a28c0(void *c, char **p, int *status, int (*conv)(), struct HfpCcwa **ccwa, int a, int b) __asm__("FUN_081a28c0");
void FUN_081a289c(void *c) __asm__("FUN_081a289c");
int Ucs2Hex_IsAsciiHex(const char *s) __asm__("FUN_08163fa0");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GPhoneSrv_GetCalls(struct GPhoneSrv *d, struct GPhoneSrvLine **out) __asm__("FUN_0815b9e2");
int GPhoneSrv_SetLineState(struct GPhoneSrv *s, unsigned int line, unsigned int state) __asm__("FUN_0815af64");
int GPhoneSrv_SetLine(struct GPhoneSrv *d, int idx, const char *number, unsigned int type, const char *name) __asm__("FUN_0815c270");
int GPhoneSrv_SyncLines(struct GPhoneSrv *s) __asm__("FUN_0815bbd8");
int GPhoneInd_AtStart(void *ind) __asm__("FUN_08167850");
int Timer_Start(void *timer, unsigned short ms) __asm__("FUN_08104e08");

void Hfp10_UrcCcwa(struct Hfp10 *h, char **line, int *status) __asm__("FUN_08172520");

void Hfp10_UrcCcwa(struct Hfp10 *h, char **line, int *status)
{
    struct HfpCcwa *ccwa;
    struct GPhoneSrvLine *lines;

    ccwa = 0;
    char buf[0xa1] = "";
    if (h->charset == 4)
        FUN_081a28c0(h->ccwa, line, status, (int (*)())CSet_UCS2hex_To_UTF8, &ccwa, 0, 0);
    else if (h->charset == 11)
        FUN_081a28c0(h->ccwa, line, status, 0, &ccwa, 0, 0);
    else
        FUN_081a28c0(h->ccwa, line, status, gsm0_To_utf8, &ccwa, 0, 0);
    if (ccwa != 0) {
        if (h->charset == 4 && Ucs2Hex_IsAsciiHex(ccwa->number) != 0
            && CSet_UCS2hex_To_UTF8(ccwa->number, -1, buf, 0xa1) == 0)
            StarRec_PAL_strcpy(ccwa->number, buf);
        GPhoneSrv_GetCalls(h->srv, &lines);
        if (lines[1].state == 7 && StarRec_PAL_strcmp(lines[1].text, ccwa->number) != 0) {
            GPhoneSrv_SetLineState(h->srv, 2, 0);
            GPhoneSrv_SetLine(h->srv, 2, "", 0, "");
            GPhoneSrv_SyncLines(h->srv);
        }
        GPhoneSrv_SetLineState(h->srv, 2, 7);
        h->waiting = 1;
        GPhoneSrv_SetLine(h->srv, 2, ccwa->number, ccwa->type, ccwa->name);
        GPhoneInd_AtStart(h->ind);
        Timer_Start(h->timer, 25000);
    } else
        *status = 2;
    FUN_081a289c(h->ccwa);
}

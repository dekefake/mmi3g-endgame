/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int VCardDyn_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_080a06ec");
int VCardDyn_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_080a074c");

int VCardClass_fromStr(const char *s, int *out) __asm__("FUN_080a091c");
int VCardClass_toStr(int v, const char **out) __asm__("FUN_080a0938");
int PhotoType_fromStr(const char *s, int *out) __asm__("FUN_080a0954");
int BssOppclient_fromStr(const char *s, int *out) __asm__("FUN_080a0970");
int TelType_fromStr(const char *s, int *out) __asm__("FUN_080a098c");

const struct enumtab telTypeTab[] __asm__("d_082bc7a4") = {
    { 0, "PREF" },
    { 1, "PREF" },
    { 2, "WORK" },
    { 4, "HOME" },
    { 8, "VOICE" },
    { 16, "FAX" },
    { 32, "MSG" },
    { 64, "CELL" },
    { 128, "PAGER" },
    { 256, "BBS" },
    { 512, "MODEM" },
    { 1024, "CAR" },
    { 2048, "ISDN" },
    { 0x1000, "VIDEO" },
    { 0x2000, "PCS" },
    { -1 },
};

const struct enumtab bssOppclientTab[] __asm__("d_082bc824") = {
    { 0, "BSS_OPPCLIENT_OK" },
    { 1, "BSS_OPPCLIENT_ERROR_DEFAULT" },
    { 2, "BSS_OPPCLIENT_ERROR_NO_FREE_INSTANCE" },
    { -1 },
};

const struct enumtab photoTypeTab[] __asm__("d_082bc844") = {
    { 0, "" },
    { 1, "GIF" },
    { 2, "CGM" },
    { 3, "WMF" },
    { 4, "BMP" },
    { 5, "MET" },
    { 6, "PMB" },
    { 7, "DIB" },
    { 8, "PICT" },
    { 9, "TIFF" },
    { 10, "PDF" },
    { 11, "PS" },
    { 12, "JPEG" },
    { 13, "MPEG" },
    { 14, "MPEG2" },
    { 15, "AVI" },
    { 16, "QTIME" },
    { 17, "X509" },
    { 18, "PGP" },
    { -1 },
};

const struct enumtab vCardClassTab[] __asm__("d_082bc8e4") = {
    { 0, "UNKNOWN" },
    { 1, "PUBLIC" },
    { 2, "PRIVATE" },
    { 3, "CONFIDENTIAL" },
    { -1 },
};

int VCardClass_fromStr(const char *s, int *out)
{
    return VCardDyn_enumFromStr(s, out, vCardClassTab);
}

int VCardClass_toStr(int v, const char **out)
{
    return VCardDyn_enumToStr(v, out, vCardClassTab);
}

int PhotoType_fromStr(const char *s, int *out)
{
    return VCardDyn_enumFromStr(s, out, photoTypeTab);
}

int BssOppclient_fromStr(const char *s, int *out)
{
    return VCardDyn_enumFromStr(s, out, bssOppclientTab);
}

int TelType_fromStr(const char *s, int *out)
{
    int ret = VCardDyn_enumFromStr(s, out, telTypeTab);

    if (ret != 0) {
        if (out != 0) {
            *out = 0;
            ret = 0;
        } else
            ret = 1;
    }
    return ret;
}

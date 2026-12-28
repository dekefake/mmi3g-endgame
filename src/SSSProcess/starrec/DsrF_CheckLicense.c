/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsr.h"

const char dsr_licenseExpired[] = "\223\226\234\232\221\214\232\337\232\207\217\226\215\232\233";
const char dsr_tooManyInstances[] = "\213\220\220\337\222\236\221\206\337\226\221\214\213\236\221\234\232\214";
const char dsr_tooManyWords[] = "\213\220\220\337\222\236\221\206\337\210\220\215\233\214";
const char dsr_licenseSeparator[] = "\305\337";
int TtsUtil_Return04(void *data) __asm__("FUN_080cd38c");
int TtsUtil_Return02(void *data, void *info) __asm__("FUN_080cd358");
int TtsUtil_Return03(void *data, void *info) __asm__("FUN_080cd368");
void Text_Invert(char *text, int size, const char *source) __asm__("FUN_080a8d7c");
void Text_JoinInverted(char *text, int size, ...) __asm__("FUN_080a8da0");
int DsrF_CheckLicense(void *data, char *text, int size, unsigned int kind, void *speaker, void *model)
    __asm__("FUN_080aae50");

int DsrF_CheckLicense(void *data, char *text, int size, unsigned int kind, void *speaker, void *model)
{
    int ret = 4;
    const char *name = 0;

    switch (kind) {
    case 1:
        name = dsr_licenseExpired;
        ret = TtsUtil_Return04(data);
        break;
    case 2:
        name = dsr_tooManyInstances;
        ret = TtsUtil_Return02(data, model);
        break;
    case 3:
        name = dsr_tooManyWords;
        ret = TtsUtil_Return03(data, speaker);
        break;
    }
    if (ret != 0) {
        Text_Invert(text, size,
            "\231\236\213\236\223\337\232\215\215\220\215\305\337"
            "\223\226\234\232\221\214\232\337\211\226\220\223\236\213\226\220\221");
        if (ret == 1)
            Text_JoinInverted(text, size, dsr_licenseSeparator, name, 0);
    }
    return ret;
}

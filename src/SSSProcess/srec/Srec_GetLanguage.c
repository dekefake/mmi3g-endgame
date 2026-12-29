/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int StarRec_PAL_strlen(const char *text);

const char **Srec_GetLanguage(struct Srec *srec) __asm__("FUN_080bf79c");

const char **Srec_GetLanguage(struct Srec *srec)
{
    const char **name = (const char **)srec->strings;
    unsigned int language;

    *name = 0;
    if (srec->params != 0) {
        *name = (const char *)srec->params + 104;
        if (StarRec_PAL_strlen(*name) == 0) {
            language = (unsigned char)(srec->charset >> 24);
            switch (language) {
            case 0: *name = "de_DE"; break;
            case 8: *name = "de_CH"; break;
            case 16: *name = "en_US"; break;
            case 24: *name = "en_GB"; break;
            case 32: *name = "fr_FR"; break;
            case 48: *name = "es_ES"; break;
            case 64: *name = "it_IT"; break;
            case 80: *name = "el_GR"; break;
            case 96: *name = "tr_TR"; break;
            default: *name = 0; break;
            }
        }
    }
    return name;
}

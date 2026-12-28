/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btaudio.h"

int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *str, unsigned int len, void *out, int *outLen) __asm__("StarRec_StrCodecMgrDecode");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int btaudio_decodeHex(const char *str, void **out, int *outLen) __asm__("FUN_082053e4");

int btaudio_decodeHex(const char *str, void **out, int *outLen)
{
    int ret = 0;
    int r;

    if (btaudio_codecMgr == 0)
        ret = 15;
    else {
        if (StarRec_PAL_strlen(str) > 2 && str[0] == '0' && str[1] == 'x')
            str += 2;
        r = StarRec_StrCodecMgrDecode(btaudio_codecMgr, "CODEC_HEX", str, StarRec_PAL_strlen(str), 0, outLen);
        if (r != 0) {
            ret = 1;
            *out = 0;
        } else {
            *out = internStarRec_PAL_calloc(*outLen + 1, 1);
            if (*out != 0) {
                if (StarRec_StrCodecMgrDecode(btaudio_codecMgr, "CODEC_HEX", str, StarRec_PAL_strlen(str), *out,
                    outLen) != 0) {
                    ret = 1;
                    internStarRec_PAL_free(*out);
                    *out = 0;
                }
            } else
                ret = 0;
        }
    }
    return ret;
}

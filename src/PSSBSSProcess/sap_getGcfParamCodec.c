/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int sap_getGcfParamCodec(struct sap_module *m, void *req, const char **out) __asm__("FUN_081d2554");

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

struct sap_codec sap_codecs[] __asm__("d_083b6554") = {
    { "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode },
    { "CODEC_HEX", StarRec_HexCodecEncode, StarRec_HexCodecDecode },
    { 0 },
};

static inline int sap_codecIndex(const char *codec)
{
    int idx = -1;
    int i;
    const char *name;

    for (i = 0; codec != 0; i++) {
        name = sap_codecs[i].codec;
        if (name == 0)
            break;
        if (StarRec_PAL_strncmp(codec, name, StarRec_PAL_strlen(name)) == 0) {
            idx = i;
            break;
        }
    }
    return idx;
}

static inline const char *sap_codecName(const char *codec)
{
    const char *ret = 0;
    int i;
    const char *name;

    for (i = 0; codec != 0; i++) {
        name = sap_codecs[i].codec;
        if (name == 0)
            break;
        if (StarRec_PAL_strncmp(codec, name, StarRec_PAL_strlen(name)) == 0) {
            ret = name;
            break;
        }
    }
    return ret;
}

int sap_getGcfParamCodec(struct sap_module *m, void *req, const char **out)
{
    const char *codec;
    {
        register const char *z __asm__("r0") = 0;
        codec = z;
    }

    if (GCFStruct_GetIdentifier(req, "codec", (void **)&codec) != 0) {
        sap_trace(3, m, "sap_getGcfParamCodec(): error when parsing codec.");
        return 1;
    }
    if (sap_codecIndex(codec) < 0) {
        sap_trace(3, m, "sap_getGcfParamCodec(): invalid codec (not found in list).");
        return 1;
    }
    *out = sap_codecName(codec);
    return 0;
}

/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

int dun_Decode(struct dun_codec *self, const char *codec, const char *in, char **out)
{
    void *mgr = self->codec;
    int len = 0;
    char *buf = 0;

    if (StarRec_StrCodecMgrDecode(mgr, codec, in, StarRec_PAL_strlen(in), 0, &len) != 0
        || (buf = internStarRec_PAL_calloc(len, 1)) == 0
        || StarRec_StrCodecMgrDecode(self->codec, codec, in, StarRec_PAL_strlen(in), buf, &len) != 0) {
        dun_SendError(self->owner, "StarRec_StrCodecMgrDecode() failed.");
        if (buf) {
            internStarRec_PAL_free(buf);
            buf = 0;
        }
        len = 0;
    }
    *out = buf;
    return len;
}

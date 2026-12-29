/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"
#include "langset.h"

extern struct StarRecRef *StarRec_refs[64];

void StarRec_Free(struct StarRec **handle)
{
    struct StarRec *rec = *handle;

    if (StarRecRef_Release(StarRec_refs, rec) >= 0 && rec != 0) {
        StarRecLexicon_Free(&rec->lexicon);
        StarRecModel_Free(&rec->phones);
        LangSet_Free(&rec->langs);
        StarRecDict_Free(&rec->dict);
        DecoderInfo_Free(&rec->decoder);
        if (rec->voices != 0) {
            STARREC_FREE(rec->voices->f24);
            STARREC_FREE(rec->voices->f20);
            STARREC_FREE(rec->voices->f28);
            STARREC_FREE(rec->voices->f32);
            STARREC_FREE(rec->voices->squares);
            STARREC_FREE(rec->voices->basis);
            STARREC_FREE(rec->voices->offsets);
            STARREC_FREE(rec->voices->linear);
            STARREC_FREE(rec->voices);
        }
        STARREC_FREE(rec->offsets);
        STARREC_FREE(rec->symbols);
        STARREC_FREE(rec->grammar);
        STARREC_FREE(*handle);
    }
}

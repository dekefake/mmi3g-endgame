/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIP_InitPdb(struct Saip *saip)
{
    int err = 0;
    int ret = 1;
    int blockSize = 0;
    void *pdb = 0;
    int res = 0;
    struct SaipPdbInit init;

    if (saip == 0) {
        ret = 5;
    } else if (saip->pdb == 0) {
        if (saip->sse != 0 && saip->sseResult != 0) {
            init.f8 = -1;
            init.sse = saip->sse;
            init.sseResult = saip->sseResult;
            if (StarRec_Pdb_Init(&pdb, &init) != 0) {
                SAIP_SendError(saip, "saip_InitPdb():StarRec_Pdb_Init() failed.");
                ret = 3;
            } else if ((res = StarRec_Pdb_SetParam(pdb, 1, saip->f148)) != 0) {
                SAIP_SendError(saip, "saip_InitPdb():StarRec_Pdb_SetParam(PDBT_PCM) failed.");
                ret = 3;
            } else if ((res = StarRec_Pdb_SetParam(pdb, 4, 1)) != 0) {
                SAIP_SendError(saip, "saip_InitPdb():StarRec_Pdb_SetParam(PDBT_ABOVEBG) failed.");
                ret = 3;
            } else if (StarRec_Pdb_SetParam(pdb, 5, 1) != 0) {
                SAIP_SendError(saip, "saip_InitPdb():StarRec_Pdb_SetParam(PDBT_VOICEPRESENT) failed.");
                ret = 3;
            } else if (StarRec_Pdb_GetBlockSize(pdb, &blockSize) != 0) {
                SAIP_SendError(saip, "saip_InitPdb():StarRec_Pdb_GetBlockSize() failed.");
                ret = 3;
            } else {
                saip->pdb = pdb;
                saip->f48 = blockSize;
            }
            if (ret != 1) {
                if (pdb != 0)
                    StarRec_Pdb_DeInit(&pdb);
            }
        } else {
            SAIP_SendError(saip, "saip_InitPdb(): invalid SSE handle.");
            ret = 8;
        }
    } else {
        if (StarRec_Pdb_Reset(saip->pdb) != 0) {
            SAIP_SendError(saip, "saip_InitPdb():StarRec_Pdb_Reset() failed.");
            ret = 3;
        } else if (StarRec_Pdb_SetParam(pdb, 1, saip->f148) != 0) {
            SAIP_SendError(saip, "saip_InitPdb():StarRec_Pdb_SetParam() failed.");
            ret = 3;
        } else if ((err = StarRec_Pdb_GetBlockSize(pdb, &blockSize)) != 0) {
            SAIP_SendError(saip, "saip_InitPdb():StarRec_Pdb_GetBlockSize() failed.");
            ret = 3;
        } else {
            saip->f48 = blockSize;
        }
    }
    return ret;
}

/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "spm.h"

struct ListFV {
    int f0[5];
    void *first;
};

int GCFStruct_InitFV(void **fv, const char *name);
int GCFStruct_FreeFV(void *fv);
int GCFStruct_SetFV_Value(void *fv, int type, const char *value);
int GCFStruct_AppendFV(struct GCFStruct *gcf, void *fv);
int GCFStruct_InitListFV(void **fv, const char *name);
int GCFStruct_AppendStringListFV(void *fv, const char *value);
int SPMConvert_AppendLanguages(struct GCFStruct *gcf, unsigned status, int count, const char **languages)
    __asm__("FUN_08078158");

int SPMConvert_AppendLanguages(struct GCFStruct *gcf, unsigned status, int count, const char **languages)
{
    void *fv = 0;
    int i = 0;
    int ret = 1;

    if (gcf == 0) {
        ret = 0;
    } else {
        if (GCFStruct_InitFV(&fv, "spm_error") != 0) {
            ret = 0;
            GCFStruct_FreeFV(fv);
        } else {
            switch (status) {
            case 1:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_OK") != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(fv);
                }
                break;
            case 2:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_BUSY") != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(fv);
                }
                break;
            case 3:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ABORTED") != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(fv);
                }
                break;
            case 4:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ERROR_INVALID_LIST") != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(fv);
                }
                break;
            case 5:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ERROR_NOT_ENOUGH_MEMORY") != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(fv);
                }
                break;
            case 6:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ERROR") != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(fv);
                }
                break;
            case 0:
                ret = 0;
                GCFStruct_FreeFV(fv);
                break;
            default:
                ret = 0;
                GCFStruct_FreeFV(fv);
                break;
            }
        }
        if (GCFStruct_AppendFV(gcf, fv) != 0) {
            GCFStruct_FreeFV(fv);
            ret = 0;
        }
    }
    if (ret == 1 && gcf != 0) {
        fv = 0;
        if (GCFStruct_InitListFV(&fv, "supported_languages") != 0) {
            ret = 0;
        } else if (status != 1 || count == 0) {
            ((struct ListFV *)fv)->first = 0;
        } else if (languages == 0) {
            ret = 0;
        } else {
            while (i < count && ret == 1) {
                if (languages[i] == 0 || GCFStruct_AppendStringListFV(fv, languages[i]) != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(fv);
                } else {
                    i++;
                }
            }
        }
        if (ret == 1) {
            if (GCFStruct_AppendFV(gcf, fv) != 0) {
                ret = 0;
                GCFStruct_FreeFV(fv);
            }
        }
    }
    return ret;
}

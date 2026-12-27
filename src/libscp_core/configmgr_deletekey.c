#include "scp.h"

typedef struct ConfigMgr {
    StarRec_PAL_Mutex mutex;
} ConfigMgr;

int sConfig_SetState(ConfigMgr *c, const char *section, const char *key, int flags);

int ConfigMgr_DeleteKey(ConfigMgr *c, const char *section, const char *key)
{
    int ret = 1;

    if (c != NULL) {
        ret = 3;
        if (StarRec_PAL_MutexWait(c->mutex) == 0) {
            ret = sConfig_SetState(c, section, key, 2);
            if (StarRec_PAL_MutexSignal(c->mutex) != 0) {
                ret = 3;
            }
        }
    }
    return ret;
}

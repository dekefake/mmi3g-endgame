/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

struct a2dp_cfg_rates {
    char pad0[0x220];
    unsigned short rates[10];
};

void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int ConfigMgr_GetArrayCount(void *cfg, const char *sec, const char *key, unsigned int *count) __asm__("ConfigMgr_GetNumValueElems");
int ConfigMgr_GetIntArrayItem(void *cfg, const char *sec, const char *key, unsigned int idx, unsigned int *val) __asm__("ConfigMgr_GetValueIntegerElem");

int a2dp_readFrequencies(void *cfg, const char *sec, struct a2dp_cfg_rates *ep, const char *key) __asm__("FUN_081d9360");

int a2dp_readFrequencies(void *cfg, const char *sec, struct a2dp_cfg_rates *ep, const char *key)
{
    int ret = 1;
    unsigned int i = 0;
    unsigned int val = 0;
    unsigned int count;
    char buf[256];

    if (cfg == 0) {
        ret = 0;
    } else if (sec == 0) {
        ret = 0;
    } else if (ep == 0) {
        ret = 0;
    } else if (key == 0) {
        ret = 0;
    } else {
        StarRec_PAL_memset(buf, 0, sizeof(buf));
        StarRec_PAL_sprintf(buf, "%s_frequencies", key);
        if (ConfigMgr_GetArrayCount(cfg, sec, buf, &count) != 0) {
            ret = 0;
        } else {
            if (count > 10)
                count = 10;
            for (i = 0; i < count; i++) {
                if (ConfigMgr_GetIntArrayItem(cfg, sec, buf, i, &val) != 0) {
                    ret = 0;
                    break;
                }
                ep->rates[i] = val;
            }
            if (count < 10)
                ep->rates[i] = 0;
        }
    }
    return ret;
}

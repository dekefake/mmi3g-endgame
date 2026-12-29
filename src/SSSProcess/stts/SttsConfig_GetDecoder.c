/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

static inline int DecoderDef_IsValid(const struct DecoderDef *entry)
{
    if (entry->name != 0)
        return 1;
    return 0;
}

int SttsConfig_GetDecoder(struct SttsConfig *config, int elem, struct DynString *name, const struct DecoderOps **ops, void **decoderConfig,
    const char **code)
{
    int ret = 0;
    unsigned int size = 0;
    const char *value = 0;
    struct DecoderDef *entry;
    int found = 0;

    if (config == 0 || name == 0) {
        ret = 1;
    } else if (ops == 0 || decoderConfig == 0) {
        ret = 1;
    } else if (code == 0) {
        ret = 1;
    } else if (config->decoders == 0) {
        ret = 2;
    } else if (ConfigMgr_GetValueStringElem(config->mgr, config->voice->text, "decoder", elem, &value, &size) != 0) {
        ret = 1;
    } else if (dynstring_reset(name) != 0) {
        ret = 1;
    } else if (dynstring_nappend(name, value, size) != 0) {
        ret = 1;
    } else {
        entry = config->decoders;
        while (found == 0 && DecoderDef_IsValid(entry)) {
            if (StarRec_PAL_strcmp(entry->name, name->text) == 0) {
                found = 1;
                *ops = entry->ops;
                *decoderConfig = entry->config;
                *code = entry->name;
            } else {
                entry++;
            }
        }
        if (found == 0)
            ret = 2;
    }
    return ret;
}


#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

extern const gn_char str_d[];

gn_error list_db_make_name(gn_char *name, gn_uint32 size, gn_list_cfg *cfg)
{
    gn_char region[128];
    gn_char prefix[128];

    region[0] = '\0';
    prefix[0] = '\0';
    if (cfg->prefix_set == 1)
        gn_sprintf(prefix, str_d, cfg->prefix);
    if (cfg->region_set == 1)
        gn_sprintf(region, str_d, cfg->region);
    if (gn_strlen(region) + gn_strlen(prefix) + gn_strlen(list_db_base_name()) + 3 > size)
        return LISTERR(GNERR_BADARG);
    if (region[0] == '\0' && prefix[0] == '\0') {
        gn_strcpy(name, list_db_base_name());
    } else {
        gn_strcat(name, region[0] != '\0' ? region : "0");
        gn_strcat(name, "_");
        gn_strcat(name, prefix[0] != '\0' ? prefix : "0");
        gn_strcat(name, "_");
        gn_strcat(name, list_db_base_name());
    }
    return 0;
}

const gn_char *list_db_base_name(void)
{
    return "elists.db";
}

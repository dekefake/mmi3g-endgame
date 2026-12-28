#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

extern const gn_char str_GENRES_DEFAULT_DEVICE[] __asm__("s_081fad0c");

gn_list_info *gn_get_list_info_by_name(const gn_char *name)
{
    gn_list_info *info = list_infos;

    if (gn_strcmp(name, "GENRES-DEFAULT-JP-DEVICE") == 0)
        name = str_GENRES_DEFAULT_DEVICE;
    else if (gn_strcmp(name, "GENRES-JP-DEMO") == 0)
        name = "GENRES-DEFAULT-DEMO";
    while (info->id != 0) {
        if (gn_stricmp(name, info->name) == 0)
            return info;
        info++;
    }
    return NULL;
}

void gn_set_list_db_name(const gn_char *name)
{
    if (list_infos[0].db->name != NULL) {
        _gnmem_free(list_infos[0].db->name);
        list_infos[0].db->name = NULL;
    }
    list_infos[0].db->name = gn_strdup(name);
}

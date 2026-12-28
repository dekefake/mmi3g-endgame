#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

gn_error list_store(gn_list_info *info, gn_list *list)
{
    gn_error error = 0;
    gn_list_element *element;
    gn_char *data = NULL;
    gn_uint32 size = 0;

    if (list->elements == NULL)
        return 0;
    for (element = list->elements; element != NULL && error == 0; element = element->next) {
        error = list->info->ops->pack(list, element, &data, &size);
        if (error == 0) {
            gn_uint32 key = LIST_KEY(list) | element->id;

            error = gn_lsdb_add_update_record(info->db->lsdb, 0, key, data, size);
            _gnmem_free(data);
            data = NULL;
            size = 0;
        }
    }
    if (error == 0) {
        gn_lsdb_hdr hdr = {0};

        hdr.count = list->count;
        hdr.language = list->language;
        hdr.level = list->level;
        if (list->tag != NULL)
            gn_strncpy(hdr.tag, list->tag, sizeof(hdr.tag));
        error = gn_lsdb_set_hdr(info->db->lsdb, 0, LIST_KEY(info), &hdr);
    }
    return error;
}

void list_delete(gn_list_info *info)
{
    gn_lsdb_delete_records(info->db->lsdb, 0, LIST_KEY(info), LIST_KEY_MASK);
}

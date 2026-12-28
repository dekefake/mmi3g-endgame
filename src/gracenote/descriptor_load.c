#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

gn_error descriptor_load(gn_list *handle, const gn_char *data, gn_uint32 size, gn_list_element **element)
{
    gn_error error;
    gn_list_element *item = NULL;
    gn_list *list = handle;

    error = handle->info->ops->create(handle, &item);
    if (error)
        return error;
    error = list_element_unpack(data, &size, descriptor_offsets, item);
    if (error) {
        list->info->ops->free(handle, item);
        return error;
    }
    item->extra.value = gnencode_endian32_at(data + 8, 1);
    item->list_id = list->id;
    *element = item;
    return 0;
}

gn_error descriptor_store(gn_list *list, gn_list_element *element, gn_char **data, gn_uint32 *size)
{
    gn_error error = 0;
    gn_uint32 length = 0;
    gn_char *p;

    length = list_element_size(element) + 4;
    *data = _gnmem_malloc(length);
    *size = length;
    if (*data == NULL)
        return LISTERR(GNERR_NOMEM);
    error = list_element_pack(element, descriptor_offsets, *data, &length);
    p = *data;
    *(gn_uint32 *)(p + 8) = gnencode_endian32(element->extra.value, 1);
    return error;
}

gn_error genre_create(gn_list *list, gn_list_element **element)
{
    return list_element_alloc(element, 48);
}

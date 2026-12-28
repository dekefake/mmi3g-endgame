#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

gn_error aspect_store(gn_list *list, gn_list_element *handle, gn_char **data, gn_uint32 *size)
{
    gn_error error = 0;
    gn_uint32 length;
    gn_uint32 extra;
    gn_list_element *element = handle;

    length = list_element_size(element);
    if (element->extra.aspect != NULL) {
        extra = gn_strlen(element->extra.aspect) + 1;
        length += extra;
    } else {
        extra = 1;
        length += 1;
    }
    *data = _gnmem_malloc(length);
    *size = length;
    if (*data == NULL)
        return LISTERR(GNERR_NOMEM);
    error = list_element_pack(element, element_offsets, *data, &length);
    if (error == 0 && *size - length != extra)
        error = LISTERR(GNERR_CORRUPT);
    if (error) {
        _gnmem_free(*data);
        *data = NULL;
        *size = 0;
    } else {
        gn_char *p = *data + length;

        if (element->extra.aspect != NULL)
            gn_strcpy(p, element->extra.aspect);
        else
            *p = '\0';
    }
    return error;
}

gn_error descriptor_create(gn_list *list, gn_list_element **element)
{
    return list_element_alloc(element, 44);
}

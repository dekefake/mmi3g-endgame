#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

gn_error popularity_store(gn_list *list, gn_list_element *element, gn_char **data, gn_uint32 *size)
{
    gn_error error = 0;
    gn_uint32 length = 0;
    gn_char *p;

    length = list_element_size(element) + 4;
    *data = _gnmem_malloc(length);
    *size = length;
    if (*data == NULL)
        return LISTERR(GNERR_NOMEM);
    error = list_element_pack(element, popularity_offsets, *data, &length);
    p = *data;
    *(gn_uint16 *)(p + 8) = gnencode_endian16(element->extra.range[0], 1);
    *(gn_uint16 *)(p + 10) = gnencode_endian16(element->extra.range[1], 1);
    return error;
}

#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

gn_error genre_store(gn_list *list, gn_list_element *element, gn_char **data, gn_uint32 *size)
{
    gn_error error = 0;
    gn_uint32 length = 0;
    gn_char *p;

    length = list_element_size(element) + 8;
    *data = _gnmem_malloc(length);
    *size = length;
    if (*data == NULL)
        return LISTERR(GNERR_NOMEM);
    error = list_element_pack(element, genre_offsets, *data, &length);
    p = *data;
    *(gn_uint32 *)(p + 8) = gnencode_endian32(element->extra.value, 1);
    *(gn_uint32 *)(p + 12) = gnencode_endian32(element->system_level, 1);
    return error;
}

gn_error era_create(gn_list *list, gn_list_element **element)
{
    return list_element_alloc(element, 44);
}

const gn_char str_RANGE[] = "RANGE";

gn_error era_from_tag(gn_list *list, gn_list_element *handle, xml_tag *tag)
{
    const gn_char *name = GetXMLTagName(tag);
    gn_list_element *element = handle;
    const gn_char *str;
    const gn_char *type;
    xml_tag *sub;
    gn_uint32 i;
    gn_uint32 count;

    if (list->id == 0x80029 && name != NULL && gn_stricmp(name, str_RANGE) == 0) {
        count = GetXMLSubTagCount(tag);
        for (i = 0; i < count; i++) {
            sub = GetXMLSubTag(tag, i);
            if (sub == NULL)
                break;
            name = GetXMLTagName(sub);
            if (name == NULL)
                break;
            if (gn_stricmp(name, "DATE") == 0) {
                type = GetXMLTagAttrFromStr(sub, "TYPE");
                str = GetXMLTagData(sub);
                if (type != NULL) {
                    if (gn_stricmp(type, "start") == 0)
                        element->extra.range[0] = gn_atou32(str);
                    else if (gn_stricmp(type, "end") == 0)
                        element->extra.range[1] = gn_atou32(str);
                }
            }
        }
    }
    return 0;
}

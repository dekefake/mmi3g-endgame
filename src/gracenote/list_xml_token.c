#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

int list_xml_token(const gn_char *name, gn_bool scope)
{
    int i = scope ? LIST_XML_ID : LIST_XML_START;

    while (gn_list_xml_enum_mapping[i] != NULL) {
        if (gn_stricmp(name, gn_list_xml_enum_mapping[i]) == 0)
            return i;
        i++;
    }
    return 0;
}

void list_add_parent(gn_list *list, gn_uint32 child, gn_uint32 parent)
{
    gn_list_element *element;
    gn_uint32 *parents;

    for (element = list->elements; element != NULL; element = element->next) {
        if (element->id == child) {
            if (element->parent_count != 0)
                parents = _gnmem_realloc(element->parents, (element->parent_count + 1) * sizeof(gn_uint32));
            else
                parents = _gnmem_malloc(sizeof(gn_uint32));
            if (parents != NULL) {
                element->parents = parents;
                element->parents[element->parent_count++] = parent;
            }
            return;
        }
    }
}

#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

#define ERROR_CODE(error) ((error) & 0xffff)

void gn_list_element_get_children_internal(gn_list_element *element, gn_uint16 *count, gn_uint32 **children)
{
    if (count != NULL && children != NULL) {
        *count = 0;
        *children = NULL;
        if (element != NULL) {
            *count = element->child_count;
            *children = element->children;
        }
    }
}

void gn_list_element_get_children(gn_list_element *handle, gn_uint16 *count, gn_uint32 **children)
{
    gn_list_element *element = handle;
    gn_uint32 i;

    if (element != NULL && element->list_id == 0x10018) {
        for (i = 0; i < element->child_count; i++) {
            if (element->extra.value == element->children[i]) {
                if (count != NULL)
                    *count = 0;
                if (children != NULL)
                    *children = NULL;
                return;
            }
        }
    }
    gn_list_element_get_children_internal(handle, count, children);
}

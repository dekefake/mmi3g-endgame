#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

#define ERROR_CODE(error) ((error) & 0xffff)

extern const gn_char str_u[];

void gn_list_element_get_parents(gn_list_element *element, gn_uint16 *count, gn_uint32 **parents)
{
    if (count != NULL && parents != NULL) {
        *count = 0;
        *parents = NULL;
        if (element != NULL) {
            *count = element->parent_count;
            *parents = element->parents;
        }
    }
}

void gn_list_element_get_aspect(gn_list_element *element, const gn_char **aspect)
{
    if (aspect != NULL) {
        *aspect = NULL;
        if (element != NULL && (element->list_id == 0x40001 || element->list_id == 0x40009))
            *aspect = element->extra.aspect;
    }
}

void gn_list_element_get_descriptor_type_id_str(gn_list_element *element, gn_char *id)
{
    if (id != NULL) {
        *id = '\0';
        if (element != NULL && element->list_id == 0x40008)
            gn_sprintf(id, str_u, element->extra.value);
    }
}

void gn_list_element_get_descriptor_type_id(gn_list_element *element, gn_uint32 *id)
{
    if (id != NULL) {
        *id = 0;
        if (element != NULL && element->list_id == 0x40008)
            *id = element->extra.value;
    }
}

void gn_list_element_get_era_range(gn_list_element *element, gn_uint16 *start, gn_uint16 *end)
{
    if (start != NULL && end != NULL) {
        *start = 0;
        *end = 0;
        if (element != NULL && element->list_id == 0x80029) {
            *start = element->extra.range[0];
            *end = element->extra.range[1];
        }
    }
}

void gn_list_element_get_pop_range(gn_list_element *element, gn_uint32 *start, gn_uint32 *end)
{
    if (start != NULL && end != NULL) {
        *start = 0;
        *end = 0;
        if (element != NULL && element->list_id == 0x8002b) {
            *start = element->extra.range[0];
            *end = element->extra.range[1];
        }
    }
}

void gn_list_element_get_v2_genre_info(gn_list_element *element, gn_uint32 *system_level, gn_uint32 *master_id)
{
    if (system_level != NULL && master_id != NULL) {
        *system_level = 0;
        *master_id = 0;
        if (element != NULL && element->list_id == 0x10018) {
            *system_level = element->system_level;
            *master_id = element->extra.value;
        }
    }
}

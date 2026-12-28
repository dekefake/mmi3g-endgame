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

gn_error list_element_from_xml(gn_list *list, xml_tag *tag, gn_list_element **result)
{
    gn_error error = 0;
    gn_uint32 n = 0;
    gn_list_element *element = NULL;
    gn_uint32 i;
    gn_uint32 total;
    int token;
    gn_int16 child;
    gn_int16 parent;
    const gn_char *name;
    xml_tag *sub;

    error = list->info->ops->create(list, &element);
    if (error)
        return error;
    n = GetXMLTagAttrCount(tag);
    for (i = 0; i < n; i++) {
        name = GetXMLTagAttrName(tag, i);
        if (name != NULL && *name != '\0') {
            token = list_xml_token(name, 1);
            if (token != 0) {
                switch (token) {
                case LIST_XML_ID:
                    element->id = gn_atou32(GetXMLTagAttrValue(tag, i));
                    break;
                case LIST_XML_ORDINAL:
                    element->ordinal = gn_atou32(GetXMLTagAttrValue(tag, i));
                    break;
                }
            }
        }
    }
    total = GetXMLSubTagCount(tag);
    for (n = 0; n < total && error == 0; n++) {
        sub = GetXMLSubTag(tag, n);
        if (sub != NULL) {
            name = GetXMLTagName(sub);
            if (name != NULL) {
                token = list_xml_token(name, 1);
                if (token == 0) {
                    error = list->info->ops->from_xml(list, element, sub);
                } else {
                    switch (token) {
                    case LIST_XML_ORD:
                        element->ordinal = gn_atou32(GetXMLTagData(sub));
                        break;
                    case LIST_XML_CHILD_ID:
                        element->child_count++;
                        break;
                    case LIST_XML_PARENT_ID:
                        element->parent_count++;
                        break;
                    case LIST_XML_DISPLAY:
                        element->name = gn_strdup(GetXMLTagData(sub));
                        break;
                    case LIST_XML_DESCRIPTION:
                    case LIST_XML_DESC:
                        element->description = gn_strdup(GetXMLTagData(sub));
                        break;
                    }
                }
            }
        }
    }
    if (error) {
        if (element != NULL)
            list->info->ops->free(list, element);
        return error;
    }
    if (element->child_count != 0 || element->parent_count != 0) {
        if (element->child_count != 0) {
            child = 0;
            element->children = _gnmem_malloc(element->child_count * sizeof(gn_uint32));
            if (element->children == NULL) {
                list->info->ops->free(list, element);
                return LISTERR(GNERR_NOMEM);
            }
            for (n = 0; n < total; n++) {
                sub = GetXMLSubTag(tag, n);
                if (gn_stricmp(GetXMLTagName(sub), gn_list_xml_enum_mapping[LIST_XML_CHILD_ID]) == 0)
                    element->children[child++] = gn_atou32(GetXMLTagData(sub));
            }
        }
        if (element->parent_count != 0) {
            parent = 0;
            element->parents = _gnmem_malloc(element->parent_count * sizeof(gn_uint32));
            if (element->parents == NULL) {
                list->info->ops->free(list, element);
                return LISTERR(GNERR_NOMEM);
            }
            for (n = 0; n < total; n++) {
                sub = GetXMLSubTag(tag, n);
                if (gn_stricmp(GetXMLTagName(sub), gn_list_xml_enum_mapping[LIST_XML_PARENT_ID]) == 0)
                    element->parents[parent++] = gn_atou32(GetXMLTagData(sub));
            }
            if (element->parent_count == 1 && element->parents[0] == element->id) {
                _gnmem_free(element->parents);
                element->parents = NULL;
                element->parent_count = 0;
            }
        }
    }
    *result = element;
    return error;
}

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

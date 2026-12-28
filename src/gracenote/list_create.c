#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

extern const gn_char str_GENRES_DEFAULT_DEVICE[] __asm__("s_081fad0c");

gn_error list_create(gn_list **list)
{
    *list = _gnmem_malloc(sizeof(**list));
    if (*list == NULL)
        return LISTERR(GNERR_NOMEM);
    gnmem_memset(*list, 0, sizeof(**list));
    return 0;
}

void list_destroy(gn_list *list)
{
    gn_list_element *element = list != NULL ? list->elements : NULL;
    gn_list_element *next;

    if (list->name != NULL)
        _gnmem_free(list->name);
    if (list->tag != NULL)
        _gnmem_free(list->tag);
    if (element == NULL) {
        if (list != NULL)
            _gnmem_free(list);
        return;
    }
    next = element->next;
    for (;;) {
        list->info->ops->free(list, element);
        if (next == NULL)
            break;
        element = next;
        next = element->next;
    }
    _gnmem_free(list);
}

gn_error map_create(gn_map **map)
{
    *map = _gnmem_malloc(sizeof(**map));
    if (*map == NULL)
        return LISTERR(GNERR_NOMEM);
    gnmem_memset(*map, 0, sizeof(**map));
    return 0;
}

void map_destroy(gn_map *map)
{
    _gnmem_free(map);
}

gn_list_info *gn_get_list_info(gn_uint32 id)
{
    gn_list_info *info = list_infos;

    while (info->id != 0) {
        if ((info->id & 0xffff) == (id & 0xffff))
            return info;
        info++;
    }
    return NULL;
}

gn_map_info *gn_get_map_info(gn_uint32 id)
{
    gn_map_info *info = map_infos;

    while (info->id != 0) {
        if ((info->id & 0xffff) == (id & 0xffff))
            return info;
        info++;
    }
    return NULL;
}

gn_error gn_process_list_xml(gn_list_info *info, xml_tag *tag)
{
    gn_error error;
    gn_list *list = NULL;
    gn_map_info *map_info;

    error = list_create(&list);
    if (error)
        return error;
    list->info = info;
    list->id = info->id;
    if (info->ops != NULL) {
        error = list_from_xml(tag, list);
        if (error)
            goto done;
        error = list_db_open(info->db, 0);
        if (error)
            goto done;
        list_delete(info);
        error = list_store(info, list);
    }
    if (error == 0 && info->map_id != 0) {
        map_info = gn_get_map_info(info->map_id);
        if (map_info != NULL) {
            gn_map map = {0};

            map.info = map_info;
            map.id = info->map_id;
            if (map_info->ops->from_xml != NULL)
                error = map_info->ops->from_xml(&map, tag);
            else if (map_info->ops->from_list != NULL)
                error = map_info->ops->from_list(&map, list);
        }
    }
    list_db_close(info->db, 0);
done:
    list_destroy(list);
    return error;
}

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

gn_error list_from_xml(xml_tag *tag, gn_list *list)
{
    gn_error error = 0;
    gn_list_element *element = NULL;
    gn_uint32 total;
    gn_list_element *last = NULL;
    int related = 0;
    int token;
    gn_uint32 i;
    gn_uint32 n;
    gn_uint32 count;
    const gn_char *name;
    xml_tag *sub;

    count = GetXMLTagAttrCount(tag);
    for (i = 0; i < count; i++) {
        name = GetXMLTagAttrName(tag, i);
        if (name != NULL && *name != '\0') {
            token = list_xml_token(name, 0);
            if (token != 0) {
                switch (token) {
                case LIST_XML_NAME:
                    list->name = gn_strdup(GetXMLTagAttrValue(tag, i));
                    break;
                case LIST_XML_LANG:
                    list->language = gn_atou32(GetXMLTagAttrValue(tag, i));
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
                token = list_xml_token(name, 0);
                if (token != 0) {
                    switch (token) {
                    case LIST_XML_REVISION:
                    case LIST_XML_REV:
                        list->level = gn_atou32(GetXMLSubTagData(sub, gn_list_xml_enum_mapping[LIST_XML_LEVEL]));
                        list->tag = gn_strdup(GetXMLSubTagData(sub, gn_list_xml_enum_mapping[LIST_XML_TAG]));
                        break;
                    case LIST_XML_FORMAT_VERSION:
                        list->format_version = gn_atou32(GetXMLTagData(sub));
                        break;
                    case LIST_XML_LANGUAGE_ID:
                        list->language = gn_atou32(GetXMLTagData(sub));
                        break;
                    case LIST_XML_ITEM:
                        error = list_element_from_xml(list, sub, &element);
                        if (error == 0) {
                            if (last == NULL)
                                list->elements = element;
                            else
                                last->next = element;
                            last = element;
                            list->count++;
                            if (last->child_count != 0 || last->parent_count != 0)
                                related = 1;
                        }
                        break;
                    }
                }
            }
        }
    }
    if (error == 0 && related == 1) {
        for (element = list->elements; element != NULL; element = element->next) {
            if (element->child_count != 0) {
                gn_uint32 left;

                for (left = element->child_count; left > 0; left--)
                    list_add_parent(list, element->children[left - 1], element->id);
            }

        }
    }
    return error;
}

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

#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

extern const gn_char str_GENRES_DEFAULT_DEVICE[] __asm__("s_081fad0c");

gn_error list_element_alloc(gn_list_element **element, gn_uint32 size)
{
    gn_list_element *p = _gnmem_malloc(size);

    if (p == NULL)
        return LISTERR(GNERR_NOMEM);
    gnmem_memset(p, 0, size);
    *element = p;
    return 0;
}

void list_element_release(gn_list_element *element)
{
    if (element->children != NULL) {
        _gnmem_free(element->children);
        element->children = NULL;
    }
    if (element->parents != NULL) {
        _gnmem_free(element->parents);
        element->parents = NULL;
    }
    if (element->name != NULL) {
        _gnmem_free(element->name);
        element->name = NULL;
    }
    if (element->description != NULL) {
        _gnmem_free(element->description);
        element->description = NULL;
    }
}

gn_error list_element_unpack(const gn_char *data, gn_uint32 *size, const gn_uint32 *offsets, gn_list_element *element)
{
    const gn_uint32 *p = NULL;
    const gn_char *base = data;
    const gn_char *str;
    gn_uint32 *ids;
    gn_uint32 n;

    element->id = gnencode_endian32_at(data + offsets[0], 1);
    element->ordinal = gnencode_endian32_at(data + offsets[1], 1);
    element->child_count = gnencode_endian32_at(data + offsets[2], 1);
    element->parent_count = gnencode_endian32_at(data + offsets[3], 1);
    if (element->child_count != 0) {
        element->children = _gnmem_malloc(element->child_count * sizeof(gn_uint32));
        if (element->children == NULL)
            return LISTERR(GNERR_NOMEM);
        ids = element->children;
        n = element->child_count;
        p = (const gn_uint32 *)(base + offsets[4]);
        while (n-- > 0) {
            *ids++ = gnencode_endian32_at(p++, 1);
        }
    }
    if (element->parent_count != 0) {
        if (p == NULL)
            p = (const gn_uint32 *)(base + offsets[4]);
        element->parents = _gnmem_malloc(element->parent_count * sizeof(gn_uint32));
        if (element->parents == NULL)
            return LISTERR(GNERR_NOMEM);
        ids = element->parents;
        n = element->parent_count;
        while (n-- > 0) {
            *ids++ = gnencode_endian32_at(p++, 1);
        }
    }
    if (p == NULL)
        base += offsets[4];
    else
        base = (const gn_char *)p;
    str = base;
    if (*str != '\0')
        element->name = gn_strdup(str);
    str += gn_strlen(str) + 1;
    if (*str != '\0')
        element->description = gn_strdup(str);
    str += gn_strlen(str) + 1;
    *size = str - data;
    return 0;
}

gn_uint32 list_element_size(gn_list_element *element)
{
    gn_uint32 size = 16;

    if (element->child_count != 0)
        size += element->child_count * sizeof(gn_uint32);
    if (element->parent_count != 0)
        size += element->parent_count * sizeof(gn_uint32);
    if (element->name != NULL)
        size += gn_strlen(element->name) + 1;
    else
        size += 1;
    if (element->description != NULL)
        size += gn_strlen(element->description) + 1;
    else
        size += 1;
    return size;
}

gn_error list_element_pack(gn_list_element *element, const gn_uint32 *offsets, gn_char *data, gn_uint32 *size)
{
    gn_char *p = NULL;
    gn_char *base = data;
    gn_char *str;
    gn_uint32 *ids;
    gn_uint32 n;

    *(gn_uint32 *)(data + offsets[0]) = gnencode_endian32(element->id, 1);
    *(gn_uint32 *)(data + offsets[1]) = gnencode_endian32(element->ordinal, 1);
    *(gn_uint32 *)(data + offsets[2]) = gnencode_endian32(element->child_count, 1);
    *(gn_uint32 *)(data + offsets[3]) = gnencode_endian32(element->parent_count, 1);
    if (element->child_count != 0) {
        ids = element->children;
        p = data + offsets[4];
        n = element->child_count;
        while (n-- > 0) {
            *(gn_uint32 *)p = gnencode_endian32(*ids++, 1);
            p += 4;
        }
    }
    if (element->parent_count != 0) {
        if (p == NULL)
            p = base + offsets[4];
        ids = element->parents;
        n = element->parent_count;
        while (n-- > 0) {
            *(gn_uint32 *)p = gnencode_endian32(*ids++, 1);
            p += 4;
        }
    }
    if (p == NULL)
        p = base + offsets[4];
    str = p;
    if (element->name != NULL)
        gn_strcpy(str, element->name);
    else
        *str = '\0';
    str += gn_strlen(str) + 1;
    if (element->description != NULL)
        gn_strcpy(str, element->description);
    else
        *str = '\0';
    str += gn_strlen(str) + 1;
    *size = str - data;
    return 0;
}

gn_error list_element_create(gn_list *list, gn_list_element **element)
{
    gn_list_element *p = _gnmem_malloc(40);

    if (p == NULL)
        return LISTERR(GNERR_NOMEM);
    gnmem_memset(p, 0, 40);
    *element = p;
    return 0;
}

void list_element_free(gn_list *list, gn_list_element *element)
{
    list_element_release(element);
    _gnmem_free(element);
}

gn_error list_element_from_tag(gn_list *list, gn_list_element *element, xml_tag *tag)
{
    return 0;
}

gn_error list_element_load(gn_list *handle, const gn_char *data, gn_uint32 size, gn_list_element **element)
{
    gn_error error = 0;
    gn_list_element *item = NULL;
    gn_list *list;

    *element = NULL;
    list = handle;
    if (size < 16)
        return LISTERR(GNERR_CORRUPT);
    error = list->info->ops->create(handle, &item);
    if (error)
        return error;
    error = list_element_unpack(data, &size, element_offsets, item);
    if (error) {
        list->info->ops->free(handle, item);
        return error;
    }
    item->list_id = list->id;
    *element = item;
    return 0;
}

gn_error list_element_store(gn_list *list, gn_list_element *handle, gn_char **data, gn_uint32 *size)
{
    gn_error error = 0;
    gn_uint32 length = 0;
    gn_list_element *element = handle;

    length = list_element_size(element);
    *data = _gnmem_malloc(length);
    *size = length;
    if (*data == NULL)
        return LISTERR(GNERR_NOMEM);
    error = list_element_pack(element, element_offsets, *data, &length);
    if (error) {
        _gnmem_free(*data);
        *data = NULL;
        *size = 0;
        return error;
    }
    return 0;
}

gn_error aspect_create(gn_list *list, gn_list_element **element)
{
    return list_element_alloc(element, 44);
}

void aspect_free(gn_list *list, gn_list_element *element)
{
    if (element->extra.aspect != NULL) {
        _gnmem_free(element->extra.aspect);
        element->extra.aspect = NULL;
    }
    list_element_release(element);
    _gnmem_free(element);
}

gn_error aspect_from_tag(gn_list *list, gn_list_element *handle, xml_tag *tag)
{
    const gn_char *name = GetXMLTagName(tag);
    const gn_char *str;
    gn_list_element *element = handle;

    if ((list->id == 0x40001 || list->id == 0x40009) && name != NULL && gn_stricmp(name, "ASPECT") == 0) {
        str = GetXMLTagData(tag);
        if (str != NULL)
            element->extra.aspect = gn_strdup(str);
    }
    return 0;
}

gn_error aspect_load(gn_list *handle, const gn_char *data, gn_uint32 size, gn_list_element **element)
{
    gn_error error = 0;
    const gn_char *p = NULL;
    gn_list_element *item = NULL;
    gn_list *list = handle;

    error = list->info->ops->create(list, &item);
    if (error)
        return error;
    error = list_element_unpack(data, &size, element_offsets, item);
    if (error) {
        list->info->ops->free(handle, item);
    } else {
        p = data + size;
        if (*p != '\0')
            item->extra.aspect = gn_strdup(p);
        item->list_id = list->id;
        *element = item;
    }
    return error;
}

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

gn_error descriptor_from_tag(gn_list *list, gn_list_element *handle, xml_tag *tag)
{
    const gn_char *name = GetXMLTagName(tag);
    const gn_char *str;
    gn_list_element *element = handle;

    if (list->id != 0x40007)
        return 0;
    if (name != NULL && gn_stricmp(name, "DESCRIPTOR_TYPE_ID") == 0) {
        str = GetXMLTagData(tag);
        if (str != NULL)
            element->extra.value = gn_atou32(str);
    }

    return 0;
}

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

gn_error genre_from_tag(gn_list *list, gn_list_element *handle, xml_tag *tag)
{
    const gn_char *name = GetXMLTagName(tag);
    const gn_char *str;
    gn_list_element *element = handle;

    if (list->id == 0x10018 && name != NULL) {
        str = GetXMLTagData(tag);
        if (str != NULL) {
            if (gn_stricmp(name, "MASTER_ID") == 0)
                element->extra.value = gn_atou32(str);
            else if (gn_stricmp(name, "SYSTEM_LEVEL") == 0)
                element->system_level = gn_atou32(str);
        }
    }
    return 0;
}

gn_error genre_load(gn_list *handle, const gn_char *data, gn_uint32 size, gn_list_element **element)
{
    gn_error error = 0;
    gn_list_element *item = NULL;
    gn_list *list = handle;
    const gn_char *p= data;

    error = handle->info->ops->create(handle, &item);
    if (error)
        return error;
    error = list_element_unpack(data, &size, genre_offsets, item);
    if (error) {
        list->info->ops->free(handle, item);
        return error;
    }
    p = data;

    item->extra.value = gnencode_endian32_at(p + 8, 1);
    item->system_level = gnencode_endian32_at(p + 12, 1);
    item->list_id = list->id;
    *element = item;
    return 0;
}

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

gn_error era_from_tag(gn_list *list, gn_list_element *handle, xml_tag *tag)
{
    const gn_char *name = GetXMLTagName(tag);
    gn_list_element *element = handle;
    const gn_char *str;
    const gn_char *type;
    xml_tag *sub;
    gn_uint32 i;
    gn_uint32 count;

    if (list->id == 0x80029 && name != NULL && gn_stricmp(name, "RANGE") == 0) {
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

gn_error era_load(gn_list *handle, const gn_char *data, gn_uint32 size, gn_list_element **element)
{
    gn_error error = 0;
    gn_list_element *item = NULL;
    gn_list *list = handle;
    const gn_char *p= data;

    error = handle->info->ops->create(handle, &item);
    if (error)
        return error;
    error = list_element_unpack(data, &size, era_offsets, item);
    if (error) {
        list->info->ops->free(handle, item);
        return error;
    }
    p = data;

    item->extra.range[0] = gnencode_endian16_at(p + 8, 1);
    item->extra.range[1] = gnencode_endian16_at(p + 10, 1);
    item->list_id = list->id;
    *element = item;
    return 0;
}

gn_error era_store(gn_list *list, gn_list_element *element, gn_char **data, gn_uint32 *size)
{
    gn_error error = 0;
    gn_uint32 length = 0;
    gn_char *p;

    length = list_element_size(element) + 4;
    *data = _gnmem_malloc(length);
    *size = length;
    if (*data == NULL)
        return LISTERR(GNERR_NOMEM);
    error = list_element_pack(element, era_offsets, *data, &length);
    p = *data;
    *(gn_uint16 *)(p + 8) = gnencode_endian16(element->extra.range[0], 1);
    *(gn_uint16 *)(p + 10) = gnencode_endian16(element->extra.range[1], 1);
    return error;
}

gn_error popularity_create(gn_list *list, gn_list_element **element)
{
    return list_element_alloc(element, 44);
}

gn_error popularity_from_tag(gn_list *list, gn_list_element *handle, xml_tag *tag)
{
    const gn_char *name = GetXMLTagName(tag);
    gn_list_element *element = handle;
    const gn_char *str;
    const gn_char *key;
    xml_tag *sub;
    gn_uint32 i;
    gn_uint32 count;

    if (list->id == 0x8002b && name != NULL && gn_stricmp(name, "RANGE") == 0) {
        count = GetXMLSubTagCount(tag);
        for (i = 0; i < count; i++) {
            sub = GetXMLSubTag(tag, i);
            if (sub == NULL)
                break;
            key = GetXMLTagName(sub);
            if (key == NULL)
                break;
            str = GetXMLTagData(sub);
            if (gn_stricmp(key, "START") == 0)
                element->extra.range[0] = gn_atou32(str);
            else if (gn_stricmp(key, "END") == 0)
                element->extra.range[1] = gn_atou32(str);
        }
    }
    return 0;
}

gn_error popularity_load(gn_list *handle, const gn_char *data, gn_uint32 size, gn_list_element **element)
{
    gn_error error = 0;
    gn_list_element *item = NULL;
    gn_list *list = handle;
    const gn_char *p= data;

    error = handle->info->ops->create(handle, &item);
    if (error)
        return error;
    error = list_element_unpack(data, &size, popularity_offsets, item);
    if (error) {
        list->info->ops->free(handle, item);
        return error;
    }
    p = data;

    item->extra.range[0] = gnencode_endian16_at(p + 8, 1);
    item->extra.range[1] = gnencode_endian16_at(p + 10, 1);
    item->list_id = list->id;
    *element = item;
    return 0;
}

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

gn_error map_from_xml(gn_map *map, xml_element *element)
{
    gn_error error;
    gn_map_info *info;
    gn_lsdb_hdr hdr = {0};
    gn_uint32 genre;
    gn_uint32 i;
    gn_uint32 j;
    gn_uint32 n;
    gn_uint32 total;
    gn_uint32 id;
    int token;
    xml_element *sub;
    xml_element *child;
    const gn_char *str;

    if (map == NULL || element == NULL)
        return LISTERR(GNERR_BADARG);
    info = map->info;
    error = list_db_open(info->db, 0);
    if (error)
        return error;
    gn_lsdb_delete_records(info->db->lsdb, 1, LIST_KEY(info), LIST_KEY_MASK);
    total = uXMLGetSubElementCount(element);
    for (i = 0; i < total && error == 0; i++) {
        sub = uXMLGetSubElement(element, i);
        if (sub == NULL)
            continue;
        str = uXMLGetName(sub);
        if (str == NULL)
            continue;
        token = list_xml_token(str, 0);
        if (token == 0)
            continue;
        switch (token) {
        case LIST_XML_REVISION:
        case LIST_XML_REV:
            hdr.level = gn_atou32(GetXMLSubTagData(sub, gn_list_xml_enum_mapping[LIST_XML_LEVEL]));
            str = GetXMLSubTagData(sub, gn_list_xml_enum_mapping[LIST_XML_TAG]);
            if (str != NULL)
                gn_strncpy(hdr.tag, str, sizeof(hdr.tag) - 1);
            break;
        case LIST_XML_ITEM:
            id = gn_atou32(GetXMLTagAttrValue(sub, 0));
            if (id == 0)
                break;
            n = uXMLGetSubElementCount(sub);
            for (j = 0; j < n && error == 0; j++) {
                child = uXMLGetSubElement(sub, j);
                if (child == NULL)
                    continue;
                str = uXMLGetName(child);
                if (str == NULL)
                    continue;
                if (gn_stricmp(str, gn_list_xml_enum_mapping[LIST_XML_GENRE_ID]) == 0) {
                    genre = 0;
                    genre = gn_atou32(uXMLGetData(child));
                    genre = gnencode_endian32(genre, 1);
                    if (genre != 0) {
                        gn_uint32 key = LIST_KEY(info) | id;

                        error = gn_lsdb_add_update_record(info->db->lsdb, 1, key, &genre, sizeof(genre));
                        if (error)
                            break;
                        hdr.count++;
                    }
                }
            }
            break;
        case LIST_XML_FORMAT_VERSION:
        case LIST_XML_LANGUAGE_ID:
            break;
        }
    }
    if (error == 0)
        error = gn_lsdb_set_hdr(info->db->lsdb, 1, LIST_KEY(info), &hdr);
    list_db_close(info->db, 0);
    return error;
}

gn_error map_from_unique_children(gn_map *map, gn_list *list)
{
    gn_error error = 0;
    gn_map_info *info;
    gn_uint16 count;
    gn_lsdb_iterator *iterator = NULL;
    gn_list_element *element = NULL;
    gn_uint32 id;
    gn_uint32 *children;
    gn_list_element *child;
    gn_uint32 total = 0;

    if (map == NULL || list == NULL)
        return GNERR_BADARG;
    info = map->info;
    error = list_db_open(info->db, 0);
    if (error)
        return error;
    error = gn_list_create_element_iterator(list, &iterator);
    if (error) {
        list_db_close(info->db, 0);
        return error;
    }
    error = gn_list_iterate_next_element(list, iterator, &element);
    if (error) {
        gn_list_destroy_element_iterator(list, iterator);
        list_db_close(info->db, 0);
        return error;
    }
    gn_lsdb_delete_records(info->db->lsdb, 1, LIST_KEY(info), LIST_KEY_MASK);
    while (error == 0) {
        gn_list_element_get_id(element, &id);
        gn_list_element_get_children_internal(element, &count, &children);
        id = gnencode_endian32(id, 1);
        if (count != 0) {
            gn_uint32 left = count;

            while (left > 0) {
                gn_uint32 child_id;

                child = NULL;
                child_id = children[left - 1];
                gn_list_get_element_by_id(list, child_id, &child);
                if (child == NULL) {
                    gn_uint32 key = LIST_KEY(info) | child_id;

                    error = gn_lsdb_add_update_record(info->db->lsdb, 1, key, &id, sizeof(id));
                    if (error)
                        break;
                    total++;
                } else {
                    gn_list_free_element(list, child);
                    child = NULL;
                }
                left--;
            }
        }
        gn_list_free_element(list, element);
        element = NULL;
        error = gn_list_iterate_next_element(list, iterator, &element);
        if (error) {
            error = 0;
            break;
        }
    }
    if (error == 0) {
        gn_lsdb_hdr hdr = {0};

        hdr.count = total;
        hdr.language = list->language;
        hdr.level = list->level;
        if (list->tag != NULL)
            gn_strncpy(hdr.tag, list->tag, sizeof(hdr.tag));
        error = gn_lsdb_set_hdr(info->db->lsdb, 1, LIST_KEY(info), &hdr);
    }
    gn_list_destroy_element_iterator(list, iterator);
    list_db_close(info->db, 0);
    return error;
}

gn_error map_from_children(gn_map *map, gn_list *list)
{
    gn_error error = 0;
    gn_map_info *info;
    gn_uint16 count;
    gn_lsdb_iterator *iterator = NULL;
    gn_list_element *element = NULL;
    gn_uint32 id;
    gn_uint32 *children;
    gn_uint16 i;
    gn_uint32 total = 0;

    if (map == NULL || list == NULL)
        return LISTERR(GNERR_BADARG);
    info = map->info;
    error = list_db_open(info->db, 0);
    if (error)
        return error;
    error = gn_list_create_element_iterator(list, &iterator);
    if (error) {
        list_db_close(info->db, 0);
        return error;
    }
    error = gn_list_iterate_next_element(list, iterator, &element);
    if (error) {
        gn_list_destroy_element_iterator(list, iterator);
        list_db_close(info->db, 0);
        return error;
    }
    gn_lsdb_delete_records(info->db->lsdb, 1, LIST_KEY(info), LIST_KEY_MASK);
    while (error == 0) {
        gn_list_element_get_id(element, &id);
        gn_list_element_get_children_internal(element, &count, &children);
        id = gnencode_endian32(id, 1);
        for (i = 0; i < count; i++) {
            gn_uint32 key = LIST_KEY(info) | *children;

            error = gn_lsdb_add_update_record(info->db->lsdb, 1, key, &id, sizeof(id));
            if (error)
                break;
            children++;
            total++;
        }
        gn_list_free_element(list, element);
        element = NULL;
        error = gn_list_iterate_next_element(list, iterator, &element);
        if (error) {
            error = 0;
            break;
        }
    }
    if (error == 0) {
        gn_lsdb_hdr hdr = {0};

        hdr.count = total;
        hdr.language = list->language;
        hdr.level = list->level;
        if (list->tag != NULL)
            gn_strncpy(hdr.tag, list->tag, sizeof(hdr.tag));
        error = gn_lsdb_set_hdr(info->db->lsdb, 1, LIST_KEY(info), &hdr);
    }
    gn_list_destroy_element_iterator(list, iterator);
    list_db_close(info->db, 0);
    return error;
}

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

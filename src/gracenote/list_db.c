#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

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

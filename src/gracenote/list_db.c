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

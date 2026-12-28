#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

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

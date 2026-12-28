#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

#define ERROR_CODE(error) ((error) & 0xffff)

extern const gn_char str_LIST[] __asm__("s_081fac18");
extern const gn_char str_GENRES_DEFAULT_DEVICE[] __asm__("s_081fad0c");

gn_error gn_lists_query_availability(int unused)
{
    if (!lists_initialized)
        return LISTERR(GNERR_NOTREADY);
    return LISTERR(GNERR_BUSY);
}

gn_error gn_lists_initialize(int unused, gn_list_cfg *cfg, int flags)
{
    gn_error error;
    gn_list_cfg *copy;
    gn_list_db *db;
    gn_list_info *info = list_infos;
    gn_map_info *map = map_infos;
    gn_char name[260];

    if (lists_initialized)
        return LISTERR(GNERR_BUSY);
    copy = _gnmem_malloc(sizeof(*copy));
    if (copy == NULL) {
        gn_lists_shutdown(0);
        return LISTERR(GNERR_NOMEM);
    }
    gnmem_memset(copy, 0, sizeof(*copy));
    if (cfg != NULL) {
        if (cfg->path_set) {
            copy->path_set = cfg->path_set;
            gnmem_memcpy(copy->path, cfg->path, sizeof(copy->path));
        }
        if (cfg->backup_path_set) {
            copy->backup_path_set = cfg->backup_path_set;
            gnmem_memcpy(copy->backup_path, cfg->backup_path, sizeof(copy->backup_path));
        }
        if (cfg->no_backup_set) {
            copy->no_backup_set = cfg->no_backup_set;
            copy->no_backup = cfg->no_backup;
        }
        if (cfg->prefix_set) {
            copy->prefix_set = cfg->prefix_set;
            copy->prefix = cfg->prefix;
        }
        if (cfg->region_set) {
            copy->region_set = cfg->region_set;
            copy->region = cfg->region;
        }
    }
    db = _gnmem_malloc(sizeof(*db));
    if (db == NULL) {
        gn_lists_shutdown(0);
        return LISTERR(GNERR_NOMEM);
    }
    gnmem_memset(db, 0, sizeof(*db));
    name[0] = '\0';
    error = list_db_make_name(name, sizeof(name), copy);
    if (error) {
        _gnmem_free(db);
        _gnmem_free(copy);
        return error;
    }
    db->name = gn_strdup(name);
    db->cfg = copy;
    while (info->id != 0) {
        info->db = db;
        info++;
    }
    info = list_infos;
    while (map->id != 0) {
        map->db = db;
        map++;
    }
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE)
        error = 0;
    if (error)
        error = LISTERR(ERROR_CODE(error));
    lists_initialized = 1;
    return error;
}

gn_error gn_lists_shutdown(int unused)
{
    gn_error error = 0;
    gn_list_info *info = list_infos;
    gn_map_info *map = map_infos;

    if (info == NULL)
        return 0;
    if (info->db == NULL)
        return error;
    {
        if (info->db->users != 0) {
            info->db->users = 1;
            list_db_close(info->db, 1);
        }
        if (info->db->cfg != NULL) {
            _gnmem_free(info->db->cfg);
            info->db->cfg = NULL;
        }
        if (info->db->name != NULL) {
            _gnmem_free(info->db->name);
            info->db->name = NULL;
        }
        _gnmem_free(info->db);
        info->db = NULL;
        while (info->id != 0) {
            info->db = NULL;
            info++;
        }
        while (map->id != 0) {
            map->db = NULL;
            map++;
        }
        lists_initialized = 0;
    }
    return error;
}

gn_error gn_list_available(gn_uint32 id, gn_bool *available)
{
    gn_error error;
    gn_list_info *info;
    gn_lsdb_hdr hdr = {0};

    if (available == NULL)
        return LISTERR(GNERR_BADARG);
    *available = 0;
    info = gn_get_list_info(id);
    if (info == NULL)
        return LISTERR(GNERR_NOTFOUND);
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return 0;
    }
    if (error == 0) {
        error = gn_lsdb_get_hdr(info->db->lsdb, 0, LIST_KEY(info), &hdr);
        if (error == 0 && hdr.count != 0)
            *available = 1;
        list_db_close(info->db, 1);
    }
    return error;
}

gn_error gn_list_info_select(gn_uint32 id, gn_list_info *info)
{
    if (info == NULL)
        return LISTERR(GNERR_BADARG);
    if (info->id == id)
        return 0;
    if (((info->id & 0xffff) == (id & 0xffff) || (id & 0xffff) == 0xffff)
        && ((info->id & id & 0xff0000) != 0 || (id & 0xff0000) == 0))
        return 0;
    return LISTERR(GNERR_NOTFOUND);
}

gn_error gn_list_info_available(gn_list_info *info, gn_bool *available)
{
    gn_error error;
    gn_lsdb_hdr hdr = {0};

    if (info == NULL || available == NULL)
        return LISTERR(GNERR_BADARG);
    *available = 0;
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return 0;
    }
    if (error == 0) {
        error = gn_lsdb_get_hdr(info->db->lsdb, 0, LIST_KEY(info), &hdr);
        if (error == 0 && hdr.count != 0)
            *available = 1;
        if (ERROR_CODE(error) == GNERR_NOTFOUND) {
            if (info->map_only && info->map_id != 0)
                gn_map_available(info->map_id, available);
            error = 0;
        }
        list_db_close(info->db, 1);
    }
    return error;
}

gn_error gn_lists_available(gn_uint32 id, gn_bool *available)
{
    gn_list_info *info;

    if (available == NULL)
        return LISTERR(GNERR_BADARG);
    if (!lists_initialized)
        return LISTERR(GNERR_NOTREADY);
    info = list_infos;
    while (info->id != 0) {
        if (gn_list_info_select(id, info) == 0) {
            gn_error error = gn_list_info_available(info, available);

            if (error)
                return error;
            if (!*available)
                break;
        }
        info++;
    }
    return 0;
}

gn_error gn_list_info_get_rev_info(gn_list_info *info, gn_list_rev_info *rev)
{
    gn_error error;
    gn_lsdb_hdr hdr = {0};

    if (info == NULL || rev == NULL)
        return LISTERR(GNERR_BADARG);
    gnmem_memset(rev, 0, sizeof(rev));
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return 0;
    }
    if (error)
        return error;
    {
        error = gn_lsdb_get_hdr(info->db->lsdb, 0, LIST_KEY(info), &hdr);
        if (error == 0) {
            rev->language = hdr.language;
            rev->level = hdr.level;
            gn_strcpy(rev->tag, hdr.tag);
        } else if (info->map_only && info->map_id != 0) {
            error = gn_map_get_rev_info(info->map_id, rev);
        }
        list_db_close(info->db, 1);
    }
    return error;
}

gn_error gn_list_info_add_online_request(gn_list_info *info, xml_tag *request, gn_uint32 *key, gn_bool update)
{
    gn_char key_str[64] = "";
    gn_list_rev_info rev = {0};
    gn_char *revision = NULL;
    gn_char *tag = NULL;
    gn_char level[32] = "";

    if (info == NULL || request == NULL || key == NULL)
        return LISTERR(GNERR_BADARG);
    if (update == 1 && gn_list_info_get_rev_info(info, &rev) == 0) {
        if (rev.level != 0) {
            gn_sprintf(level, "%d", rev.level);
            revision = level;
        }
        if (rev.tag[0] != '\0')
            tag = rev.tag;
    }
    (*key)++;
    info->request = *key;
    gn_sprintf(key_str, "%d", *key);
    return gn_GCSP_new_LIST_XML_request(0, request, key_str, info->name, revision, tag);
}

gn_error gn_list_add_online_requests(gn_uint32 id, xml_tag *request, gn_uint32 *key, gn_bool update)
{
    gn_error error = 0;
    gn_list_info *info;

    if (request == NULL || key == NULL)
        return LISTERR(GNERR_BADARG);
    info = list_infos;
    if (info == NULL)
        return LISTERR(GNERR_NOTREADY);
    for (; info->id != 0; info++) {
        if (gn_list_info_select(id, info) == 0) {
            error = gn_list_info_add_online_request(info, request, key, update);
            if (error)
                return error;
        }
    }
    return 0;
}

gn_error gn_list_info_process_online_response(gn_list_info *info, xml_tag *responses)
{
    gn_error error = 0;
    int status = 0;
    xml_tag *response = NULL;
    xml_tag *list;
    gn_char key[64] = "";

    if (info == NULL || responses == NULL)
        return LISTERR(GNERR_BADARG);
    if (info->request == 0)
        return 0;
    gn_sprintf(key, "%d", info->request);
    error = gn_GCSP_get_XML_response(responses, &response, key, &status);
    if (error)
        return error;
    if (status == 4 || status == 5)
        return 0;
    list = GetXMLSubTagFromStr(response, str_LIST);
    if (list == NULL)
        return LISTERR(GNERR_CORRUPT);
    uXMLRemoveSubElement(responses, response, 0);
    error = gn_process_list_xml(info, list);
    SmartDisposeXMLTag(&response);
    return error;
}

gn_error gn_list_process_online_responses(xml_tag *responses)
{
    gn_error error = 0;
    gn_list_info *info;

    if (responses == NULL)
        return LISTERR(GNERR_BADARG);
    info = list_infos;
    if (info == NULL)
        return LISTERR(GNERR_NOTREADY);
    for (; info->id != 0; info++) {
        if (info->request != 0) {
            error = gn_list_info_process_online_response(info, responses);
            if (error)
                return error;
            info->request = 0;
        }
    }
    return error;
}

gn_error gn_list_open(gn_uint32 id, gn_list **handle)
{
    gn_error error = 0;
    gn_list_info *info;
    gn_list *list = NULL;
    gn_bool available = 0;

    if (handle == NULL)
        return LISTERR(GNERR_BADARG);
    if (id != 0) {
        error = gn_list_available(id, &available);
        if (error)
            return error;
        if (available != 1)
            return LISTERR(GNERR_UNAVAILABLE);
        info = gn_get_list_info(id);
        if (info == NULL)
            return LISTERR(GNERR_NOTFOUND);
    } else {
        info = list_infos;
    }
    if (info->db == NULL)
        return LISTERR(GNERR_NOTREADY);
    if (info->db->users == 0) {
        error = list_db_open(info->db, 1);
        if (error)
            return error;
    }
    error = list_create(&list);
    if (error)
        return error;
    list->info = info;
    list->id = id ? info->id : 0;
    *handle = list;
    return error;
}

gn_error gn_list_close(gn_list *list)
{
    if (list == NULL)
        return LISTERR(GNERR_BADARG);
    list_destroy(list);
    return 0;
}

gn_error gn_list_get_rev_info(gn_uint32 id, gn_list_rev_info *rev)
{
    gn_error error;
    gn_list_info *info;
    gn_lsdb_hdr hdr = {0};

    info = gn_get_list_info(id);
    if (info == NULL || rev == NULL)
        return LISTERR(GNERR_BADARG);
    gnmem_memset(rev, 0, sizeof(rev));
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return 0;
    }
    if (error == 0) {
        error = gn_lsdb_get_hdr(info->db->lsdb, 0, LIST_KEY(info), &hdr);
        if (error == 0) {
            rev->language = hdr.language;
            rev->level = hdr.level;
            rev->count = hdr.count;
            gn_strncpy(rev->tag, hdr.tag, sizeof(rev->tag) - 1);
        }
        list_db_close(info->db, 1);
    }
    return error;
}

gn_error gn_list_get_list_selectors(gn_uint32 id, gn_uint32 **selectors)
{
    if (id == 0 || selectors == NULL)
        return LISTERR(GNERR_BADARG);
    if (id == 0x1ffff)
        *selectors = _gn_gen_list_ids;
    else if (id == 0x83ffff)
        *selectors = _gn_musicid_list_ids;
    else if (id == 0x5ffff)
        *selectors = _gn_dvd_list_ids;
    else if (id == 0x89ffff)
        *selectors = _gn_playlist_list_ids;
    else
        return LISTERR(GNERR_BADARG);
    return 0;
}

gn_error gn_list_get_name(gn_uint32 id, const gn_char **name)
{
    gn_list_info *info;

    if (name == NULL)
        return LISTERR(GNERR_BADARG);
    info = gn_get_list_info(id);
    if (info == NULL)
        return LISTERR(GNERR_NOTFOUND);
    *name = info->name;
    return 0;
}

gn_error gn_list_get_element_by_id_str(gn_list *list, const gn_char *id, gn_list_element **element)
{
    if (id == NULL || *id == '\0')
        return LISTERR(GNERR_BADARG);
    return gn_list_get_element_by_id(list, gn_atou32(id), element);
}

gn_error gn_list_get_element_by_id(gn_list *handle, gn_uint32 id, gn_list_element **element)
{
    gn_error error = 0;
    void *data = NULL;
    gn_uint32 size = 0;
    gn_list_info *info;

    if (handle == NULL || element == NULL || id == 0)
        return LISTERR(GNERR_BADARG);
    *element = NULL;
    info = handle->info;
    if (info == NULL)
        return LISTERR(GNERR_NOTFOUND);
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return 0;
    }
    if (error == 0) {
        gn_uint32 key = LIST_KEY(info) | id;

        error = gn_lsdb_get_elem_record(info->db->lsdb, 0, key, &data, &size);
        if (error == 0) {
            gn_list list = {0};

            list.id = info->id;
            list.info = info;
            error = info->ops->unpack(&list, data, size, element);
            _gnmem_free(data);
        }
        list_db_close(info->db, 1);
    }
    return error;
}

gn_error gn_list_create_element_iterator(gn_list *list, gn_lsdb_iterator **iterator)
{
    gn_list_info *info;
    gn_uint32 key;

    if (list != NULL && iterator != NULL && (info = list->info) != NULL && info->db != NULL) {
        key = LIST_KEY(info);
        return gn_lsdb_create_element_iterator(info->db->lsdb, 0, key, iterator);
    }
    return LISTERR(GNERR_BADARG);
}

gn_error gn_list_iterate_next_element(gn_list *handle, gn_lsdb_iterator *iterator, gn_list_element **element)
{
    gn_error error = 0;
    void *data = NULL;
    gn_uint32 size = 0;
    gn_list_info *info;
    gn_uint32 key;
    gn_uint32 mask;

    if (handle == NULL || iterator == NULL || element == NULL || (info = handle->info) == NULL || info->db == NULL)
        return LISTERR(GNERR_BADARG);
    key = LIST_KEY(info);
    mask = LIST_KEY_MASK;
    error = gn_lsdb_iterate_next_element(info->db->lsdb, 0, mask, key, iterator, NULL, &data, &size);
    if (error == 0) {
        gn_list list = {0};

        list.id = info->id;
        list.info = info;
        error = info->ops->unpack(&list, data, size, element);
        _gnmem_free(data);
    }
    return error;
}

gn_error gn_list_destroy_element_iterator(gn_list *list, gn_lsdb_iterator *iterator)
{
    gn_list_info *info;
    gn_list_db *db;

    if (list != NULL && iterator != NULL && (info = list->info) != NULL && (db = info->db) != NULL)
        return gn_lsdb_destroy_element_iterator(db->lsdb, 0, iterator);
    return LISTERR(GNERR_BADARG);
}

gn_error gn_list_raw_get_element_by_id_str(gn_uint32 list_id, const gn_char *id, gn_list_element **element)
{
    if (id == NULL || *id == '\0')
        return LISTERR(GNERR_BADARG);
    return gn_list_raw_get_element_by_id(list_id, gn_atou32(id), element);
}

gn_error gn_list_raw_get_element_by_id(gn_uint32 list_id, gn_uint32 id, gn_list_element **element)
{
    gn_error error = 0;
    void *data = NULL;
    gn_uint32 size = 0;
    gn_list_info *info;

    if (element == NULL || id == 0)
        return LISTERR(GNERR_BADARG);
    *element = NULL;
    info = gn_get_list_info(list_id);
    if (info == NULL)
        return LISTERR(GNERR_NOTFOUND);
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return 0;
    }
    if (error == 0) {
        gn_uint32 key = LIST_KEY(info) | id;

        error = gn_lsdb_get_elem_record(info->db->lsdb, 0, key, &data, &size);
        if (error == 0) {
            gn_list list = {0};

            list.id = info->id;
            list.info = info;
            error = info->ops->unpack(&list, data, size, element);
            _gnmem_free(data);
        }
        list_db_close(info->db, 1);
    }
    return error;
}

gn_error gn_list_free_element(gn_list *list, gn_list_element *element)
{
    gn_list_info *info;

    if (element == NULL)
        return LISTERR(GNERR_BADARG);
    if (list == NULL)
        info = gn_get_list_info(element->list_id);
    else
        info = list->info;
    if (info != NULL && element != NULL)
        info->ops->free(list, element);
    return 0;
}

gn_error gn_map_available(gn_uint32 id, gn_bool *available)
{
    gn_error error;
    gn_map_info *info;
    gn_lsdb_hdr hdr = {0};

    if (available == NULL)
        return LISTERR(GNERR_BADARG);
    *available = 0;
    info = gn_get_map_info(id);
    if (info == NULL)
        return LISTERR(GNERR_NOTFOUND);
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return 0;
    }
    if (error == 0) {
        error = gn_lsdb_get_hdr(info->db->lsdb, 1, LIST_KEY(info), &hdr);
        if (error == 0 && hdr.count != 0)
            *available = 1;
        list_db_close(info->db, 1);
    }
    return error;
}

gn_error gn_map_open(gn_uint32 id, gn_map **handle)
{
    gn_error error = 0;
    gn_map_info *info;
    gn_map *map = NULL;
    gn_bool available = 0;

    if (handle == NULL)
        return LISTERR(GNERR_BADARG);
    error = gn_map_available(id, &available);
    if (error)
        return error;
    if (available != 1)
        return LISTERR(GNERR_UNAVAILABLE);
    info = gn_get_map_info(id);
    if (info == NULL)
        return LISTERR(GNERR_NOTFOUND);
    error = map_create(&map);
    if (error)
        return error;
    map->info = info;
    map->id = info->id;
    *handle = map;
    return 0;
}

gn_error gn_map_close(gn_map *map)
{
    if (map == NULL)
        return LISTERR(GNERR_BADARG);
    map_destroy(map);
    return 0;
}

gn_error gn_map_get_name(gn_uint32 id, const gn_char **name)
{
    gn_map_info *info;

    if (name == NULL)
        return LISTERR(GNERR_BADARG);
    info = gn_get_map_info(id);
    if (info == NULL)
        return LISTERR(GNERR_NOTFOUND);
    *name = info->name;
    return 0;
}

gn_error gn_map_get_rev_info(gn_uint32 id, gn_list_rev_info *rev)
{
    gn_error error;
    gn_map_info *info;
    gn_lsdb_hdr hdr = {0};

    if (rev == NULL)
        return LISTERR(GNERR_BADARG);
    info = gn_get_map_info(id);
    if (info == NULL)
        return LISTERR(GNERR_NOTFOUND);
    gnmem_memset(rev, 0, sizeof(rev));
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return LISTERR(GNERR_NOTFOUND);
    }
    if (error == 0) {
        error = gn_lsdb_get_hdr(info->db->lsdb, 1, LIST_KEY(info), &hdr);
        if (error == 0) {
            rev->language = hdr.language;
            rev->level = hdr.level;
            gn_strncpy(rev->tag, hdr.tag, sizeof(rev->tag) - 1);
        }
        list_db_close(info->db, 1);
    }
    return error;
}

gn_error gn_map_get_mapped_id_by_id_str(gn_map *map, const gn_char *id, gn_uint32 *mapped)
{
    if (id == NULL || *id == '\0')
        return LISTERR(GNERR_BADARG);
    return gn_map_get_mapped_id_by_id(map, gn_atou32(id), mapped);
}

gn_error gn_map_get_mapped_id_by_id(gn_map *map, gn_uint32 id, gn_uint32 *mapped)
{
    gn_error error = 0;
    void *data = NULL;
    gn_uint32 size = 0;
    gn_map_info *info;

    if (map == NULL || mapped == NULL || id == 0)
        return LISTERR(GNERR_BADARG);
    *mapped = 0;
    info = map->info;
    if (info == NULL)
        return LISTERR(GNERR_NOTFOUND);
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return LISTERR(GNERR_NOTFOUND);
    }
    if (error == 0) {
        gn_uint32 key = LIST_KEY(info) | id;

        error = gn_lsdb_get_elem_record(info->db->lsdb, 1, key, &data, &size);
        if (error == 0) {
            if (data != NULL && size == 4)
                *mapped = gnencode_endian32(*(gn_uint32 *)data, 1);
            else
                error = LISTERR(GNERR_NOTFOUND);
            _gnmem_free(data);
        }
        list_db_close(info->db, 1);
    }
    return error;
}

gn_error gn_map_create_iterator(gn_map *map, gn_lsdb_iterator **iterator)
{
    gn_map_info *info;
    gn_uint32 key;

    if (map != NULL && iterator != NULL && (info = map->info) != NULL && info->db != NULL) {
        key = LIST_KEY(info);
        return gn_lsdb_create_element_iterator(info->db->lsdb, 1, key, iterator);
    }
    return LISTERR(GNERR_BADARG);
}

gn_error gn_map_iterate_next_mapped_id(gn_map *map, gn_lsdb_iterator *iterator, gn_uint32 *id, gn_uint32 *mapped)
{
    gn_error error = 0;
    void *data = NULL;
    gn_uint32 size = 0;
    gn_map_info *info;
    gn_uint32 key;
    gn_uint32 mask;

    if (map == NULL || iterator == NULL || id == NULL || mapped == NULL || (info = map->info) == NULL || info->db == NULL)
        return LISTERR(GNERR_BADARG);
    key = LIST_KEY(info);
    mask = LIST_KEY_MASK;
    error = gn_lsdb_iterate_next_element(info->db->lsdb, 1, mask, key, iterator, id, &data, &size);
    if (error == 0) {
        if (data != NULL && size == 4) {
            *mapped = gnencode_endian32(*(gn_uint32 *)data, 1);
            *id &= 0xffff;
        } else {
            error = LISTERR(GNERR_NOTFOUND);
        }
        _gnmem_free(data);
    }
    return error;
}

gn_error gn_map_destroy_iterator(gn_map *map, gn_lsdb_iterator *iterator)
{
    gn_map_info *info;
    gn_list_db *db;

    if (map != NULL && iterator != NULL && (info = map->info) != NULL && (db = info->db) != NULL)
        return gn_lsdb_destroy_element_iterator(db->lsdb, 1, iterator);
    return LISTERR(GNERR_BADARG);
}

gn_error gn_map_raw_get_mapped_id_by_id_str(gn_uint32 map_id, const gn_char *id, gn_uint32 *mapped)
{
    if (id == NULL || *id == '\0')
        return LISTERR(GNERR_BADARG);
    return gn_map_raw_get_mapped_id_by_id(map_id, gn_atou32(id), mapped);
}

gn_error gn_map_raw_get_mapped_id_by_id(gn_uint32 map_id, gn_uint32 id, gn_uint32 *mapped)
{
    gn_error error = 0;
    void *data = NULL;
    gn_uint32 size = 0;
    gn_map_info *info;

    if (mapped == NULL || id == 0)
        return LISTERR(GNERR_BADARG);
    *mapped = 0;
    info = gn_get_map_info(map_id);
    if (info == NULL)
        return LISTERR(GNERR_NOTFOUND);
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return LISTERR(GNERR_NOTFOUND);
    }
    if (error == 0) {
        gn_uint32 key = LIST_KEY(info) | id;

        error = gn_lsdb_get_elem_record(info->db->lsdb, 1, key, &data, &size);
        if (error == 0) {
            if (data != NULL && size == 4)
                *mapped = gnencode_endian32(*(gn_uint32 *)data, 1);
            else
                error = LISTERR(GNERR_NOTFOUND);
            _gnmem_free(data);
        }
        list_db_close(info->db, 1);
    }
    return error;
}

void gn_list_element_get_id_str(gn_list_element *element, gn_char *id_str)
{
    if (id_str != NULL) {
        *id_str = '\0';
        if (element != NULL)
            gn_sprintf(id_str, "%u", element->id);
    }
}

void gn_list_element_get_id(gn_list_element *element, gn_uint32 *id)
{
    if (id != NULL) {
        *id = 0;
        if (element != NULL)
            *id = element->id;
    }
}

void gn_list_element_get_name(gn_list_element *element, const gn_char **name)
{
    if (name != NULL) {
        *name = NULL;
        if (element != NULL)
            *name = element->name;
    }
}

void gn_list_element_get_description(gn_list_element *element, const gn_char **description)
{
    if (description != NULL) {
        *description = NULL;
        if (element != NULL)
            *description = element->description;
    }
}

void gn_list_element_get_ordinal(gn_list_element *element, gn_uint32 *ordinal)
{
    if (ordinal != NULL) {
        *ordinal = 0;
        if (element != NULL)
            *ordinal = element->ordinal;
    }
}

void gn_list_element_get_children_strs(gn_list_element *handle, gn_uint16 *count, gn_char **strs)
{
    gn_list_element *element = handle;
    gn_char *str = NULL;
    gn_uint16 i = 0;
    gn_uint32 *ids;

    if (count != NULL && strs != NULL) {
        *count = 0;
        *strs = NULL;
        if (element != NULL) {
            *strs = _gnmem_malloc(element->child_count * 16);
            if (*strs != NULL) {
                ids = element->children;
                str = *strs;
                for (; i < element->child_count; i++) {
                    gn_sprintf(str, "%u", *ids++);
                    str += gn_strlen(str);
                    str++;
                }
                *count = element->child_count;
                str = NULL;
            }
        }
    }
}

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

void gn_list_element_get_parents_strs(gn_list_element *handle, gn_uint16 *count, gn_char **strs)
{
    gn_list_element *element = handle;
    gn_char *str = NULL;
    gn_uint16 i = 0;
    gn_uint32 *ids;

    if (count != NULL && strs != NULL) {
        *count = 0;
        *strs = NULL;
        if (element != NULL) {
            *strs = _gnmem_malloc(element->parent_count * 16);
            if (*strs != NULL) {
                ids = element->parents;
                str = *strs;
                for (; i < element->parent_count; i++) {
                    gn_sprintf(str, "%u", *ids++);
                    str += gn_strlen(str);
                    str++;
                }
                *count = element->parent_count;
                str = NULL;
            }
        }
    }
}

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
            gn_sprintf(id, "%u", element->extra.value);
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

gn_error list_db_open(gn_list_db *db, gn_bool readonly)
{
    gn_error error;
    int attr;
    gn_char path[260] = "";

    if (db == NULL)
        return LISTERR(GNERR_BADARG);
    path[0] = '\0';
    if (db->cfg != NULL && db->cfg->path[0] != '\0')
        gn_strcpy(path, db->cfg->path);
    gn_strcat(path, db->name);
    if (db->lsdb != NULL && (readonly == 1 || db->readonly == readonly)) {
        db->users++;
        return 0;
    }
    if (!_gnfs_exists(path)) {
        if (readonly == 1) {
            db->users++;
            return GN_ERROR(GNPKG_FS, GNERR_NOFILE);
        }
        error = gn_lsdb_create(path, &db->lsdb);
        if (error == 0) {
            db->users++;
            db->readonly = 0;
        }
        return error;
    }
    if (db->lsdb != NULL) {
        gn_lsdb_close(db->lsdb);
        db->lsdb = NULL;
    }
    if (readonly == 0) {
        attr = _gnfs_get_attr(path);
        if (attr == -1)
            return gnfs_get_error();
        if ((attr & 2) == 0) {
            error = _gnfs_set_attr(path, 3);
            if (error)
                return error;
        }
    }
    error = gn_lsdb_open(path, readonly, &db->lsdb);
    if (error == 0) {
        db->users++;
        db->readonly = readonly;
    }
    return error;
}

void list_db_close(gn_list_db *db, gn_bool readonly)
{
    gn_error error = 0;
    gn_char path[260] = "";

    path[0] = '\0';
    if (db->cfg != NULL && db->cfg->path[0] != '\0')
        gn_strcpy(path, db->cfg->path);
    gn_strcat(path, db->name);
    if (db->users > 1) {
        if (readonly == db->readonly || readonly == 1) {
            db->users--;
            return;
        }
        gn_lsdb_close(db->lsdb);
        db->lsdb = NULL;
        error = gn_lsdb_open(path, readonly == 0, &db->lsdb);
        db->readonly = readonly;
    }
    if (error == 0)
        db->users--;
    if (db->users == 0) {
        gn_lsdb_close(db->lsdb);
        db->lsdb = NULL;
        _gnfs_set_attr(path, 1);
    }
}

gn_error list_db_make_name(gn_char *name, gn_uint32 size, gn_list_cfg *cfg)
{
    gn_char region[128];
    gn_char prefix[128];

    region[0] = '\0';
    prefix[0] = '\0';
    if (cfg->prefix_set == 1)
        gn_sprintf(prefix, "%d", cfg->prefix);
    if (cfg->region_set == 1)
        gn_sprintf(region, "%d", cfg->region);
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

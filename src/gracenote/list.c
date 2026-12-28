#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

#define ERROR_CODE(error) ((error) & 0xffff)

extern const gn_char str_d[];
extern const gn_char str_LIST[] __asm__("s_081fac18");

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
            gn_sprintf(level, str_d, rev.level);
            revision = level;
        }
        if (rev.tag[0] != '\0')
            tag = rev.tag;
    }
    (*key)++;
    info->request = *key;
    gn_sprintf(key_str, str_d, *key);
    return gn_GCSP_new_LIST_XML_request(0, request, key_str, info->name, revision, tag);
}

const gn_char str_d[] = "%d";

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
    gn_sprintf(key, str_d, info->request);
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

const gn_char str_u[] = "%u";

void gn_list_element_get_id_str(gn_list_element *element, gn_char *id_str)
{
    if (id_str != NULL) {
        *id_str = '\0';
        if (element != NULL)
            gn_sprintf(id_str, str_u, element->id);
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

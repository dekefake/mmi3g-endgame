#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

#define ERROR_CODE(error) ((error) & 0xffff)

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

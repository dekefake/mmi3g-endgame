#include "gracenote.h"

#define INITERR(code) GN_ERROR(0, code)
#define ERROR_CODE(error) ((error) & 0xffff)

gn_error param_get_string(const gn_char *value, gn_char *out, gn_uint32 size, gn_bool *set)
{
    if (set != NULL)
        *set = 0;
    if (out != NULL)
        *out = '\0';
    if (value != NULL) {
        if (out == NULL || gn_strlen(value) >= size)
            return INITERR(GNERR_BADARG);
        gn_strncpy(out, value, size);
        if (set != NULL)
            *set = 1;
    }
    return 0;
}

gn_error param_get_bool(const gn_char *value, gn_bool *out, gn_bool *set)
{
    if (value != NULL) {
        if (out == NULL)
            return INITERR(GNERR_BADARG);
        if (gn_stricmp(value, "TRUE") == 0)
            *out = 1;
        else if (gn_stricmp(value, "FALSE") == 0)
            *out = 0;
        else
            return INITERR(GNERR_BADARG);
        if (set != NULL)
            *set = 1;
    } else {
        if (set != NULL)
            *set = 0;
    }
    return 0;
}

gn_error param_get_uint(const gn_char *value, gn_uint32 *out, gn_bool *set)
{
    if (value != NULL) {
        if (out == NULL)
            return INITERR(GNERR_BADARG);
        *out = gn_atou32(value);
        if (set != NULL)
            *set = 1;
    } else {
        if (set != NULL)
            *set = 0;
    }
    return 0;
}

void edb_params_clear(gn_edb_params *params)
{
    params->path.value = NULL;
    params->backup_path.value = NULL;
    params->no_backup.value = NULL;
    params->query_cache_size.value = 0;
    params->update_cache_size.value = 0;
}

gn_error edb_params_apply(gn_edb_params *params, gn_edb_cfg *cfg)
{
    gn_error error = 0;

    if (params != NULL) {
        if (cfg == NULL)
            return INITERR(GNERR_BADARG);
        if (params->path.set == 1) {
            error = param_get_string(params->path.value, cfg->path, sizeof(cfg->path), &cfg->path_set);
            if (error)
                return error;
        }
        if (params->backup_path.set == 1) {
            error = param_get_string(params->backup_path.value, cfg->backup_path, sizeof(cfg->backup_path), &cfg->backup_path_set);
            if (error)
                return error;
        }
        if (params->no_backup.set == 1) {
            error = param_get_bool(params->no_backup.value, &cfg->no_backup, &cfg->no_backup_set);
            if (error)
                return error;
        }
        if (params->query_cache_size.set == 1) {
            error = param_get_uint(params->query_cache_size.value, (gn_uint32 *)&cfg->query_cache_size, &cfg->query_cache_size_set);
            if (error)
                return error;
        }
        if (params->update_cache_size.set == 1) {
            error = param_get_uint(params->update_cache_size.value, (gn_uint32 *)&cfg->update_cache_size, &cfg->update_cache_size_set);
            if (error)
                return error;
        }
    }
    return error;
}

gn_error init_mem_and_fs(gn_mem_params *params, gn_bool *mem, gn_bool *fs)
{
    gn_error error = 0;
    void *heap = NULL;
    int limit = 0;

    if (mem == NULL || fs == NULL)
        return INITERR(GNERR_BADARG);
    *mem = 0;
    *fs = 0;
    if (ERROR_CODE(gnmem_query_availability(0)) == GNERR_NOTREADY) {
        if (params != NULL && params->set == 1) {
            heap = params->heap;
            limit = gn_atoi32(params->limit);
        }
        *mem = 1;
        error = gnmem_initialize(heap, limit);
        if (error == 0) {
            params->heap = NULL;
            params->limit = NULL;
            params->set = 0;
        }
    }
    if (error == 0 && ERROR_CODE(gnfs_query_availability(0)) == GNERR_NOTREADY) {
        *fs = 1;
        error = gnfs_initialize();
    }
    if (error)
        shutdown_mem_and_fs(*mem, *fs);
    return error;
}

gn_error shutdown_mem_and_fs(gn_bool mem, gn_bool fs)
{
    if (fs == 1)
        gnfs_shutdown();
    if (mem == 1)
        gnmem_shutdown();
    return 0;
}

gn_error gnconf_initialize_configuration(gn_init_cfg *cfg)
{
    if (cfg == NULL)
        return INITERR(GNERR_BADARG);
    gnmem_memset(cfg, 0, sizeof(*cfg));
    return 0;
}

gn_error gninit_initialize_ecddb(gn_init_cfg *cfg)
{
    gn_error error;
    void *heap = NULL;
    int limit = 0;

    if (cfg != NULL && cfg->mem.set == 1) {
        heap = cfg->mem.heap;
        limit = gn_atoi32(cfg->mem.limit);
    }
    error = gnmem_initialize(heap, limit);
    if (error == 0 || ERROR_CODE(error) == GNERR_BUSY)
        error = gnsys_initialize(cfg);
    if (error == 0 && cfg != NULL) {
        cfg->mem.heap = NULL;
        cfg->mem.limit = NULL;
        cfg->mem.set = 0;
    }
    return error;
}

gn_error gninit_shutdown_ecddb(void)
{
    gn_error error;

    error = gnsys_shutdown();
    gnmem_shutdown();
    gnlog_shutdown();
    return error;
}

gn_error gnsys_initialize(gn_init_cfg *cfg)
{
    gn_error error;

    error = gnsys_init_base();
    if (error == 0)
        error = gnsys_init_local_lookups(cfg);
    if (error == 0)
        error = gnsys_init_online_lookups(cfg);
    if (error == 0)
        error = gnsys_init_cache(cfg);
    if (error == 0)
        error = gnsys_init_lists(cfg);
    if (error == 0)
        error = gnsys_init_ondemand_updates(cfg);
    if (error)
        gnsys_shutdown();
    return error;
}

gn_error gnsys_shutdown(void)
{
    gnsys_shutdown_ondemand_updates();
    gnsys_shutdown_lists();
    gnsys_shutdown_cache();
    gnsys_shutdown_online_lookups();
    gnsys_shutdown_local_lookups();
    gnsys_shutdown_base();
    return 0;
}

gn_error gnsys_init_base(void)
{
    gn_error error = 0;
    gn_char path[261] = {0};

    if (ERROR_CODE(gnfs_query_availability(0)) == GNERR_NOTREADY)
        error = gnfs_initialize();
    if (error == 0 && ERROR_CODE(gnconf_query_availability(0)) == GNERR_NOTREADY)
        error = gnconf_initialize();
    if (error == 0 || error == GN_ERROR(1, GNERR_BUSY))
        gnconf_load_params(NULL);
    if (error == 0 && ERROR_CODE(gncomm_query_availability(0)) == GNERR_NOTREADY) {
        error = gncomm_initialize(4);
        if (error != GN_ERROR(8, GNERR_BUSY))
            error = 0;
    }
    if (error)
        gnsys_shutdown_base();
    return error;
}

void gnsys_shutdown_base(void)
{
    gncomm_shutdown();
    gnconf_shutdown();
    gnfs_shutdown();
}

gn_error gnsys_init_playlist(gn_init_cfg *cfg)
{
    return INITERR(GNERR_NOTSUPPORTED);
}

void gnsys_shutdown_playlist(void)
{
}

void *gn_get_playlist_mgr(void)
{
    return NULL;
}

void *gn_get_playlist_results(void)
{
    return NULL;
}

void gn_set_playlist_results(void *results)
{
}

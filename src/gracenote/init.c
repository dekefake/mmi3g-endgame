#include "gracenote.h"

#define INITERR(code) GN_ERROR(0, code)
#define ERROR_CODE(error) ((error) & 0xffff)

void gnsys_shutdown_online_lookups(void)
{
    gnolu_close_olc(gnolu_get_handle(GN_SELECTOR_ONLINE));
    gnolu_shutdown();
}

gn_error gnsys_init_cache(gn_init_cfg *cfg)
{
    gn_error error = 0;
    gn_edb_cfg cd_cfg = {0};
    gn_edb_cfg dvd_cfg = {0};
    gn_bool no_cache = 0;
    gn_bool no_cache_db = 0;

    if (cfg != NULL) {
        if (cfg->no_cache.set == 1) {
            error = param_get_bool(cfg->no_cache.value, &no_cache, NULL);
            if (error)
                return error;
        }
        if (cfg->no_cache_db.set == 1) {
            error = param_get_bool(cfg->no_cache_db.value, &no_cache_db, NULL);
            if (error)
                return error;
        }
    }
    if (no_cache == 1 && no_cache_db == 1)
        return 0;
    error = gncachex_query_availability(0);
    if (error != 0 && ERROR_CODE(error) != GNERR_NOTREADY) {
        if (ERROR_CODE(error) == GNERR_BUSY)
            return 0;
        return error;
    }
    error = gncachex_initialize();
    if (error)
        return error;
    if (!no_cache) {
        if (cfg != NULL) {
            error = edb_params_apply(&cfg->cache_db, &cd_cfg);
            if (error)
                return error;
        }
        error = gn_cd_cache_open_db(GN_SELECTOR_CD_CACHE, &cd_cfg, NULL);
        if (error)
            return error;
    }
    return error;
}

void gnsys_shutdown_cache(void)
{
    gn_cd_cache_close_db(gnedb_get_handle(GN_SELECTOR_CD_CACHE));
    gncachex_shutdown();
}

gn_error gnsys_init_local_updates(gn_init_cfg *cfg)
{
    return INITERR(GNERR_NOTSUPPORTED);
}

void gnsys_shutdown_local_updates(void)
{
}

gn_error gnsys_init_ondemand_updates(gn_init_cfg *cfg)
{
    return gn_odu_initialize(cfg);
}

void gnsys_shutdown_ondemand_updates(void)
{
    gn_odu_shutdown();
}

gn_error gninit_recover_cddb(gn_init_cfg *cfg)
{
    return manipulate_local_db(GN_MANIPULATE_RECOVER, cfg);
}

gn_error gninit_reset_cddb(gn_init_cfg *cfg)
{
    return manipulate_local_db(GN_MANIPULATE_RESET, cfg);
}

gn_error gninit_revert_cddb(gn_init_cfg *cfg)
{
    return manipulate_local_db(GN_MANIPULATE_REVERT, cfg);
}

gn_error manipulate_local_db(gn_uint16 action, gn_init_cfg *cfg)
{
    gn_error error = 0;
    gn_bool disabled = 0;
    gn_edb_cfg edb_cfg = {0};

    if (cfg != NULL && cfg->no_local_lookups.set == 1) {
        error = param_get_bool(cfg->no_local_lookups.value, &disabled, NULL);
        if (error)
            return error;
    }
    if (disabled == 1)
        return 0;
    gnllu_close_db(gnedb_get_handle(GN_SELECTOR_CD));
    if (cfg != NULL) {
        error = edb_params_apply(&cfg->local_db, &edb_cfg);
        if (error)
            return error;
    }
    error = manipulate_db(GN_SELECTOR_CD, action, &edb_cfg);
    if (error)
        return error;
    error = gncdlu_open_db(GN_SELECTOR_CD, &edb_cfg, NULL);
    if (error == 0)
        error = manipulate_update_db(action, cfg);
    return error;
}

gn_error manipulate_update_db(gn_uint16 action, gn_init_cfg *cfg)
{
    gn_error error = 0;
    gn_bool disabled = 0;
    gn_edb_cfg edb_cfg = {0};

    if (cfg != NULL && cfg->no_update_db.set == 1) {
        error = param_get_bool(cfg->no_update_db.value, &disabled, NULL);
        if (error)
            return error;
    }
    if (disabled == 1)
        return 0;
    gnllu_close_db(gnedb_get_handle(GN_SELECTOR_CD_UPDATE));
    if (cfg != NULL) {
        error = edb_params_apply(&cfg->update_db, &edb_cfg);
        if (error)
            return error;
    }
    error = manipulate_db(GN_SELECTOR_CD_UPDATE, action, &edb_cfg);
    if (error == 0)
        error = gncdlu_open_db(GN_SELECTOR_CD_UPDATE, &edb_cfg, NULL);
    return error;
}

gn_error manipulate_db(gn_uint32 selector, gn_uint16 action, gn_edb_cfg *cfg)
{
    switch (action) {
    case GN_MANIPULATE_RECOVER:
        return gnsys_recover_db(selector, cfg);
    case GN_MANIPULATE_RESET:
        return gnsys_reset_db(selector, cfg);
    case GN_MANIPULATE_REVERT:
        return gnsys_revert_db(selector, cfg);
    }
    return 0;
}

gn_error gninit_recover_cdcache(gn_init_cfg *cfg)
{
    return manipulate_cache(GN_SELECTOR_CD_CACHE, GN_MANIPULATE_RECOVER, cfg);
}

gn_error gninit_reset_cdcache(gn_init_cfg *cfg)
{
    return manipulate_cache(GN_SELECTOR_CD_CACHE, GN_MANIPULATE_RESET, cfg);
}

gn_error gninit_revert_cdcache(gn_init_cfg *cfg)
{
    return manipulate_cache(GN_SELECTOR_CD_CACHE, GN_MANIPULATE_REVERT, cfg);
}

gn_error gninit_backup_cdcache(gn_init_cfg *cfg)
{
    return manipulate_cache(GN_SELECTOR_CD_CACHE, GN_MANIPULATE_BACKUP, cfg);
}

gn_error gninit_recover_dvdcache(gn_init_cfg *cfg)
{
    return manipulate_cache(GN_SELECTOR_DVD_CACHE, GN_MANIPULATE_RECOVER, cfg);
}

gn_error gninit_reset_dvdcache(gn_init_cfg *cfg)
{
    return manipulate_cache(GN_SELECTOR_DVD_CACHE, GN_MANIPULATE_RESET, cfg);
}

gn_error gninit_revert_dvdcache(gn_init_cfg *cfg)
{
    return manipulate_cache(GN_SELECTOR_DVD_CACHE, GN_MANIPULATE_REVERT, cfg);
}

gn_error gninit_backup_dvdcache(gn_init_cfg *cfg)
{
    return manipulate_cache(GN_SELECTOR_DVD_CACHE, GN_MANIPULATE_BACKUP, cfg);
}

gn_error manipulate_cache(gn_uint32 selector, gn_uint16 action, gn_init_cfg *cfg)
{
    gn_bool disabled = 0;
    gn_edb_cfg edb_cfg = {0};
    int initialized = 0;
    gn_bool mem = 0;
    gn_bool fs = 0;
    gn_error error;

    error = init_mem_and_fs(&cfg->mem, &mem, &fs);
    if (error)
        return error;
    do {
        error = gncachex_query_availability(0);
        if ((gn_uint16)error == GNERR_NOTREADY) {
            initialized = 1;
            error = gncachex_initialize();
            if (error)
                break;
        } else if ((gn_uint16)error == GNERR_BUSY) {
            error = 0;
        } else {
            goto done;
        }
        if (selector & 1) {
            if (cfg != NULL && cfg->no_cache.set == 1) {
                error = param_get_bool(cfg->no_cache.value, &disabled, NULL);
                if (error)
                    break;
            }
            if (disabled == 1)
                break;
            if (initialized == 0)
                error = gn_cd_cache_close_db(gnedb_get_handle(GN_SELECTOR_CD_CACHE));
            if (error)
                return error;
            if (cfg != NULL)
                error = edb_params_apply(&cfg->cache_db, &edb_cfg);
        }
    } while (0);
    if (!disabled) {
        if (error == 0) {
            if (action == GN_MANIPULATE_RECOVER)
                error = gnsys_recover_cache(selector, &edb_cfg);
            else if (action == GN_MANIPULATE_RESET)
                error = gnsys_reset_cache(selector, &edb_cfg);
            else if (action == GN_MANIPULATE_REVERT)
                error = gnsys_revert_cache(selector, &edb_cfg);
            else if (action == GN_MANIPULATE_BACKUP && initialized == 1)
                error = gnsys_backup_cache(selector, &edb_cfg);
        }
        if (error == 0 && initialized == 0 && (selector & 1))
            error = gn_cd_cache_open_db(GN_SELECTOR_CD_CACHE, &edb_cfg, NULL);
    }
    if (initialized == 1)
        gncachex_shutdown();
done:
    shutdown_mem_and_fs(mem, fs);
    return error;
}

gn_error gninit_check_index_crc(gn_uint32 selector)
{
    return gnsys_check_index_crc(selector);
}

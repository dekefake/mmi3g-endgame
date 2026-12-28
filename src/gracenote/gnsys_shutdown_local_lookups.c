#include "gracenote.h"

#define INITERR(code) GN_ERROR(0, code)
#define ERROR_CODE(error) ((error) & 0xffff)

void gnsys_shutdown_local_lookups(void)
{
    gnllu_close_db(gnedb_get_handle(GN_SELECTOR_CD));
    gnllu_shutdown();
}

gn_error gnsys_init_2nd_upd_lookups(gn_init_cfg *cfg)
{
    gn_error error = 0;
    gn_edb_cfg edb_cfg = {0};
    gn_bool no_update_db = 0;
    gn_bool no_local_lookups = 0;

    if (cfg != NULL) {
        if (cfg->no_update_db.set == 1) {
            error = param_get_bool(cfg->no_update_db.value, &no_update_db, NULL);
            if (error)
                return error;
        }
        if (cfg->no_local_lookups.set == 1) {
            error = param_get_bool(cfg->no_local_lookups.value, &no_local_lookups, NULL);
            if (error)
                return error;
        }
        if (no_update_db == 1 || no_local_lookups == 1)
            return 0;
    }
    error = gnllu_query_availability(0);
    if (error == 0 || ERROR_CODE(error) == GNERR_NOTREADY || ERROR_CODE(error) == GNERR_BUSY) {
        if (!no_update_db) {
            if (cfg != NULL) {
                error = edb_params_apply(&cfg->update_db, &edb_cfg);
                if (error)
                    return error;
            }
            error = gncdlu_open_db(GN_SELECTOR_CD_UPDATE, &edb_cfg, NULL);
            if (error)
                return error;
        }
    }
    return error;
}

void gnsys_shutdown_2nd_upd_lookups(void)
{
    gnllu_close_db(gnedb_get_handle(GN_SELECTOR_CD_UPDATE));
}

gn_error gnsys_init_lists(gn_init_cfg *cfg)
{
    gn_error error = 0;
    gn_list_cfg list_cfg = {0};
    gn_bool no_lists = 0;

    if (cfg != NULL && cfg->no_lists.set == 1) {
        error = param_get_bool(cfg->no_lists.value, &no_lists, NULL);
        if (error)
            return error;
    }
    if (no_lists == 1)
        return 0;
    error = gn_lists_query_availability(0);
    if (error != 0 && ERROR_CODE(error) != GNERR_NOTREADY) {
        if (ERROR_CODE(error) == GNERR_BUSY)
            return 0;
        return error;
    }
    if (cfg != NULL && cfg->list_path.set == 1) {
        error = param_get_string(cfg->list_path.value, list_cfg.path, sizeof(list_cfg.path), &list_cfg.path_set);
        if (error)
            return error;
    }
    error = gn_lists_initialize(0, &list_cfg, 0);
    if (error)
        return error;
    return 0;
}

void gnsys_shutdown_lists(void)
{
    gn_lists_shutdown(0);
}

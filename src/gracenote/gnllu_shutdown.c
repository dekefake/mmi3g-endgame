#include "gracenote.h"

#define LLUERR(code) GN_ERROR(GNPKG_LLU, code)
#define LLU_REPACK(error) (((error) & 0xffff) | GN_ERROR(GNPKG_LLU, 0))

#define LOOKUP_OFFSETS 0x10
#define LOOKUP_ID 0x20
#define LOOKUP_TEXT 0x40
#define LOOKUP_TOC 0x80
#define LOOKUP_TRACK 0x100

gn_error gnllu_shutdown(void)
{
    gn_edb *edb;

    gntlu_shutdown();
    gn_crypt_shutdown();
    while ((edb = _edb_search_open_dbs(0x1000)) != NULL)
        gnllu_close_db(edb);
    gnllu_initialized = 0;
}

gn_error clear_results(void *handle)
{
    gn_edb *edb = handle;

    return gnResultMgr_free(&edb->results);
}

gn_error gnllu_get_cfg(gnllu_cfg *cfg)
{
    gn_error error;

    if (cfg == NULL)
        return LLUERR(GNERR_BADARG);
    error = gnedb_get_cfg(0, &cfg->edb_cache_size);
    if (error)
        return error;
    return 0;
}

gn_error gnsys_recover_db(gn_uint32 selector, gn_edb_cfg *cfg)
{
    return gnsys_manipulate_db(selector, cfg, 1);
}

gn_error gnsys_reset_db(gn_uint32 selector, gn_edb_cfg *cfg)
{
    return gnsys_manipulate_db(selector, cfg, 2);
}

gn_error gnsys_revert_db(gn_uint32 selector, gn_edb_cfg *cfg)
{
    return gnsys_manipulate_db(selector, cfg, 3);
}

gn_error gnsys_manipulate_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_uint16 action)
{
    gn_error error = 0;
    gn_edb *edb = NULL;

    if (!gnllu_initialized)
        return LLUERR(GNERR_NOTREADY);
    if ((selector & GN_MODE_CD) == GN_MODE_CD)
        error = gnedb_create(selector, cfg, &edb);
    else
        error = gnedb_create(selector, cfg, &edb);
    if (error) {
        gnedb_destroy(edb);
        return error;
    }
    if ((selector & GN_MODE_CD) == GN_MODE_CD) {
        gn_edbim_set_create_call(edb->im, 0x914, (gn_edbim_create_fn)gnllu_create_data_file);
        gn_edbim_set_create_call(edb->im, 0x911, gnllu_create_cd_album_index);
        gn_edbim_set_create_call(edb->im, 0x10911, gnllu_create_cd_track_album_map);
    } else if ((selector & GN_MODE_DVD) == GN_MODE_DVD) {
        gn_edbim_set_create_call(edb->im, 0x914, (gn_edbim_create_fn)gnllu_create_data_file);
        gn_edbim_set_create_call(edb->im, 0x911, gnllu_create_dvd_index);
    }
    switch (action) {
    case 1:
        error = gnedb_open(34, edb);
        if (error)
            error = edb_im_recover(edb->im);
        break;
    case 2:
        error = edb_im_reset_db(edb->im);
        break;
    case 3:
        error = edb_im_reset_db(edb->im);
        break;
    }
    gnllu_close_db(edb);
    return error;
}

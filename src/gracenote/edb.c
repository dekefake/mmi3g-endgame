#include "gracenote.h"

#define EDBERR(code) GN_ERROR(GNPKG_EDB, code)

gn_edb *_edb_file_info_head = NULL;

gn_error gnedb_configure(void *cache, int cache_size)
{
    return db_configure(cache, cache_size);
}

gn_error gnedb_initialize(void)
{
    return db_initialize();
}

gn_error gnedb_shutdown(void)
{
    return 0;
}

gn_error gnedb_get_cfg(void **cache, int *cache_size)
{
    return db_get_cfg(cache, cache_size);
}

gn_error gnedb_create(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle)
{
    gn_edb info;
    gn_edb *edb;
    gn_error error;

    if (handle == NULL)
        return EDBERR(GNERR_BADARG);
    edb = _edb_search_open_dbs(selector);
    if (edb != NULL)
        return EDBERR(GNERR_BUSY);
    gnmem_memset(&info, 0, sizeof(info));
    info.toc_fd = GN_INVALID_FD;
    info.dvd_fd = GN_INVALID_FD;
    info.selector = selector;
    info.match_index = GN_INVALID_FD;
    if (cfg != NULL) {
        if (cfg->query_cache_size_set == 1)
            info.query_cache_size = cfg->query_cache_size;
        if (cfg->update_cache_size_set == 1)
            info.update_cache_size = cfg->update_cache_size;
    }
    error = gn_edb_im_create_state(info.selector, cfg, &info.im);
    if (error)
        return error;
    edb = _gnmem_malloc(sizeof(*edb));
    if (edb == NULL) {
        _gnmem_free(info.im);
        return EDBERR(GNERR_NOMEM);
    }
    *edb = info;
    edb->next = _edb_file_info_head;
    _edb_file_info_head = edb;
    *handle = edb;
    return 0;
}

gn_error gnedb_destroy(gn_edb *edb)
{
    if (edb == NULL)
        return EDBERR(GNERR_BADARG);
    if ((edb->toc_fd != GN_INVALID_FD && edb->toc_db != NULL) || (edb->dvd_fd != GN_INVALID_FD && edb->dvd_db != NULL))
        return EDBERR(GNERR_BUSY);
    if (edb->im != NULL)
        _gnmem_free(edb->im);
    _edb_release_handle(edb);
    return 0;
}

gn_error gnedb_open(gn_uint32 mode, void *handle)
{
    gn_edb *edb;
    gn_error error;

    if (handle == NULL)
        return EDBERR(GNERR_BADARG);
    edb = handle;
    if (edb->mode != 0) {
        if ((mode & 1) && (edb->mode & 2))
            return EDBERR(0x447);
        if ((mode & 2) && (edb->mode & 1))
            return EDBERR(0x446);
        if (edb->toc_fd != GN_INVALID_FD || edb->toc_db != NULL || edb->toc_fuzzy_db != NULL ||
            edb->dvd_fd != GN_INVALID_FD || edb->dvd_db != NULL || edb->dvd_fuzzy_db != NULL)
            return EDBERR(GNERR_BUSY);
    }
    if (mode & 1) {
        if (edb->query_cache_size != 0)
            db_configure(0, edb->query_cache_size);
    } else if (mode & 2) {
        if (edb->update_cache_size != 0)
            db_configure(0, edb->update_cache_size);
    }
    error = gn_edb_im_open_db(mode, edb->im);
    if (error)
        return error;
    edb->toc_fd = gn_edbim_get_file_handle(edb->im, 0x814);
    edb->toc_db = gn_edbim_get_db_handle(edb->im, 0x811);
    edb->toc_fuzzy_db = gn_edbim_get_db_handle(edb->im, 0x10811);
    edb->dvd_fd = gn_edbim_get_file_handle(edb->im, 0x914);
    edb->dvd_db = gn_edbim_get_db_handle(edb->im, 0x911);
    edb->dvd_fuzzy_db = gn_edbim_get_db_handle(edb->im, 0x10911);
    edb->mode = mode;
    return 0;
}

gn_error gnedb_close(gn_edb *edb)
{
    if (edb == NULL)
        return EDBERR(GNERR_BADARG);
    if (edb->toc_fd != GN_INVALID_FD) {
        _gnfs_close(edb->toc_fd);
        edb->toc_fd = GN_INVALID_FD;
    }
    if (edb->toc_db != NULL) {
        db_close(edb->toc_db);
        edb->toc_db = NULL;
    }
    if (edb->toc_fuzzy_db != NULL) {
        db_close(edb->toc_fuzzy_db);
        edb->toc_fuzzy_db = NULL;
    }
    if (edb->dvd_fd != GN_INVALID_FD) {
        _gnfs_close(edb->dvd_fd);
        edb->dvd_fd = GN_INVALID_FD;
    }
    if (edb->dvd_db != NULL) {
        db_close(edb->dvd_db);
        edb->dvd_db = NULL;
    }
    if (edb->dvd_fuzzy_db != NULL) {
        db_close(edb->dvd_fuzzy_db);
        edb->dvd_fuzzy_db = NULL;
    }
    edb->cookie[0] = 0;
    edb->cookie[1] = 0;
    gn_edbim_set_filedb_handle(edb->im, 0x814, GN_INVALID_FD);
    gn_edbim_set_filedb_handle(edb->im, 0x811, 0);
    gn_edbim_set_filedb_handle(edb->im, 0x10811, 0);
    gn_edbim_set_filedb_handle(edb->im, 0x20811, 0);
    gn_edbim_set_filedb_handle(edb->im, 0x914, GN_INVALID_FD);
    gn_edbim_set_filedb_handle(edb->im, 0x911, 0);
    gn_edbim_set_filedb_handle(edb->im, 0x10911, 0);
    gn_edbim_set_filedb_handle(edb->im, 0x20911, 0);
    if (edb->mode & 2)
        gn_edb_im_update_wrapup(edb->im);
    edb->mode = 0;
    return 0;
}

gn_error gn_edb_get_handle_cfg(void *handle, gn_edb_handle_cfg *cfg)
{
    gn_edb *edb = handle;
    gn_edbim_cfg im = {0};
    gn_error error;

    if (edb == NULL || cfg == NULL)
        return GN_ERROR(6, GNERR_BADARG);
    error = gn_edb_im_get_cfg(edb->im, &im);
    if (error)
        return error;
    gn_strcpy(cfg->backup_path, im.backup_path);
    gn_strcpy(cfg->path, im.path);
    cfg->no_backup = im.no_backup;
    return 0;
}

gn_error gn_edb_load_revision_level(gn_revision_level *level, gn_edb *edb)
{
    if (edb == NULL)
        return EDBERR(GNERR_BADARG);
    return gn_edb_im_load_revision_level(level, edb->im);
}

void *gnedb_get_upd_handle(gn_edb *edb)
{
    if (edb == NULL)
        return NULL;
    return edb->update_handle;
}

gn_error gnedb_set_upd_handle(gn_edb *edb, void *handle)
{
    if (edb == NULL)
        return EDBERR(GNERR_BADARG);
    if (handle != NULL && edb->update_handle != NULL)
        return EDBERR(GNERR_BUSY);
    edb->update_handle = handle;
    return 0;
}

gn_error _edb_release_handle(gn_edb *edb)
{
    gn_edb *p;

    if (edb == _edb_file_info_head) {
        _edb_file_info_head = edb->next;
    } else {
        p = _edb_file_info_head;
        while (p->next != NULL && p->next != edb)
            p = p->next;
        if (p->next != NULL)
            p->next = edb->next;
    }
    _gnmem_free(edb);
    return 0;
}

gn_error _edb_check_status_handle(gn_edb *edb, gn_edb **out, gn_uint32 mode)
{
    if (edb == NULL || out == NULL)
        return EDBERR(GNERR_BADARG);
    if (edb->mode == 0)
        return EDBERR(GNERR_NOTREADY);
    if ((mode & 2) && (edb->mode & 1))
        return EDBERR(0x446);
    if ((mode & 1) && (edb->mode & 2))
        return EDBERR(0x447);
    *out = edb;
    return 0;
}

gn_error _edb_check_status_cookie(gn_edb_cookie *cookie, gn_edb_cookie **out, gn_uint32 mode)
{
    if (cookie == NULL || out == NULL)
        return EDBERR(GNERR_BADARG);
    if ((cookie->edb->toc_fd == GN_INVALID_FD && cookie->edb->dvd_fd == GN_INVALID_FD) ||
        (cookie->edb->toc_db == NULL && cookie->edb->dvd_db == NULL))
        return EDBERR(GNERR_NOTREADY);
    if ((mode & 2) && (cookie->edb->mode & 1))
        return EDBERR(0x446);
    if ((mode & 1) && (cookie->edb->mode & 2))
        return EDBERR(0x447);
    *out = cookie;
    return 0;
}

gn_edb *gnedb_get_handle(gn_uint32 selector)
{
    return _edb_search_open_dbs(selector);
}

gn_uint32 gnedb_get_selector(gn_edb *edb)
{
    if (edb == NULL)
        return 0;
    return edb->selector;
}

gn_edb *_edb_search_open_dbs(gn_uint32 selector)
{
    static gn_uint32 last_selector = 0;
    gn_edb *p;

    for (p = _edb_file_info_head; p != NULL; p = p->next) {
        if (selector == 0) {
            if (last_selector == 0 || p->selector != last_selector) {
                last_selector = p->selector;
                break;
            }
        } else if (p->selector == selector) {
            break;
        }
    }
    return p;
}

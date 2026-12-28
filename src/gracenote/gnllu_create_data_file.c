#include "gracenote.h"

#define LLUERR(code) GN_ERROR(GNPKG_LLU, code)
#define LLU_REPACK(error) (((error) & 0xffff) | GN_ERROR(GNPKG_LLU, 0))

#define LOOKUP_OFFSETS 0x10
#define LOOKUP_ID 0x20
#define LOOKUP_TEXT 0x40
#define LOOKUP_TOC 0x80
#define LOOKUP_TRACK 0x100

gn_error gnllu_create_data_file(gn_handle *fd, const gn_char *path)
{
    gn_univ_header header = {0};
    gn_error error;

    if (fd == NULL || path == NULL)
        return LLUERR(GNERR_BADARG);
    init_univ_header(&header);
    *fd = _gnfs_create(path, 4, 3);
    if (*fd == GN_INVALID_FD)
        return gnfs_get_error();
    header.format = 7;
    error = gn_edb_im_store_univ_header_fd(*fd, &header);
    if (error)
        return error;
    return 0;
}

gn_error create_index(db_t *db, const gn_char *path, const db_index_cfg *cfg)
{
    gn_univ_header header = {0};
    gn_error error;

    if (db == NULL || path == NULL)
        return LLUERR(GNERR_BADARG);
    init_univ_header(&header);
    error = db_create(db, path, 3, cfg);
    if (error)
        return error;
    header.format = 8;
    error = gn_edb_im_store_index_univ_header_db(*db, &header);
    if (error) {
        db_close(*db);
        return error;
    }
    return 0;
}

gn_error gnllu_create_cd_album_index(void *handle, const gn_char *path)
{
    return create_index(handle, path, &cd_album_index);
}

gn_error gnllu_create_cd_track_album_map(void *handle, const gn_char *path)
{
    return create_index(handle, path, &cd_track_album_map);
}

gn_error gnllu_create_dvd_index(void *handle, const gn_char *path)
{
    return create_index(handle, path, &dvd_index);
}

gn_error gnllu_open_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle)
{
    gn_error error = 0;
    gn_edb *edb = NULL;

    if (!gnllu_initialized)
        return LLUERR(GNERR_NOTREADY);
    if ((selector & GN_MODE_CD) == GN_MODE_CD) {
        error = gnedb_create(selector, cfg, &edb);
        if (error) {
            error = LLU_REPACK(error);
            goto done;
        }
    } else {
        error = gnedb_create(selector, cfg, &edb);
        if (error) {
            error = LLU_REPACK(error);
            goto done;
        }
    }
    if ((selector & GN_MODE_CD) == GN_MODE_CD) {
        gn_edbim_set_create_call(edb->im, 0x914, (gn_edbim_create_fn)gnllu_create_data_file);
        gn_edbim_set_create_call(edb->im, 0x911, gnllu_create_cd_album_index);
        gn_edbim_set_create_call(edb->im, 0x10911, gnllu_create_cd_track_album_map);
    } else if ((selector & GN_MODE_DVD) == GN_MODE_DVD) {
        gn_edbim_set_create_call(edb->im, 0x914, (gn_edbim_create_fn)gnllu_create_data_file);
        gn_edbim_set_create_call(edb->im, 0x911, gnllu_create_dvd_index);
    }
    error = gnedb_open(1, edb);
    if (error)
        return LLU_REPACK(error);
    if (handle != NULL)
        *handle = edb;
done:
    return error;
}

gn_error gncdlu_open_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle)
{
    if ((selector & 0xfff) != 1)
        return LLUERR(GNERR_BADARG);
    return gnllu_open_db(selector, cfg, handle);
}

gn_error gnllu_close_db(gn_edb *edb)
{
    if (edb == NULL)
        return LLUERR(GNERR_BADARG);
    clear_results(edb);
    gnedb_close(edb);
    return gnedb_destroy(edb);
}

gn_error gnllu_get_handle_cfg(void *handle, gn_edb_handle_cfg *cfg)
{
    return gn_edb_get_handle_cfg(handle, cfg);
}

gn_error gnllu_local_lookup(void *handle, const gn_char *toc, gn_uint32 number, gn_uint32 flags, gn_uint32 *found)
{
    gn_error error = 0;
    void *key = NULL;
    gn_uint32 track_id = 0;
    gn_uint32 *offsets = NULL;
    gn_uint32 count = 0;
    gn_char *p = NULL;
    gn_char *end = NULL;
    gn_uint32 i;

    if (toc == NULL || *toc == '\0')
        return LLUERR(GNERR_BADARG);
    if (handle == NULL)
        return LLUERR(GNERR_BADARG);
    if (flags & LOOKUP_OFFSETS) {
        for (p = (gn_char *)toc; p != NULL && *p != '\0'; p = end) {
            gn_strtoul(p, &end, 10);
            if (p == end)
                break;
            count++;
        }
        offsets = _gnmem_malloc((count + 1) * sizeof(*offsets));
        if (offsets == NULL)
            return LLUERR(GNERR_NOMEM);
        gnmem_memset(offsets, 0, (count + 1) * sizeof(*offsets));
        offsets[0] = count;
        p = (gn_char *)toc;
        for (i = 0; i < count; i++) {
            offsets[i + 1] = gn_strtoul(p, &p, 10);
            p++;
        }
        key = offsets;
    } else if (flags & (LOOKUP_TRACK | LOOKUP_ID)) {
        track_id = gn_atou32(toc);
        if (track_id == 0)
            return LLUERR(GNERR_BADARG);
    } else if (flags & LOOKUP_TOC) {
        key = (void *)toc;
        track_id = number;
    } else if (!(flags & LOOKUP_TEXT)) {
        return LLUERR(GNERR_BADARG);
    }
    clear_results(handle);
    if (flags & LOOKUP_TEXT)
        error = lookup_text(handle, toc, flags, found);
    else
        error = lookup_toc(handle, flags, found, key, track_id);
    if ((flags & LOOKUP_OFFSETS) && offsets != NULL)
        _gnmem_free(offsets);
    return error;
}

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

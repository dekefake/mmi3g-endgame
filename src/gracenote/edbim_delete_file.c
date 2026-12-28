#include "gracenote.h"

#define GET_STATE(state, handle) do { (state) = (handle); } while (0)

#define IMERR(code) GN_ERROR(GNPKG_EDBIM, code)

#define MAX_PATH_LEN 260
#define MAX_DIR_LEN 238
#define HEADER_SIZE 0x1f0
#define COMPARE_BLOCK 1024

gn_error edbim_delete_file(const gn_char *path)
{
    gn_error error = 0;

    if (path == NULL)
        return IMERR(GNERR_BADARG);
    if (_gnfs_exists(path) == 1) {
        if (_gnfs_get_attr(path) != 3) {
            error = _gnfs_set_attr(path, 3);
            if (error)
                return error;
        }
        error = _gnfs_delete(path);
    }
    return error;
}

gn_char *gn_edb_im_get_file_path(int type, gn_edbim_state *state)
{
    gn_edbim_group *group;
    gn_edbim_file *file;

    if (state == NULL)
        return NULL;
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        for (file = group->files; file != NULL && file->type != 0; file++) {
            if (file->type == type) {
                edbim_path_buf[0] = '\0';
                gn_strcpy(edbim_path_buf, state->path);
                gn_strcat(edbim_path_buf, file->name);
                return edbim_path_buf;
            }
        }
    }
    return NULL;
}

gn_error gn_edb_im_load_univ_header(const gn_char *path, gn_univ_header *header)
{
    gn_handle fd;
    gn_error error;

    if (path == NULL || header == NULL)
        return IMERR(GNERR_BADARG);
    fd = _gnfs_open(path, 1);
    if (fd == GN_INVALID_FD)
        return gnfs_get_error();
    error = gn_edb_im_load_univ_header_fd(fd, header);
    _gnfs_close(fd);
    return error;
}

gn_error gn_edb_im_load_univ_header_fd(gn_handle fd, gn_univ_header *header)
{
    int n;

    if (fd == GN_INVALID_FD || header == NULL)
        return IMERR(GNERR_BADARG);
    if (_gnfs_seek(fd, 0, 0) == -1)
        return gnfs_get_error();
    n = _gnfs_read(fd, header, HEADER_SIZE);
    if (n == -1)
        return gnfs_get_error();
    if (n != HEADER_SIZE)
        return IMERR(0x20b);
    return 0;
}

gn_error gn_edb_im_load_index_univ_header(const gn_char *path, gn_univ_header *header)
{
    gn_error error = 0;
    db_t db = NULL;

    if (path == NULL || header == NULL)
        return IMERR(GNERR_BADARG);
    error = db_open(&db, path, 1);
    if (error)
        return error;
    error = gn_edb_im_load_index_univ_header_db(db, header);
    if (db != NULL)
        db_close(db);
    return error;
}

gn_error gn_edb_im_load_index_univ_header_db(db_t db, gn_univ_header *header)
{
    gn_error error = 0;
    gn_uint32 size = 0;
    void *data = NULL;

    if (db == NULL || header == NULL)
        return IMERR(GNERR_BADARG);
    error = db_get_userdata(db, &data, &size);
    if (error == 0) {
        if (size != HEADER_SIZE)
            error = IMERR(0x20b);
        else
            gnmem_memcpy(header, data, HEADER_SIZE);
    }
    if (data != NULL)
        _gnmem_free(data);
    return error;
}

gn_error gn_edb_im_store_univ_header(const gn_char *path, gn_univ_header *header)
{
    gn_handle fd;
    int attr;
    gn_error error;

    if (path == NULL || header == NULL)
        return IMERR(GNERR_BADARG);
    attr = _gnfs_get_attr(path);
    error = _gnfs_set_attr(path, 3);
    if (error)
        return IMERR(GNERR_FAILED);
    fd = _gnfs_open(path, 4);
    if (fd == GN_INVALID_FD)
        return gnfs_get_error();
    error = gn_edb_im_store_univ_header_fd(fd, header);
    _gnfs_close(fd);
    _gnfs_set_attr(path, attr);
    return error;
}

gn_error gn_edb_im_store_univ_header_fd(gn_handle fd, gn_univ_header *header)
{
    if (fd == GN_INVALID_FD || header == NULL)
        return IMERR(GNERR_BADARG);
    _gnfs_seek(fd, 0, 0);
    if (_gnfs_write(fd, header, HEADER_SIZE) != HEADER_SIZE)
        return IMERR(GNERR_FAILED);
    _gnfs_commit(fd);
    return 0;
}

gn_error gn_edb_im_store_index_univ_header(const gn_char *path, gn_univ_header *header)
{
    gn_error error = 0;
    db_t db = NULL;
    int attr;

    if (path == NULL || header == NULL)
        return IMERR(GNERR_BADARG);
    attr = _gnfs_get_attr(path);
    error = _gnfs_set_attr(path, 3);
    if (error)
        return IMERR(GNERR_FAILED);
    error = db_open(&db, path, 3);
    if (error == 0)
        error = gn_edb_im_store_index_univ_header_db(db, header);
    if (db != NULL)
        db_close(db);
    _gnfs_set_attr(path, attr);
    return error;
}

gn_error gn_edb_im_store_index_univ_header_db(db_t db, gn_univ_header *header)
{
    gn_error error;

    if (db == NULL || header == NULL)
        return IMERR(GNERR_BADARG);
    error = db_set_userdata(db, header, HEADER_SIZE);
    if (error == 0)
        error = db_commit(db);
    return error;
}

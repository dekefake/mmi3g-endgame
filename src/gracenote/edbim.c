#include "gracenote.h"

#define GET_STATE(state, handle) do { (state) = (handle); } while (0)

#define IMERR(code) GN_ERROR(GNPKG_EDBIM, code)

#define MAX_PATH_LEN 260
#define MAX_DIR_LEN 238
#define HEADER_SIZE 0x1f0
#define COMPARE_BLOCK 1024

extern const gn_char str_empty[] __asm__("s_081fa7e4");
extern void *memset(void *, int, unsigned long);

gn_error gn_edb_im_open_db(gn_uint32 mode, void *handle)
{
    gn_edbim_state *state = handle;
    gn_error error = 0;
    gn_edbim_group *group = NULL;
    int fd = 0;
    gn_bool all_missing = 0;
    int readonly = 0;
    gn_edbim_file *file;
    gn_char *path = NULL;

    if (handle == NULL)
        return IMERR(GNERR_BADARG);
    edbim_reset_groups(state->groups);
    error = gn_edbim_open_check(mode, handle, &all_missing);
    if (error)
        return error;
    if (all_missing == 1 && (mode & 0x20))
        return 0;
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        for (file = group->files; file != NULL && file->type != 0; file++) {
            int open_mode;
            int attr;

            edbim_path_buf[0] = '\0';
            gn_strcpy(edbim_path_buf, state->path);
            gn_strcat(edbim_path_buf, file->name);
            path = edbim_path_buf;
            if (!_gnfs_exists(path)) {
                if ((mode & 2) && !(mode & 0x20) && (file->flags & GN_EDBIM_UPDATE)) {
                    if (file->create != NULL) {
                        error = file->create(&fd, path);
                        if (error)
                            return error;
                        if ((file->flags & GN_EDBIM_INDEX) && !(mode & 8))
                            file->db = (db_t)fd;
                        else
                            file->fd = fd;
                    } else if (!(file->flags & GN_EDBIM_INDEX)) {
                        file->fd = _gnfs_create(path, 4, 3);
                    }
                }
            } else {
                if ((mode & 2) && (file->flags & GN_EDBIM_UPDATE)) {
                    attr = 3;
                    open_mode = 4;
                    error = _gnfs_set_attr(path, attr);
                    if (error)
                        return error;
                } else {
                    open_mode = 1;
                    attr = 1;
                }
                if ((file->flags & GN_EDBIM_INDEX) && !(mode & 8)) {
                    if (file->open != NULL) {
                        readonly = attr == 1;
                        error = file->open(&file->db, path, readonly);
                    } else {
                        error = db_open(&file->db, path, attr);
                    }
                    if (error)
                        return error;
                } else {
                    if (file->open != NULL && !(mode & 8)) {
                        if (open_mode == 1)
                            readonly = 1;
                        file->open(&file->fd, path, readonly);
                    } else {
                        file->fd = _gnfs_open(path, open_mode);
                    }
                    if (file->fd == GN_INVALID_FD)
                        return gnfs_get_error();
                }
            }
        }
    }
    return 0;
}

void edbim_init_status(gn_edbim_file_status *status)
{
    if (status == NULL)
        return;
    status->missing = 0;
    status->error = 0;
    status->backup_missing = 0;
    status->backup_error = 0;
}

gn_error edbim_check_file_pair(gn_edbim_state *state, gn_edbim_file *file, gn_bool check_crc, gn_edbim_file_status *status)
{
    gn_char *path;
    gn_char *backup_path;
    gn_error error;
    gn_handle fd;
    gn_handle backup_fd;

    if (state == NULL || file == NULL || status == NULL)
        return IMERR(GNERR_BADARG);
    path = _gnmem_malloc(MAX_PATH_LEN);
    if (path == NULL)
        return IMERR(GNERR_NOMEM);
    gn_sprintf(path, "%s%s", state->path, file->name);
    error = edbim_check_file(path, file, check_crc, &status->error, &status->missing);
    if (error)
        return error;
    if (status->error && (file->flags & GN_EDBIM_UPDATE))
        status->error = IMERR(0x205);
    if ((file->flags & GN_EDBIM_BACKUP) && state->no_backup == 0 && check_crc == 1) {
        backup_path = _gnmem_malloc(MAX_PATH_LEN);
        if (backup_path == NULL)
            return IMERR(GNERR_NOMEM);
        gn_sprintf(backup_path, "%s%s", state->backup_path, file->backup_name);
        error = edbim_check_file(backup_path, file, check_crc, &status->backup_error, &status->backup_missing);
        if (error)
            return error;
        if (status->backup_error && (file->flags & GN_EDBIM_UPDATE))
            status->backup_error = IMERR(0x206);
        if (status->missing == 0 && status->backup_missing == 0 && status->backup_error == 0) {
            fd = _gnfs_open(path, 1);
            if (fd == GN_INVALID_FD)
                status->error = gnfs_get_error();
            backup_fd = _gnfs_open(backup_path, 1);
            if (backup_fd == GN_INVALID_FD)
                status->backup_error = gnfs_get_error();
            if (!edbim_files_equal(fd, backup_fd))
                status->backup_error = IMERR(0x203);
            _gnfs_close(fd);
            _gnfs_close(backup_fd);
        }
        if (backup_path != NULL)
            _gnmem_free(backup_path);
    }
    if (path != NULL)
        _gnmem_free(path);
    return 0;
}

gn_error edbim_process_files(gn_edbim_state *state, gn_int16 action)
{
    gn_char *path = NULL;
    gn_char *backup_path = NULL;
    gn_edbim_group *group;
    gn_edbim_file *file;

    if (state == NULL)
        return IMERR(GNERR_BADARG);
    if (state->no_backup == 1)
        return 0;
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        for (file = group->files; file != NULL && file->type != 0; file++) {
            if (!(file->flags & GN_EDBIM_BACKUP))
                continue;
            if (path != NULL)
                _gnmem_free(path);
            if (backup_path != NULL) {
                _gnmem_free(backup_path);
                backup_path = NULL;
            }
            edbim_path_buf[0] = '\0';
            gn_sprintf(edbim_path_buf, "%s%s", state->path, file->name);
            path = gn_strdup(edbim_path_buf);
            if (path == NULL)
                break;
            edbim_path_buf[0] = '\0';
            gn_sprintf(edbim_path_buf, "%s%s", state->backup_path, file->backup_name);
            backup_path = gn_strdup(edbim_path_buf);
            if (backup_path == NULL)
                break;
            switch (action) {
            case 1:
                gn_edbim_copy_file(path, backup_path);
                break;
            case 2:
                gn_edbim_copy_file(backup_path, path);
                break;
            case 3:
                edbim_delete_file(path);
                break;
            case 4:
                edbim_delete_file(backup_path);
                break;
            case 5:
                if (_gnfs_exists(path)) {
                    edbim_path_buf[0] = '\0';
                    gn_sprintf(edbim_path_buf, "%s%s", state->update_path, file->name);
                    gn_edbim_copy_file(edbim_path_buf, path);
                }
                break;
            }
            _gnmem_free(backup_path);
            backup_path = NULL;
            _gnmem_free(path);
            path = NULL;
        }
    }
    return 0;
}

gn_error edbim_check_groups(gn_edbim_state *state, gn_uint32 mode, gn_bool *all_missing)
{
    gn_error error = 0;
    int groups = 0;
    int missing_groups = 0;
    gn_error result = 0;
    int optional_groups = 0;
    int files;
    int missing;
    int backups;
    int backups_missing;
    gn_error backup_error;
    int all_backups_missing;
    int all_files_missing;
    gn_edbim_group *group;
    gn_edbim_file *file;
    gn_edbim_file_status status = {0};
    gn_bool updating = 0;

    if (state == NULL)
        return IMERR(GNERR_BADARG);
    if (mode & 2)
        updating = 1;
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        groups++;
        files = 0;
        missing = 0;
        backups = 0;
        backups_missing = 0;
        backup_error = 0;
        all_files_missing = 0;
        all_backups_missing = 0;
        group->mode = mode;
        for (file = group->files; file != NULL && file->type != 0; file++) {
            edbim_init_status(&status);
            if (edbim_check_file_pair(state, file, updating, &status))
                return 0;
            files++;
            if (status.missing == 1)
                missing++;
            if (status.error && group->status == 0)
                group->status = status.error;
            if ((file->flags & GN_EDBIM_BACKUP) && (mode & 2) && state->no_backup == 0) {
                backups++;
                if (status.backup_missing == 1)
                    backups_missing++;
                if (status.backup_error && backup_error == 0)
                    backup_error = status.backup_error;
            }
        }
        if (files != 0) {
            if (missing != 0) {
                if (files == missing) {
                    missing_groups++;
                    all_files_missing = 1;
                    if (group->flags & GN_EDBIM_OPTIONAL)
                        optional_groups++;
                    else if (group->flags & GN_EDBIM_UPDATE)
                        group->status = IMERR(0x201);
                    else
                        group->status = IMERR(0x20c);
                } else if (group->status == 0) {
                    if (group->flags & GN_EDBIM_UPDATE)
                        group->status = IMERR(0x205);
                    else
                        group->status = IMERR(0x204);
                }
            }
        } else {
            all_files_missing = 1;
        }
        if (backups != 0) {
            if (backups_missing != 0) {
                if (backups == backups_missing) {
                    all_backups_missing = 1;
                    if (!(group->flags & GN_EDBIM_OPTIONAL))
                        backup_error = IMERR(0x202);
                } else if (backup_error == 0) {
                    backup_error = IMERR(0x206);
                }
            }
        } else {
            all_backups_missing = 1;
        }
        if ((group->flags & GN_EDBIM_UPDATE) && (mode & 2) && state->no_backup == 0) {
            if (all_files_missing == 1 && all_backups_missing == 0 && group->status == 0)
                group->status = IMERR(0x201);
            else if (all_files_missing == 0 && all_backups_missing == 1 && backup_error == 0)
                backup_error = IMERR(0x202);
        }
        if (group->status) {
            if ((group->flags & GN_EDBIM_UPDATE) && (backup_error || all_backups_missing == 1))
                group->status = IMERR(0x207);
        } else if (backup_error) {
            if (group->flags & GN_EDBIM_BACKUP)
                group->status = backup_error;
        }
        if (result == 0)
            result = group->status;
    }
    if (groups != 0 && missing_groups != 0) {
        if (groups == missing_groups) {
            if (all_missing != NULL)
                *all_missing = 1;
        } else if (optional_groups != missing_groups && result == 0) {
            if (error)
                result = error;
            else
                result = IMERR(0x20d);
        }
    }
    return result;
}

gn_error edbim_repair_groups(gn_edbim_state *state)
{
    gn_error error = 0;
    gn_edbim_group *group;

    if (state == NULL)
        return IMERR(GNERR_BADARG);
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        if (group->status == 0)
            continue;
        switch (group->status) {
        case IMERR(0x201):
            error = edbim_process_files(state, 2);
            break;
        case IMERR(0x205):
            error = edbim_process_files(state, 2);
            break;
        case IMERR(0x202):
            error = edbim_process_files(state, 1);
            break;
        case IMERR(0x204):
            break;
        case IMERR(0x206):
            error = edbim_process_files(state, 1);
            break;
        case IMERR(0x207):
            error = edbim_process_files(state, 3);
            error = edbim_process_files(state, 4);
            break;
        case IMERR(0x203):
            error = edbim_process_files(state, 1);
            break;
        default:
            if (group->flags & GN_EDBIM_UPDATE) {
                error = edbim_process_files(state, 3);
                if (group->flags & GN_EDBIM_BACKUP)
                    error = edbim_process_files(state, 4);
            }
            break;
        }
    }
    return error;
}

gn_error gn_edbim_open_check(gn_uint32 mode, gn_edbim_state *state, gn_bool *all_missing)
{
    if (state == NULL)
        return IMERR(GNERR_BADARG);
    return edbim_check_groups(state, mode, all_missing);
}

void edbim_reset_groups(gn_edbim_group *groups)
{
    gn_edbim_group *group;
    gn_edbim_file *file;

    for (group = groups; group != NULL && group->id != 0; group++) {
        group->status = 0;
        for (file = group->files; file != NULL && file->type != 0; file++) {
            file->db = NULL;
            file->fd = GN_INVALID_FD;
        }
    }
}

gn_error edb_im_recover(void *handle)
{
    gn_error error = 0;
    gn_edbim_state *state = handle;

    if (state == NULL)
        return IMERR(GNERR_BADARG);
    edbim_reset_groups(state->groups);
    error = gn_edbim_open_check(2, handle, NULL);
    if (error)
        error = edbim_repair_groups(state);
    return error;
}

gn_error edb_im_reset_db(gn_edbim_state *state)
{
    gn_edbim_group *group;
    gn_edbim_file *file;

    if (state == NULL)
        return IMERR(GNERR_BADARG);
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        for (file = group->files; file != NULL && file->type != 0; file++) {
            file->db = NULL;
            file->fd = GN_INVALID_FD;
            if (file->flags & GN_EDBIM_UPDATE) {
                edbim_path_buf[0] = '\0';
                gn_sprintf(edbim_path_buf, "%s%s", state->path, file->name);
                edbim_delete_file(edbim_path_buf);
                edbim_path_buf[0] = '\0';
                gn_sprintf(edbim_path_buf, "%s%s", state->backup_path, file->backup_name);
                edbim_delete_file(edbim_path_buf);
            }
        }
    }
    return 0;
}

gn_error edb_im_revert_db(gn_edbim_state *state)
{
    if (state == NULL)
        return IMERR(GNERR_BADARG);
    if (state->no_backup == 1)
        return 0;
    return edbim_process_files(state, 2);
}

gn_error edb_im_backup_db(gn_edbim_state *state)
{
    if (state == NULL)
        return IMERR(GNERR_BADARG);
    if (state->no_backup == 1)
        return 0;
    return edbim_process_files(state, 1);
}

gn_bool edbim_files_equal(gn_handle a, gn_handle b)
{
    gn_uint8 buf_a[COMPARE_BLOCK];
    gn_uint8 buf_b[COMPARE_BLOCK];
    int size;
    gn_bool equal = 0;
    int *offsets = NULL;
    gn_uint16 i;
    gn_size read_a, read_b;

    if (a == GN_INVALID_FD) {
        if (b == GN_INVALID_FD)
            return 1;
        return 0;
    }
    if (b == GN_INVALID_FD)
        return 0;
    size = _gnfs_get_eof(a);
    if (size != _gnfs_get_eof(b))
        return 0;
    if (edbim_compare_samples == 0)
        return 1;
    if (edbim_compare_samples > 0 && size > edbim_compare_samples * COMPARE_BLOCK) {
        offsets = _gnmem_malloc(edbim_compare_samples * sizeof(*offsets));
        if (offsets == NULL) {
            goto done;
        }
        offsets[0] = 0;
        for (i = 1; i < edbim_compare_samples; i++)
            offsets[i] = i * (size / (edbim_compare_samples - 1)) - COMPARE_BLOCK / 2;
    }
    i = 0;
    while (1) {
        if (offsets != NULL) {
            if (i >= edbim_compare_samples)
                break;
            _gnfs_seek(a, offsets[i], 0);
            _gnfs_seek(b, offsets[i], 0);
        }
        if (_gnfs_tell(a) == size)
            break;
        read_a = _gnfs_read(a, buf_a, COMPARE_BLOCK);
        read_b = _gnfs_read(b, buf_b, COMPARE_BLOCK);
        if (read_a == -1 || read_b == -1) {
            equal = 0;
            goto done;
        }
        if (read_a != read_b) {
            equal = 0;
            goto done;
        }
        if (gnmem_memcmp(buf_a, buf_b, read_a) != 0) {
            equal = 0;
            goto done;
        }
        if (read_a < COMPARE_BLOCK)
            break;
        i++;
    }
    equal = 1;
done:
    if (offsets != NULL)
        _gnmem_free(offsets);
    return equal;
}

gn_error gn_edbim_copy_file(const gn_char *from, const gn_char *to)
{
    gn_error error = 0;
    gn_char message[64];

    message[0] = str_empty[0];
    memset(message + 1, 0, sizeof(message) - 1);
    if (to == NULL || from == NULL)
        return IMERR(GNERR_BADARG);
    if (gn_strcmp(to, from) == 0)
        return 0;
    if (_gnfs_exists(to) == 1) {
        if (_gnfs_get_attr(to) != 3) {
            error = _gnfs_set_attr(to, 3);
            if (error)
                return error;
        }
        error = _gnfs_delete(to);
        if (error)
            return error;
    }
    if (_gnfs_exists(from) == 1) {
        error = _gnfs_copy_file(from, to);
        if (error)
            gn_sprintf(message, "copying %s to %s", from, to);
    }
    return error;
}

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

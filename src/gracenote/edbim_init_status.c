#include "gracenote.h"

#define IMERR(code) GN_ERROR(GNPKG_EDBIM, code)

#define MAX_PATH_LEN 260
#define MAX_DIR_LEN 238
#define HEADER_SIZE 0x1f0
#define COMPARE_BLOCK 1024

void edbim_init_status(gn_edbim_file_status *status)
{
    if (status == NULL)
        return;
    status->missing = 0;
    status->error = 0;
    status->backup_missing = 0;
    status->backup_error = 0;
}

const gn_char str_s_s[] = "%s%s";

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
    gn_sprintf(path, str_s_s, state->path, file->name);
    error = edbim_check_file(path, file, check_crc, &status->error, &status->missing);
    if (error)
        return error;
    if (status->error && (file->flags & GN_EDBIM_UPDATE))
        status->error = IMERR(0x205);
    if ((file->flags & GN_EDBIM_BACKUP) && state->no_backup == 0 && check_crc == 1) {
        backup_path = _gnmem_malloc(MAX_PATH_LEN);
        if (backup_path == NULL)
            return IMERR(GNERR_NOMEM);
        gn_sprintf(backup_path, str_s_s, state->backup_path, file->backup_name);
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
            gn_sprintf(edbim_path_buf, str_s_s, state->path, file->name);
            path = gn_strdup(edbim_path_buf);
            if (path == NULL)
                break;
            edbim_path_buf[0] = '\0';
            gn_sprintf(edbim_path_buf, str_s_s, state->backup_path, file->backup_name);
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
                    gn_sprintf(edbim_path_buf, str_s_s, state->update_path, file->name);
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

#include "gracenote.h"

#define GET_STATE(state, handle) do { (state) = (handle); } while (0)

#define IMERR(code) GN_ERROR(GNPKG_EDBIM, code)

#define MAX_PATH_LEN 260
#define MAX_DIR_LEN 238
#define HEADER_SIZE 0x1f0
#define COMPARE_BLOCK 1024

extern void *memset(void *, int, unsigned long);

gn_error gn_edb_im_create_state(gn_uint32 selector, gn_edb_cfg *cfg, gn_edbim_state **out)
{
    gn_edbim_state *state;
    gn_error error;

    if (out == NULL)
        return IMERR(GNERR_BADARG);
    state = _gnmem_malloc(sizeof(*state));
    if (state == NULL)
        return IMERR(GNERR_NOMEM);
    gnmem_memset(state, 0, sizeof(*state));
    state->selector = selector;
    error = gn_edb_im_configure(cfg, state);
    if (error)
        return error;
    if ((selector & 0xfff) == 1) {
        if ((selector & 0xff000) == 0x1000) {
            if (selector & 0x800000) {
                if (selector & 0x100000)
                    state->groups = toc_groups_1_ext;
                else
                    return IMERR(GNERR_BADARG);
            } else if (selector & 0x100000) {
                state->groups = toc_groups_1;
            } else if (selector & 0x200000) {
                state->groups = toc_groups_2;
            } else {
                state->groups = toc_groups;
            }
        } else if ((selector & 0xff000) == 0x2000) {
            state->groups = toc_cache_groups;
        }
    } else if ((selector & 0xfff) == 2) {
        if ((selector & 0xff000) == 0x1000)
            state->groups = dvd_groups;
        else if ((selector & 0xff000) == 0x2000)
            state->groups = dvd_cache_groups;
    }
    *out = state;
    return 0;
}

void edb_im_set_update_state(gn_edbim_state *state, gn_uint16 update_state)
{
    if (state->groups != NULL)
        *(gn_uint16 *)&state->groups->flags = update_state;
}

void edb_im_set_update_state_2(gn_edbim_state *state, gn_uint16 update_state)
{
    if (state != NULL)
        state->update_state = update_state;
}

gn_error gn_edb_im_configure(gn_edb_cfg *cfg, gn_edbim_state *state)
{
    gn_char *path;

    if (state == NULL || cfg == NULL)
        return IMERR(GNERR_BADARG);
    if (cfg->path_set == 1) {
        path = cfg->path;
        if (path != NULL && path[0] != '\0' && gn_strlen(path) > MAX_DIR_LEN)
            return IMERR(GNERR_BADARG);
        state->path[0] = '\0';
        if (path != NULL)
            gn_strcpy(state->path, path);
    }
    if (cfg->no_backup_set == 1)
        state->no_backup = cfg->no_backup;
    if (cfg->backup_path_set == 1) {
        gn_char *backup = cfg->backup_path;

        if (backup != NULL && backup[0] != '\0' && gn_strlen(backup) > MAX_DIR_LEN)
            return IMERR(GNERR_BADARG);
        state->backup_path[0] = '\0';
        if (backup != NULL)
            gn_strcpy(state->backup_path, backup);

    }
    return 0;
}

gn_error gn_edb_im_get_cfg(void *handle, gn_edbim_cfg *cfg)
{
    gn_error error = 0;
    gn_edbim_state *state;

    GET_STATE(state, handle);
    if (state != NULL && cfg != NULL) {
        gn_strcpy(cfg->backup_path, state->backup_path);
        gn_strcpy(cfg->path, state->path);
        cfg->no_backup = state->no_backup;
        return error;
    }
    return IMERR(GNERR_BADARG);
}

gn_error gn_edb_im_load_revision_level(gn_revision_level *level, gn_edbim_state *state)
{
    gn_univ_header header = {0};
    gn_char *path;
    gn_error error;

    if (level == NULL || state == NULL)
        return IMERR(GNERR_BADARG);
    path = gn_edb_im_get_file_path(0x814, state);
    if (path != NULL && _gnfs_exists(path) == 1) {
        error = gn_edb_im_load_univ_header(path, &header);
        if (error == 0)
            level->revision = header.revision;
    }
    path = gn_edb_im_get_file_path(0x914, state);
    if (path != NULL) {
        if (_gnfs_exists(path) == 1) {
            error = gn_edb_im_load_univ_header(path, &header);
            if (error)
                return error;
        }
        level->package_count = header.package_count;
        if (header.package_count)
            gnmem_memcpy(level->packages, header.packages, header.package_count * sizeof(gn_uint16));
    }
    return 0;
}

void gn_edbim_set_filedb_handle(gn_edbim_state *state, int type, int handle)
{
    gn_edbim_group *group;
    gn_edbim_file *file;

    if (state == NULL)
        return;
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        for (file = group->files; file != NULL && file->type != 0; file++) {
            if (file->type == type) {
                if (file->flags & GN_EDBIM_INDEX)
                    file->db = (db_t)handle;
                else
                    file->fd = handle;
                break;
            }
        }
    }
}

db_t gn_edbim_get_db_handle(gn_edbim_state *state, int type)
{
    gn_edbim_group *group;
    gn_edbim_file *file;

    if (state == NULL)
        return NULL;
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        for (file = group->files; file != NULL && file->type != 0; file++) {
            if (file->type == type) {
                if (file->flags & GN_EDBIM_INDEX)
                    return file->db;
                return NULL;
            }
        }
    }
    return NULL;
}

gn_handle gn_edbim_get_file_handle(gn_edbim_state *state, int type)
{
    gn_edbim_group *group;
    gn_edbim_file *file;

    if (state == NULL)
        return GN_INVALID_FD;
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        for (file = group->files; file != NULL && file->type != 0; file++) {
            if (file->type == type) {
                if ((file->flags & GN_EDBIM_DATA) || (group->mode & 8))
                    return file->fd;
                return GN_INVALID_FD;
            }
        }
    }
    return GN_INVALID_FD;
}

int gn_edbim_set_create_call(gn_edbim_state *state, int type, gn_edbim_create_fn create)
{
    gn_edbim_group *group;
    gn_edbim_file *file;

    if (state == NULL)
        return -1;
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        for (file = group->files; file != NULL && file->type != 0; file++) {
            if (file->type == type) {
                file->create = create;
                break;
            }
        }
    }
    return 0;
}

int gn_edbim_set_open_call(gn_edbim_state *state, int type, gn_edbim_open_fn open)
{
    gn_edbim_group *group;
    gn_edbim_file *file;

    if (state == NULL)
        return -1;
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        for (file = group->files; file != NULL && file->type != 0; file++) {
            if (file->type == type) {
                file->open = open;
                break;
            }
        }
    }
    return 0;
}

gn_error edb_im_get_db_handles(gn_edb *edb, db_t *dvd_db, gn_handle *dvd_fd)
{
    if (edb == NULL || dvd_db == NULL || dvd_fd == NULL)
        return IMERR(GNERR_BADARG);
    if (edb->dvd_db == NULL)
        return IMERR(0x208);
    if (edb->dvd_fd == 0)
        return IMERR(0x208);
    *dvd_db = edb->dvd_db;
    *dvd_fd = edb->dvd_fd;
    return 0;

}

gn_error edb_im_get_cantadb_upd_handle(void)
{
    return IMERR(GNERR_NOTFOUND);
}

gn_error gn_edb_im_update_wrapup(gn_edbim_state *state)
{
    if (state == NULL)
        return IMERR(GNERR_BADARG);
    if (state->update_state != 10) {
        if (state->update_state != 9)
            edbim_update_attributes(state, 1);
        return IMERR(9);
    }
    edbim_update_attributes(state, 3);
    state->update_state = 0;
    return edbim_process_files(state, 1);
}

gn_error edbim_update_attributes(gn_edbim_state *state, gn_uint16 what)
{
    gn_error error = 0;
    gn_edbim_group *group;
    gn_edbim_file *file;

    if (state == NULL)
        return -1;
    for (group = state->groups; group != NULL && group->id != 0; group++) {
        for (file = group->files; file != NULL && file->type != 0; file++) {
            gn_char *path;

            if (file->flags & GN_EDBIM_UPDATE) {
                edbim_path_buf[0] = '\0';
                gn_strcpy(edbim_path_buf, state->path);
                gn_strcat(edbim_path_buf, file->name);
                path = edbim_path_buf;
                if (_gnfs_exists(path)) {
                    if ((file->flags & GN_EDBIM_INDEX) && (file->flags & GN_EDBIM_HEADER) && (what & 2))
                        error = reset_index_crc(path);
                    if (what & 1)
                        _gnfs_set_attr(path, 1);
                }
            }
        }
    }
    return error;
}

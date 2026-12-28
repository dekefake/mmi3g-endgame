#include "gracenote.h"

#define IMERR(code) GN_ERROR(GNPKG_EDBIM, code)

#define MAX_PATH_LEN 260
#define MAX_DIR_LEN 238
#define HEADER_SIZE 0x1f0
#define COMPARE_BLOCK 1024

extern const gn_char str_s_s[];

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
                gn_sprintf(edbim_path_buf, str_s_s, state->path, file->name);
                edbim_delete_file(edbim_path_buf);
                edbim_path_buf[0] = '\0';
                gn_sprintf(edbim_path_buf, str_s_s, state->backup_path, file->backup_name);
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

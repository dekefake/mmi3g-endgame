#include "gracenote.h"

#define IMERR(code) GN_ERROR(GNPKG_EDBIM, code)

#define MAX_PATH_LEN 260
#define MAX_DIR_LEN 238
#define HEADER_SIZE 0x1f0
#define COMPARE_BLOCK 1024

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

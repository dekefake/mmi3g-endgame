#include "gracenote.h"

#define IMERR(code) GN_ERROR(GNPKG_EDBIM, code)

#define MAX_PATH_LEN 260
#define MAX_DIR_LEN 238
#define HEADER_SIZE 0x1f0
#define COMPARE_BLOCK 1024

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

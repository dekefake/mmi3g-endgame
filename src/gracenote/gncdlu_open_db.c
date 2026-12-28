#include "gracenote.h"

#define LLUERR(code) GN_ERROR(GNPKG_LLU, code)
#define LLU_REPACK(error) (((error) & 0xffff) | GN_ERROR(GNPKG_LLU, 0))

#define LOOKUP_OFFSETS 0x10
#define LOOKUP_ID 0x20
#define LOOKUP_TEXT 0x40
#define LOOKUP_TOC 0x80
#define LOOKUP_TRACK 0x100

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

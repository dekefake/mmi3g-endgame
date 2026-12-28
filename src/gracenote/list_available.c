#include "gracenote.h"

#define LISTERR(code) GN_ERROR(GNPKG_LIST, code)

#define LIST_KEY(info) (((info)->id & 0xffff) << 24)
#define LIST_KEY_MASK 0xff000000

#define ERROR_CODE(error) ((error) & 0xffff)

gn_error gn_list_available(gn_uint32 id, gn_bool *available)
{
    gn_error error;
    gn_list_info *info;
    gn_lsdb_hdr hdr = {0};

    if (available == NULL)
        return LISTERR(GNERR_BADARG);
    *available = 0;
    info = gn_get_list_info(id);
    if (info == NULL)
        return LISTERR(GNERR_NOTFOUND);
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return 0;
    }
    if (error == 0) {
        error = gn_lsdb_get_hdr(info->db->lsdb, 0, LIST_KEY(info), &hdr);
        if (error == 0 && hdr.count != 0)
            *available = 1;
        list_db_close(info->db, 1);
    }
    return error;
}

gn_error gn_list_info_select(gn_uint32 id, gn_list_info *info)
{
    if (info == NULL)
        return LISTERR(GNERR_BADARG);
    if (info->id == id)
        return 0;
    if (((info->id & 0xffff) == (id & 0xffff) || (id & 0xffff) == 0xffff)
        && ((info->id & id & 0xff0000) != 0 || (id & 0xff0000) == 0))
        return 0;
    return LISTERR(GNERR_NOTFOUND);
}

gn_error gn_list_info_available(gn_list_info *info, gn_bool *available)
{
    gn_error error;
    gn_lsdb_hdr hdr = {0};

    if (info == NULL || available == NULL)
        return LISTERR(GNERR_BADARG);
    *available = 0;
    error = list_db_open(info->db, 1);
    if (ERROR_CODE(error) == GNERR_NOFILE) {
        list_db_close(info->db, 1);
        return 0;
    }
    if (error == 0) {
        error = gn_lsdb_get_hdr(info->db->lsdb, 0, LIST_KEY(info), &hdr);
        if (error == 0 && hdr.count != 0)
            *available = 1;
        if (ERROR_CODE(error) == GNERR_NOTFOUND) {
            if (info->map_only && info->map_id != 0)
                gn_map_available(info->map_id, available);
            error = 0;
        }
        list_db_close(info->db, 1);
    }
    return error;
}

gn_error gn_lists_available(gn_uint32 id, gn_bool *available)
{
    gn_list_info *info;

    if (available == NULL)
        return LISTERR(GNERR_BADARG);
    if (!lists_initialized)
        return LISTERR(GNERR_NOTREADY);
    info = list_infos;
    while (info->id != 0) {
        if (gn_list_info_select(id, info) == 0) {
            gn_error error = gn_list_info_available(info, available);

            if (error)
                return error;
            if (!*available)
                break;
        }
        info++;
    }
    return 0;
}

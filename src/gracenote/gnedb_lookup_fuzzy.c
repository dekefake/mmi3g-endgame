#include "gracenote.h"

#define EDBERR(code) GN_ERROR(GNPKG_EDB, code)
#define EDBERR_CORRUPT 0x441
#define EDBERR_DECRYPT 0x442
#define EDBERR_UNCOMPRESS 0x444
#define EDBERR_BADFORMAT 0x445
#define IS_UPDATE_DATA(entry) (((entry)->flags & 0xffff0000) == 0x10000)

gn_error gnedb_lookup_fuzzy(void *handle, const gn_fuzzy_value *value, void *data, gnedb_lookup_fn callback)
{
    gn_error error;
    gn_error status = DBERR(GNERR_NOTFOUND);
    gn_fuzzy_key key;
    gn_edb *edb;

    error = _edb_check_status_handle(handle, &edb, 1);
    if (error)
        return error;
    edb->callback = callback;
    edb->callback_data = data;
    fval2fvals(value, &key);
    if (edb->dvd_db != NULL) {
        error = db_fetch_records(edb->dvd_db, edb_fetch_callback, edb, 2, &key, sizeof(key));
        status = error;
    }
    if (status == DBERR(GNERR_NOTFOUND) || status == 0) {
        if (edb->toc_db != NULL)
            error = db_fetch_records(edb->toc_db, edb_fetch_callback, edb, 2, &key, sizeof(key));
    }
    edb->callback = NULL;
    edb->callback_data = NULL;
    return error;
}

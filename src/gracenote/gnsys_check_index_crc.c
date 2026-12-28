#include "gracenote.h"

#define EDBERR(code) GN_ERROR(GNPKG_EDB, code)
#define EDBERR_CORRUPT 0x441
#define EDBERR_DECRYPT 0x442
#define EDBERR_UNCOMPRESS 0x444
#define EDBERR_BADFORMAT 0x445
#define IS_UPDATE_DATA(entry) (((entry)->flags & 0xffff0000) == 0x10000)

gn_error gnsys_check_index_crc(gn_uint32 selector)
{
    return check_index_crc_db(selector);
}

gn_error check_index_crc_db(gn_uint32 selector)
{
    return 0;
}

gn_error reset_index_crc(const gn_char *path)
{
    return 0;
}

gn_error crc32_file(const gn_char *path, gn_uint32 *crc, gn_uint32 offset)
{
    return 0;
}

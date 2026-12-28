#include "gracenote.h"

#define INITERR(code) GN_ERROR(0, code)
#define ERROR_CODE(error) ((error) & 0xffff)

gn_error gninit_check_index_crc(gn_uint32 selector)
{
    return gnsys_check_index_crc(selector);
}

#include "gracenote.h"

#define OLUERR(code) GN_ERROR(GNPKG_LLU, code)
#define ERROR_CODE(error) ((error) & 0xffff)
#define OLUERR_TOOSMALL 10
#define OLUERR_NOLINK 0x242
#define FREE(p)          \
    if ((p) != NULL) {   \
        _gnmem_free(p);  \
        (p) = NULL;      \
    }

gn_error olu_free_validation(struct gn_validation **validation)
{
    if (*validation != NULL) {
        gn_GCSP_destroy_validation(*validation);
        _gnmem_free(*validation);
        *validation = NULL;
    }
    return 0;
}

#include "wmapro_alg.h"

int wmapro_check_handle(const WmaProObject *object)
{
    if (object == 0)
        return -1;

    return object->functions->implementation_id == &wmapro_ialg_fxns ? 0 : -1;
}

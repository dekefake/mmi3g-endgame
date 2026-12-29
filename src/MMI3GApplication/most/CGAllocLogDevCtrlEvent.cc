/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGAllocLogDevCtrl.h"


void CGAllocLogDevCtrl::handleEvent(const CLogDevEvent &event)
{
    switch (event.m_reason) {
    case REASON_RESULT:
        switch (event.m_function) {
        case FUNCTION_ALLOCATE:
            processAllocateResult(event);
            break;
        case FUNCTION_DEALLOCATE:
            processDeallocateResult(event);
            break;
        case FUNCTION_EXT_ALLOCATE:
            processExtAllocateResult(event);
            break;
        case FUNCTION_EXT_DEALLOCATE:
            processExtDeallocateResult(event);
            break;
        default:
            processEvent(event);
            break;
        }
        break;
    case REASON_TIMEOUT:
        switch (event.m_function) {
        case FUNCTION_ALLOCATE:
            processAllocateTimeout(event);
            break;
        case FUNCTION_DEALLOCATE:
            processDeallocateTimeout(event);
            break;
        case FUNCTION_EXT_ALLOCATE:
            processExtAllocateTimeout(event);
            break;
        case FUNCTION_EXT_DEALLOCATE:
            processExtDeallocateTimeout(event);
            break;
        default:
            processEvent(event);
            break;
        }
        break;
    case REASON_ERROR:
        switch (event.m_function) {
        case FUNCTION_ALLOCATE:
            processAllocateError(event);
            break;
        case FUNCTION_DEALLOCATE:
            processDeallocateError(event);
            break;
        case FUNCTION_EXT_ALLOCATE:
            processExtAllocateError(event);
            break;
        case FUNCTION_EXT_DEALLOCATE:
            processExtDeallocateError(event);
            break;
        default:
            processEvent(event);
            break;
        }
        break;
    default:
        processEvent(event);
        break;
    }
}

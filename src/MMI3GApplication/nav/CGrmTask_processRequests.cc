/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGrmTask.h"

int isPowerDown() __asm__("FUN_0820992c");
void waitForPowerUp() __asm__("FUN_08209940");
void suspendRoutes(CRouteManager *routes) __asm__("FUN_081fd580");
void confirmDatabase(CNavDatabase *database) __asm__("FUN_08ebbbec");
struct SPosTrace;
void navTrace(SPosTrace *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern SPosTrace taskTrace __asm__("d_09b0dac8");
extern const char textPowerUp[] __asm__("s_0941c464");

void CGrmTask::processRequests()
{
    if (isPowerDown()) {
        suspendRoutes(m_routes);
        confirmDatabase(&m_database);
        ::waitForPowerUp();
        navTrace(&taskTrace, textPowerUp);
        initialize();
    }
}

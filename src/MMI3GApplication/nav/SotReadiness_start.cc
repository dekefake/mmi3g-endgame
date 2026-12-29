/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotNavigation.h"

class CDatabaseService {
public:
    virtual int isOpen(), v1(), isReady(), stop();
};

CDatabaseService *databaseService() __asm__("FUN_08ea9b94");
extern int isDatabaseOpen __asm__("d_09a5c2c8");
extern char sotDatabase[] __asm__("d_09d70750");
int openXacDatabase(void *database) __asm__("FUN_0827d974");
int openMapDatabase() __asm__("FUN_08ec0e3c");
int setMapLayerFilter(int layer) __asm__("FUN_0827275c");

void SotReadiness::start()
{
    isDatabaseOpen = databaseService()->isOpen();
    if (isDatabaseOpen) {
        openXacDatabase(sotDatabase);
        openMapDatabase();
        setMapLayerFilter(2);
    }
}

void SotReadiness::update()
{
    if (!isDatabaseOpen) {
        isDatabaseOpen = databaseService()->isOpen();
        if (!isDatabaseOpen)
            return;
        openXacDatabase(sotDatabase);
        openMapDatabase();
        setMapLayerFilter(2);
    }
    if (!databaseService()->isReady())
        restart();
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGrmTask.h"

class CDatabaseService {
public:
    virtual int isOpen(), v1(), isReady(), stop();
};

CDatabaseService *databaseService() __asm__("FUN_08ea9b94");
void confirmDatabase(CNavDatabase *database) __asm__("FUN_08ebbbec");

class CDatabaseUser {
public:
    virtual void v0(), v1();
    virtual void opened();
};

struct SDatabaseUser {
    int m_0[5945];
    int m_isOpen;
};

void CNavDatabase::refresh()
{
    SDatabaseUser *user = (SDatabaseUser *)this;
    if (!user->m_isOpen) {
        user->m_isOpen = databaseService()->isOpen();
        if (!user->m_isOpen)
            return;
        ((CDatabaseUser *)this)->opened();
    }
    if (!databaseService()->isReady())
        confirmDatabase(this);
}

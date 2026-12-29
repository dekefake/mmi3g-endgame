/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CSwdlContainer;
class SSwdlContainerListEntry;

class CSWDLDevCtrlProgress {
public:
    void clearPendingDevices(const CHBString &device) __asm__("FUN_0861e2e4");
    void clearRequestedDevices(const CHBString &device) __asm__("FUN_0861e374");
    void clearReconnectingDevices(const CHBString &device) __asm__("FUN_0861e404");
    void stopFlashTimer(const CHBString &text) __asm__("FUN_0861e518");
};

class CSwdlContainerList {
public:
    SSwdlContainerListEntry &doAt(int index) __asm__("FUN_0861e1c4");
    CSwdlContainer **at(int index) __asm__("FUN_0861e1fc");
};

class SSwdlContainerListEntry {
public:
    int m_0;
    CSwdlContainer *m_4;
};

CSwdlContainer **CSwdlContainerList::at(int index)
{
    return &doAt(index).m_4;
}

void CSWDLDevCtrlProgress::stopFlashTimer(const CHBString &text)
{
    clearReconnectingDevices(text);
    clearRequestedDevices(text);
    clearPendingDevices(text);
}

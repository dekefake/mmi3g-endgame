/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CSwdlLock.h"
#include "CSwdlString.h"

class CASWDLMmiSystemAdapterTarget {
public:
    void setActiveDevice(const CSwdlString &name) __asm__("FUN_086d7f14");
    void setTargetName(const CSwdlString &name) __asm__("FUN_086d828c");

private:
    char m_0[32];
    CSwdlString m_targetName;
    char m_44[12];
    CSwdlString m_activeDevice;
    char m_68[8];
    CSwdlMutex *m_mutex;
};

void CASWDLMmiSystemAdapterTarget::setActiveDevice(const CSwdlString &name)
{
    CSwdlLock lock(m_mutex);
    m_activeDevice = name;
}

void CASWDLMmiSystemAdapterTarget::setTargetName(const CSwdlString &name)
{
    CSwdlLock lock(m_mutex);
    m_targetName = name;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceSurfaceData __asm__("d_09d8ab60");
struct SMutex;
int lockMutex(SMutex *mutex) __asm__("FUN_0804c770");
int unlockMutex(SMutex *mutex) __asm__("FUN_0804bd28");

struct SMutex {
    int m_0[2];
};

class CMutexLock
{
public:
    CMutexLock(SMutex *mutex) : m_mutex(mutex) { lockMutex(m_mutex); }

    ~CMutexLock() { unlockMutex(m_mutex); }

    SMutex *m_mutex;
};

class CGSurfaceData
{
public:
    void freeObsoleteAccessors() __asm__("FUN_09346ee8");
    void requestNext() __asm__("FUN_09347048");
    void update() __asm__("FUN_09347234");
    int m_0[6];
    SMutex m_mutex;
};

void CGSurfaceData::update()
{
    CHBTrace trace(&traceSurfaceData);
    CMutexLock lock(&m_mutex);
    freeObsoleteAccessors();
    requestNext();
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
class CSwdlMutex;

class CSwdlFlashAccess {
public:
    void close() __asm__("FUN_086e3080");

    int m_pad;
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

extern CSwdlMutex g_swdlMutex __asm__("d_09cf588c");

void releaseFlashAccess(CSwdlFlashAccess *) __asm__("FUN_086e2ee8");
void handle(CSwdlFlashAccess *) __asm__("FUN_086e2f34");
void releaseFlashLock(CSwdlFlashAccess *) __asm__("FUN_086e2fec");
void handle2(CSwdlFlashAccess *) __asm__("FUN_086e3038");

void CSwdlFlashAccess::close()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    if (m_value)
        releaseFlashAccess(this);
    if (m_value2)
        releaseFlashLock(this);
    if (m_value3)
        handle(this);
    if (m_value4)
        handle2(this);
}

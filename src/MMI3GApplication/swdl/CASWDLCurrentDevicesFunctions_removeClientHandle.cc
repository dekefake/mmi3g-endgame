/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
class CSwdlMutex;

class CSwdlIntMap {
public:
    void remove(int) __asm__("FUN_086620f0");
};

class CDSITimeHistogram : public CSwdlIntMap {
public:
    int find(const unsigned &) __asm__("FUN_0865f2b8");
};

class CASWDLCurrentDevices {
public:
    void removeClientHandle(unsigned value) __asm__("FUN_086621d0");
    void removeInstance(unsigned value) __asm__("FUN_0866222c");

    int m_pad[118];
    CDSITimeHistogram m_dsiTimeHistogram;
    int m_pad2[170];
    CDSITimeHistogram m_dsiTimeHistogram2;
    int m_pad3[114];
    CSwdlMutex *m_swdlMutex;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

void CASWDLCurrentDevices::removeClientHandle(unsigned value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    int index = m_dsiTimeHistogram2.find(value);
    if (index != -1)
        m_dsiTimeHistogram2.remove(index);
}

void CASWDLCurrentDevices::removeInstance(unsigned value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    int index = m_dsiTimeHistogram.find(value);
    if (index != -1)
        m_dsiTimeHistogram.remove(index);
}

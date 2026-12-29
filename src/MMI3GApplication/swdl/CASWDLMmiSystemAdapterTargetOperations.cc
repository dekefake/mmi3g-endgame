/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CSwdlLockC1Ei=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */

class CASWDLMmiSystemAdapterTarget;
class CSwdlLock;

class CASWDLMmiSystemAdapterTarget {
public:
    int base28Slot2() __asm__("FUN_086d7d34");
    void base28Slot3(int) __asm__("FUN_086d7d74");
    int base28Slot13() __asm__("FUN_086d7fe0");
    void base28Slot14(int) __asm__("FUN_086d8020");
    int base28Slot19() __asm__("FUN_086d8208");
    void base28Slot16(int) __asm__("FUN_086d8244");

    int m_pad0[17];
    int m_68;
    int m_72;
    int m_76;
};

class CSwdlLock {
public:
    CSwdlLock(int);
    ~CSwdlLock();

    int m_pad0[2];
};

void hbSleep(int) __asm__("FUN_08080784");

int CASWDLMmiSystemAdapterTarget::base28Slot2()
{
    CSwdlLock lock(m_76);
    return m_72;
}

void CASWDLMmiSystemAdapterTarget::base28Slot3(int value)
{
    CSwdlLock lock(m_76);
    m_72 = value;
}

int CASWDLMmiSystemAdapterTarget::base28Slot13()
{
    CSwdlLock lock(m_76);
    return m_68;
}

void CASWDLMmiSystemAdapterTarget::base28Slot14(int value)
{
    CSwdlLock lock(m_76);
    m_68 = value;
}

int CASWDLMmiSystemAdapterTarget::base28Slot19()
{
    CSwdlLock lock(m_76);
    return 1000;
}

void CASWDLMmiSystemAdapterTarget::base28Slot16(int value)
{
    CSwdlLock lock(m_76);
    hbSleep(value);
}

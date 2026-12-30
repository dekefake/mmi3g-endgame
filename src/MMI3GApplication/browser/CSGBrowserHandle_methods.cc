/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CBrowserHandleAC1Ei=0x0839b170 _ZN15CBrowserHandleBC1Ei=0x0839b1c8 _ZN15CBrowserHandleCC1Ei=0x0839b2b0 _ZN15CBrowserHandleDC1Ei=0x0839b308 _ZN17CBrowserPanelsPtrC1ERKS_=0x0839e490 _ZN21CBrowserWorkerContextC1Ev=0x083a126c atomic_add=0x0804992c */

class SData {
public:
    char m_data[4];
};

class CSGBrowserImpl {
public:
    void slot2(int value) __asm__("FUN_0839c754");

    char m_unused0[996];
    SData m_996;
};

class CBrowserPanelsPtr {
public:
    CBrowserPanelsPtr(const CBrowserPanelsPtr &other);
    CBrowserPanelsPtr &operator=(const CBrowserPanelsPtr &other) __asm__("FUN_0839e24c");

    int m_0;
};

class CBrowserHandleA {
public:
    CBrowserHandleA(int);
    ~CBrowserHandleA();

    char m_data0[4];
};

class CBrowserHandleB {
public:
    CBrowserHandleB(int);
    ~CBrowserHandleB();

    char m_data0[20];
};

class CBrowserHandleC {
public:
    CBrowserHandleC(int);
    ~CBrowserHandleC();

    char m_data0[4];
};

class CBrowserHandleD {
public:
    CBrowserHandleD(int);
    ~CBrowserHandleD();

    char m_data[4];
};

class CBrowserWorkerContext {
public:
    CBrowserWorkerContext();

    CBrowserHandleA m_0;
    CBrowserHandleB m_4;
    CBrowserHandleC m_24;
    CBrowserHandleD m_28;
};

class AllWindows {
public:
    int processEvent(int) __asm__("FUN_083aa104");
};

class CBrowserObserverPtr {
public:
    CBrowserObserverPtr &operator=(const CBrowserObserverPtr &other) __asm__("FUN_0839e34c");

    int m_0;
};

extern "C" {
int atomic_add(int, int);
}

void query(int value) __asm__("FUN_0839b34c");
void query2(int value) __asm__("FUN_0839b364");
AllWindows *browserSub(SData *) __asm__("FUN_0839c0b0");
CBrowserObserverPtr *clear(CBrowserObserverPtr *browserObserverPtr, CBrowserObserverPtr *browserObserverPtr2) __asm__("FUN_0839e4a8");

void query(int value)
{
    atomic_add(value, 1);
}

void query2(int value)
{
    atomic_add(value, 1);
}

void CSGBrowserImpl::slot2(int value)
{
    browserSub(&m_996)->processEvent(value);
}

CBrowserPanelsPtr::CBrowserPanelsPtr(const CBrowserPanelsPtr &other)
    : m_0(0)
{
    *this = other;
}

CBrowserObserverPtr *clear(CBrowserObserverPtr *browserObserverPtr, CBrowserObserverPtr *browserObserverPtr2)
{
    browserObserverPtr->m_0 = 0;
    return &(*browserObserverPtr = *browserObserverPtr2);
}

CBrowserWorkerContext::CBrowserWorkerContext()
    : m_0(0), m_4(0), m_24(0), m_28(0)
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBEventQueueD1Ev=0x08094c6a _ZN18CThreadContextBaseD1Ev=0x08076cb8 _ZN26SAddressbookNosibCompositeD1Ev=0x08076c90 _ZN5SDataD1Ev=0x0807faa4 _ZN8CHBMutexD1Ev=0x08081b8c */

class CHBEventQueue {
public:
    ~CHBEventQueue();

    char m_data0[12];
};

class CHBMutex {
public:
    ~CHBMutex();

    char m_data0[16];
};

class SAddressbookNosibComposite {
public:
    ~SAddressbookNosibComposite();

    char m_data0[44];
};

class SData {
public:
    ~SData();

    char m_data[4];
};

class CThreadContextBase {
public:
    ~CThreadContextBase();

    CHBEventQueue m_0;
    CHBEventQueue m_12;
    CHBEventQueue m_24;
    CHBEventQueue m_36;
    CHBMutex m_48;
    SAddressbookNosibComposite m_64;
    SData m_108;
};

CThreadContextBase::~CThreadContextBase()
{
}

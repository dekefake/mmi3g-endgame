/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SMmeItem46C1Ev=0x087d93b0 _ZTV21CFolderTrackQueryData=0x0962b240 _ZN25CFolderTrackQueryDataDataD1Ev=0x087d9408 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN21CFolderTrackQueryDataD1Ev=0x087da0c0 */

#pragma interface

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();

    int m_4;
};

class CFolderTrackQueryDataData {
public:
    ~CFolderTrackQueryDataData();

    int m_0;
};

class CFolderTrackQueryData : public CHBDmsSqlClientListener {
public:
    virtual ~CFolderTrackQueryData();
    void releaseAll() __asm__("FUN_087d9fb4");

    CFolderTrackQueryDataData m_8;
};

class CMmeItem46Data {
public:
    int m_0;
};

class SMmeItem46 {
public:
    SMmeItem46();

    int m_0;
    CMmeItem46Data m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

SMmeItem46::SMmeItem46()
{
    m_0 = 0;
    hbMemset(&m_4, 0, 16);
}

CFolderTrackQueryData::~CFolderTrackQueryData()
{
    releaseAll();
}

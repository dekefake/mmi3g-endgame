/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SMmeItem45C1Ev=0x087d7dc8 _ZTV21CFolderCountQueryData=0x0962ac04 _ZN25CFolderCountQueryDataDataD1Ev=0x087d7e20 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN21CFolderCountQueryDataD1Ev=0x087d897c */

#pragma interface

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();

    int m_4;
};

class CFolderCountQueryDataData {
public:
    ~CFolderCountQueryDataData();

    int m_0;
};

class CFolderCountQueryData : public CHBDmsSqlClientListener {
public:
    virtual ~CFolderCountQueryData();
    void releaseAll() __asm__("FUN_087d8870");

    CFolderCountQueryDataData m_8;
};

class CMmeItem45Data {
public:
    int m_0;
};

class SMmeItem45 {
public:
    SMmeItem45();

    int m_0;
    CMmeItem45Data m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

SMmeItem45::SMmeItem45()
{
    m_0 = 0;
    hbMemset(&m_4, 0, 16);
}

CFolderCountQueryData::~CFolderCountQueryData()
{
    releaseAll();
}

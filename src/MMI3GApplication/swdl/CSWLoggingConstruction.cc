/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN15CSWUnusualEventD1Ev=0x086881b0 _ZTV19CSWUnusualEventList=0x095bda40 _ZN23CSWUnusualEventListDataD1Ev=0x086882ec _ZN19CSWUnusualEventListD1Ev=0x08688370 _ZTV10CSWLogging=0x095bdc04 _ZN10CSWLoggingC2EPv=0x08689e54 */

#pragma interface

class CASWDLString {
public:
    ~CASWDLString();

    int m_0;
};

class CSWLogging {
public:
    CSWLogging(void *value);
    virtual ~CSWLogging();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    void *m_24;
    int m_28;
};

class CSWUnusualEvent {
public:
    ~CSWUnusualEvent();

    CASWDLString m_0;
    int m_4[2];
    CASWDLString m_12;
    int m_16[2];
    CASWDLString m_24;
};

class CSWUnusualEventListData {
public:
    ~CSWUnusualEventListData();

    int m_0;
};

class CSWUnusualEventList {
public:
    virtual ~CSWUnusualEventList();

    CSWUnusualEventListData m_4;
};

CSWUnusualEvent::~CSWUnusualEvent()
{
}

CSWUnusualEventList::~CSWUnusualEventList()
{
}

CSWLogging::CSWLogging(void *value)
{
    m_4 = 1;
    m_8 = 1;
    m_12 = 1;
    m_24 = value;
    m_16 = 0;
    m_20 = 0;
    m_28 = 0;
}

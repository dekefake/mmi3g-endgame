/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CMostStandardFblockData2=0x0986b998 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN24CMostStandardFblockData2D0Ev=0x08e43a3c _ZdlPv=0x0807e414 _ZTV23CMostStandardFblockData=0x0986bac0 _ZN23CMostStandardFblockDataD0Ev=0x08e440e0 */

#pragma interface

class CMostConnection;

class CHBLogFuncMethodUnclassified {
public:
    virtual ~CHBLogFuncMethodUnclassified();

    int m_4[33];
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CMostStandardFblockData : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CMostStandardFblockData();

    CMostConnection *m_136;
    int m_140[73];
    CHBParaTag m_432;
    int m_436[5];
    CHBParaTag m_456;
    int m_460[5];
    CHBParaTag m_480;
};

class CMostStandardFblockData2 : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CMostStandardFblockData2();

    CMostConnection *m_136;
    int m_140[73];
    CHBParaTag m_432;
    int m_436[5];
    CHBParaTag m_456;
    int m_460[5];
    CHBParaTag m_480;
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CMostStandardFblockData2::~CMostStandardFblockData2()
{
    CViewContext::current()->release(m_136);
}

CMostStandardFblockData::~CMostStandardFblockData()
{
    CViewContext::current()->release(m_136);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV49CBluetoothSessionMethod210LogFuncPropUnclassified=0x09974084 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN49CBluetoothSessionMethod210LogFuncPropUnclassifiedD0Ev=0x08ff28cc _ZdlPv=0x0807e414 */

#pragma interface

class CMostConnection;

class CHBLogFuncPropUnclassified {
public:
    virtual ~CHBLogFuncPropUnclassified();

    int m_4[33];
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CBluetoothSessionMethod210LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    virtual ~CBluetoothSessionMethod210LogFuncPropUnclassified();

private:
    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CBluetoothSessionMethod210LogFuncPropUnclassified::~CBluetoothSessionMethod210LogFuncPropUnclassified()
{
    CViewContext::current()->release(m_136);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV27CHBLogFuncCreateDataChannel=0x09804a74 _ZN29CLogFuncCreateDataChannelDataD1Ev=0x08c6c624 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN27CHBLogFuncCreateDataChannelD1Ev=0x08c6c6bc _ZN27CHBLogFuncCreateDataChannelD0Ev=0x08c6c63c _ZdlPv=0x0807e414 _ZTV16CHBLogFuncConfig=0x09804b28 _ZN16CHBLogFuncConfigD0Ev=0x08c6d27c */

#pragma interface

class CMostConnection;

class CHBLogFuncConfig {
public:
    virtual ~CHBLogFuncConfig();
};

class CHBLogFuncMethodUnclassified {
public:
    virtual ~CHBLogFuncMethodUnclassified();

    int m_4[33];
};

class CLogFuncCreateDataChannelData {
public:
    ~CLogFuncCreateDataChannelData();

    int m_0;
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CHBLogFuncCreateDataChannel : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CHBLogFuncCreateDataChannel();

    CMostConnection *m_136;
    int m_140[73];
    CHBParaTag m_432;
    int m_436[5];
    CHBParaTag m_456;
    int m_460[5];
    CHBParaTag m_480;
    int m_484[5];
    CLogFuncCreateDataChannelData m_504;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CHBLogFuncCreateDataChannel::~CHBLogFuncCreateDataChannel()
{
    CViewContext::current()->release(m_136);
}

CHBLogFuncConfig::~CHBLogFuncConfig()
{
}

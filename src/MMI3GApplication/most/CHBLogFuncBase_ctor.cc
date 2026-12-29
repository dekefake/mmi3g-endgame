/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CHBLogFuncBaseC1EP16CHBLogFuncConfig=0x08c6db48 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN15CHBTimerHandlerC2Ev=0x0808581c _ZN19CHBLogFuncListenersC1Ev=0x08c6db28 _ZN8CHBTimerC1EP15CHBTimerHandler=0x08094968 _ZTV14CHBLogFuncBase=0x09804b38 */
#pragma interface

class CHBTimerHandler {
public:
    CHBTimerHandler();
    virtual void vf00();

    int m_4[3];
};

class CHBTimer {
public:
    CHBTimer(CHBTimerHandler *handler);

    int m_0[4];
};

class CHBMemoryStream {
public:
    CHBMemoryStream();

    int m_0[6];
};

class CHBLogFuncListeners {
public:
    CHBLogFuncListeners();

    int m_0[4];
};

struct CHBLogFuncConfig;

class CHBLogFuncBase : public CHBTimerHandler {
public:
    CHBLogFuncBase(CHBLogFuncConfig *config);

private:
    int m_16;
    int m_20;
    short m_24;
    int m_28;
    char m_32;
    CHBMemoryStream m_36;
    int m_60;
    CHBTimer m_64;
    CHBTimer m_80;
    CHBTimer m_96;
    CHBTimer m_112;
    int m_128;
    int m_132;
    CHBLogFuncConfig *m_config;
    int m_140;
    CHBMemoryStream m_144;
    char m_168;
    int m_172;
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    CHBLogFuncListeners m_192;
    CHBTimer m_208;
    int m_224;
    int m_228;
};

CHBLogFuncBase::CHBLogFuncBase(CHBLogFuncConfig *config)
    : m_16(1), m_20(0), m_24(0), m_28(0), m_32(0), m_60(0), m_64(this), m_80(this), m_96(this), m_112(this), m_128(0), m_132(0), m_config(config), m_140(0), m_168(15), m_176(0), m_180(6), m_184(255), m_188(0), m_208(this), m_224(0), m_228(1)
{
}

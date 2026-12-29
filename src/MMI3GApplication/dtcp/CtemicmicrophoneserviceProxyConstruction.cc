/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CtemicmicrophoneserviceProxy=0x099708c0 _ZN12CtemicscpapiC2EPKc=0x089eab48 _ZN28CtemicmicrophoneserviceProxyC1EPKc=0x08fe384c */

#pragma interface

class Ctemicscpapi {
public:
    Ctemicscpapi(const char *text);
    virtual ~Ctemicscpapi();
};

class CtemicmicrophoneserviceProxy : public Ctemicscpapi {
public:
    CtemicmicrophoneserviceProxy(const char *text);
    virtual ~CtemicmicrophoneserviceProxy();
};

CtemicmicrophoneserviceProxy::CtemicmicrophoneserviceProxy(const char *text)
    : Ctemicscpapi(text)
{
}

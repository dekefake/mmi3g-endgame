/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSGMmeBrowseRequestEventC1ERK10CHBAddressi=0x0845f878 _ZN10CHBAddressD1Ev=0x0806b194 _ZN18CSGMmeRequestEventC1ERK10CHBAddressi=0x08467418 */
#include "CHBServiceEvents.h"

class CSGMmeBrowseRequestEvent : public CHBServiceEvent {
public:
    CSGMmeBrowseRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[8];
};

class CSGMmeRequestEvent : public CHBServiceEvent {
public:
    CSGMmeRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[30];
};

class CSGMmeBrowseProxy : public CHBServiceProxy {
public:
    CSGMmeBrowseRequestEvent *createRequest(int kind) __asm__("FUN_0845eb80");
};

class CSGMmeProxy : public CHBServiceProxy {
public:
    CSGMmeRequestEvent *createRequest(int kind) __asm__("FUN_08465b80");
};

CSGMmeBrowseRequestEvent *CSGMmeBrowseProxy::createRequest(int kind)
{
    return new CSGMmeBrowseRequestEvent(address(), kind);
}

CSGMmeRequestEvent *CSGMmeProxy::createRequest(int kind)
{
    return new CSGMmeRequestEvent(address(), kind);
}

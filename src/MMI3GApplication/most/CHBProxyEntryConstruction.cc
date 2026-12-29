/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV27CHBServiceResponseEventBase=0x093d4e04 _ZN14CHBRemoteEventD2Ev=0x080760a8 _ZN27CHBServiceResponseEventBaseD2Ev=0x08072310 _ZTV13CHBProxyEntry=0x093d4e30 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN13CHBProxyEntryC2EPKc=0x080724d8 */

#pragma interface

#include "CHBEventReceiver.h"

class CHBProxyEntry : public CHBEventReceiver {
public:
    CHBProxyEntry(const char *text);
    virtual ~CHBProxyEntry();
};

class CHBRemoteEvent {
public:
    virtual ~CHBRemoteEvent();
};

class CHBServiceResponseEventBase : public CHBRemoteEvent {
public:
    virtual ~CHBServiceResponseEventBase();
};

CHBServiceResponseEventBase::~CHBServiceResponseEventBase()
{
}

CHBProxyEntry::CHBProxyEntry(const char *text)
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09725d8c .LC1=0x0997d5d0 .LC2=0x0997d674 .LC3=0x0997eb54 .LC4=0x0997ecac .LC5=0x0997ed54 .LC6=0x09984700 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceCtemicphonemostdeviceCtrl __asm__("d_09d08e40");
extern const CHBTraceInfo traceSyncSourceResourceDescriptor __asm__("d_09d7d8ac");
extern const CHBTraceInfo traceSyncChannelResourceInfo __asm__("d_09d7d8d4");
extern const CHBTraceInfo traceSyncChannelResourceDescriptor __asm__("d_09d7d8e8");
extern const CHBTraceInfo traceSyncSourceResourceInfo __asm__("d_09d7dab0");

class CtemicphonemostdeviceCtrl {
public:
    void onSMSStorages() __asm__("FUN_089e5494");
};

class CSyncSourceResourceDescriptor {
public:
    int fillDescriptionMessage() __asm__("FUN_09033a50");
    int parseRequestMessage() __asm__("FUN_09033a90");
};

class CSyncChannelResourceInfo {
public:
    int fillInfoMessage() __asm__("FUN_09036a0c");
};

class CSyncChannelResourceDescriptor {
public:
    int fillDescriptionMessage() __asm__("FUN_09036d1c");
    int parseRequestMessage() __asm__("FUN_09036d5c");
};

class CSyncSourceResourceInfo {
public:
    int fillInfoMessage() __asm__("FUN_0904a2f8");
};

void CtemicphonemostdeviceCtrl::onSMSStorages()
{
    CHBTrace trace(&traceCtemicphonemostdeviceCtrl);
    trace.error("CtemicphonemostdeviceCtrl: onSMSStorages: the most subsystem should handle this !!\n");
}

int CSyncSourceResourceDescriptor::fillDescriptionMessage()
{
    CHBTrace trace(&traceSyncSourceResourceDescriptor);
    trace.error("CSyncSourceResourceDescriptor::fillDescriptionMessage(): This method shouldn't be called. This is a FATAL_ERROR! The RPM will not work properly after this message!");
    return -1;
}

int CSyncSourceResourceDescriptor::parseRequestMessage()
{
    CHBTrace trace(&traceSyncSourceResourceDescriptor);
    trace.error("CSyncSourceResourceDescriptor::parseRequestMessage(): This method shouldn't be called. This is a FATAL_ERROR! The RPM will not work properly after this message!");
    return 0;
}

int CSyncChannelResourceInfo::fillInfoMessage()
{
    CHBTrace trace(&traceSyncChannelResourceInfo);
    trace.error("CSyncChannelResourceInfo::fillInfoMessage(): This method shouldn't be called. This is a FATAL_ERROR! The RPM will not work properly after this message!");
    return -1;
}

int CSyncChannelResourceDescriptor::fillDescriptionMessage()
{
    CHBTrace trace(&traceSyncChannelResourceDescriptor);
    trace.error("CSyncChannelResourceDescriptor::fillDescriptionMessage(): This method shouldn't be called. This is a FATAL_ERROR! The RPM will not work properly after this message!");
    return -1;
}

int CSyncChannelResourceDescriptor::parseRequestMessage()
{
    CHBTrace trace(&traceSyncChannelResourceDescriptor);
    trace.error("CSyncChannelResourceDescriptor::parseRequestMessage(): This method shouldn't be called. This is a FATAL_ERROR! The RPM will not work properly after this message!");
    return 0;
}

int CSyncSourceResourceInfo::fillInfoMessage()
{
    CHBTrace trace(&traceSyncSourceResourceInfo);
    trace.error("CSyncSourceResourceInfo::fillInfoMessage(): This method shouldn't be called. This is a FATAL_ERROR! The RPM will not work properly after this message!");
    return -1;
}

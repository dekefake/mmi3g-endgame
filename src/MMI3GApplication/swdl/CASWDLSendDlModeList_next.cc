/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceSendDlModeNext __asm__("d_09ce527c");

struct CASWDLSendDlModeEntry;

class CASWDLSendDlModeList {
public:
    CASWDLSendDlModeEntry *next() __asm__("FUN_086c7df4");

private:
    CASWDLSendDlModeEntry *searchUnavailableEntries() __asm__("FUN_086c7d30");
    CASWDLSendDlModeEntry *searchAvailableEntries() __asm__("FUN_086c7bec");
    void checkForUnavailableDeviceIDs() __asm__("FUN_086c7c80");
};

CASWDLSendDlModeEntry *CASWDLSendDlModeList::next()
{
    CHBTrace trace(&traceSendDlModeNext);
    CASWDLSendDlModeEntry *entry = searchUnavailableEntries();
    checkForUnavailableDeviceIDs();
    return entry ? entry : searchAvailableEntries();
}

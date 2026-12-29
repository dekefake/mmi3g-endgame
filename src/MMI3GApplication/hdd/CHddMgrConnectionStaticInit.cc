/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cHddMgrConnection_openTrace=0x0853dc3c _GLOBAL__I_cHddMgrConnection_openTrace=0x0853dc20 _Z41__static_initialization_and_destruction_0ii=0x0853d9cc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CHddMgrEntryC1Ev=0x0853d0c4 _ZN18CConnectionHandlerC1EPi=0x0853d274 cConnectionHandler_connectTrace=0x09cdfc2c cConnectionHandler_fixConnectionTrace=0x09cdfc14 cConnectionHandler_freeConnectionTrace=0x09cdfc20 cConnectionHandler_getConnectionFDTrace=0x09cdfc38 cHddMgrConnection_callDevctlTrace=0x09cdfc50 cHddMgrConnection_devctlTrace=0x09cdfc44 cHddMgrConnection_openTrace=0x09cdfc5c connectionHandler=0x09cdfbfc connectionPath=0x09cdfc00 hddMgrEntries=0x09cdfc04 */
#include "CHBTraceInfo.h"

int *connectionPathAddress() __asm__("FUN_0853d0dc");

class CHddMgrEntry {
public:
    CHddMgrEntry();

private:
    int m_data[2];
};

class CHddMgrEntries {
public:
    CHddMgrEntries() {}

private:
    CHddMgrEntry m_entries[2];
};

class CConnectionHandler {
public:
    CConnectionHandler(int *path);

private:
    int *m_path;
};

extern const char cHddMgrConnection_openTraceName[] __asm__("s_09553de8");
extern const char cHddMgrConnection_callDevctlTraceName[] __asm__("s_09553e20");
extern const char cHddMgrConnection_devctlTraceName[] __asm__("s_09553e60");
extern const char cConnectionHandler_getConnectionFDTraceName[] __asm__("s_09553e9c");
extern const char cConnectionHandler_connectTraceName[] __asm__("s_09553ee0");
extern const char cConnectionHandler_freeConnectionTraceName[] __asm__("s_09553f1c");
extern const char cConnectionHandler_fixConnectionTraceName[] __asm__("s_09553f60");

CHBTraceInfo cHddMgrConnection_openTrace(cHddMgrConnection_openTraceName);
CHBTraceInfo cHddMgrConnection_callDevctlTrace(cHddMgrConnection_callDevctlTraceName);
CHBTraceInfo cHddMgrConnection_devctlTrace(cHddMgrConnection_devctlTraceName);
CHBTraceInfo cConnectionHandler_getConnectionFDTrace(cConnectionHandler_getConnectionFDTraceName);
CHBTraceInfo cConnectionHandler_connectTrace(cConnectionHandler_connectTraceName);
CHBTraceInfo cConnectionHandler_freeConnectionTrace(cConnectionHandler_freeConnectionTraceName);
CHBTraceInfo cConnectionHandler_fixConnectionTrace(cConnectionHandler_fixConnectionTraceName);
CHddMgrEntries hddMgrEntries;
int connectionPath;
CConnectionHandler connectionHandler(connectionPathAddress());

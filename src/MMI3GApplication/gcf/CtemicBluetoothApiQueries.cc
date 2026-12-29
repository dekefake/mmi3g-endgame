/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c memset=0x0804b7cc */
#include "CHBTrace.h"
extern "C" void *memset(void *, int, unsigned);

struct SBtQueryParam {
    const char *m_name;
    int m_kind;
    int m_value;
    int m_intVal;
};
struct SBtQueryPtrParam {
    const char *m_name;
    int m_kind;
    int m_value;
    const void *m_ptr;
};

extern const CHBTraceInfo g_btQueryTrace __asm__("d_09d83528");
int btSendQuery(void *self, int cookie, const char *cmd, SBtQueryParam *params, int count) __asm__("FUN_09229adc");
int btSendPtrQuery(void *self, int cookie, const char *cmd, SBtQueryPtrParam *params, int count) __asm__("FUN_09229adc");
int btBuildMsg(void *self, int **outMsg, const char *cmd, SBtQueryParam *params, int count) __asm__("FUN_09229914");
int btDispatchMsg(void *self, int *msg, int cookie, const char *cmd, void *outId) __asm__("FUN_09229a34");
int btMapEnumToIdent(int value, const char *table, int count) __asm__("FUN_092294ec");

extern const char g_btParamAddress[] __asm__("s_099e82f0");
extern const char g_btParamName[] __asm__("s_099e8308");
extern const char g_btParamPin[] __asm__("s_099e85a8");
extern const char g_btParamDeviceClass[] __asm__("s_099e8310");
extern const char g_btParamAuthorize[] __asm__("s_099e84f8");
extern const char g_btParamYes[] __asm__("s_099e8540");
extern const char g_btParamNo[] __asm__("s_099e8554");
extern const char g_btParamService[] __asm__("s_099e84e0");
extern const char g_btParamEncrypt[] __asm__("s_099e84e8");
extern const char g_btParamEncOn[] __asm__("s_099e8500");
extern const char g_btParamEncOff[] __asm__("s_099e8520");
extern const char g_btParamSearchType[] __asm__("s_099e856c");
extern const char g_btParamMaxResults[] __asm__("s_099e8578");
extern const char g_btParamTimeout[] __asm__("s_099e8584");
extern const char g_btParamAccessibility[] __asm__("s_099e8320");
extern const char g_btParamSecurityMode[] __asm__("s_099e8330");
extern const char g_btParamPairingMode[] __asm__("s_099e8340");

extern const char g_btCmdGapOpen[] __asm__("d_099e754c");
extern const char g_btCmdGapClose[] __asm__("s_099e755c");
extern const char g_btCmdLocalAddrGet[] __asm__("s_099e756c");
extern const char g_btCmdDeviceSearch[] __asm__("s_099e7584");
extern const char g_btCmdDeviceListGet[] __asm__("s_099e759c");
extern const char g_btCmdRemoteNameGet[] __asm__("s_099e75b4");
extern const char g_btCmdPasskeyReply[] __asm__("s_099e75cc");
extern const char g_btCmdServiceAuthorize[] __asm__("s_099e7618");
extern const char g_btCmdLocalNameSet[] __asm__("s_099e762c");
extern const char g_btCmdDeviceClassSet[] __asm__("s_099e7644");
extern const char g_btCmdAccessibilitySet[] __asm__("s_099e7660");
extern const char g_btCmdSecurityModeSet[] __asm__("s_099e767c");
extern const char g_btCmdPairingModeSet[] __asm__("s_099e76ac");
extern const char g_btCmdAuthorizeReply[] __asm__("s_099e76c8");
extern const char g_btCmdDeviceRename[] __asm__("s_099e76e0");
extern const char g_btCmdDeviceRemove[] __asm__("s_099e76f8");
extern const char g_btCmdHistoryGet[] __asm__("s_099e7710");
extern const char g_btCmdDeviceConnect[] __asm__("s_099e7728");
extern const char g_btCmdDeviceDisconnect[] __asm__("s_099e7740");

extern const char g_btTblSearchType[] __asm__("d_099e89a4");
extern const char g_btTblAccessibility[] __asm__("d_099e89f4");
extern const char g_btTblSecurityMode[] __asm__("d_099e89d4");
extern const char g_btTblPairingMode[] __asm__("d_099e89bc");

class CtemicBluetoothApiRequests {
public:
    int requestOpenClose(int cookie, int openFlag) __asm__("FUN_09229d14");
    int requestSetDeviceClass(int cookie, const void *devClass) __asm__("FUN_09229f2c");
    int requestRenameDevice(int cookie, int *addrStr, int *nameStr) __asm__("FUN_0922a9c4");
    int requestPasskeyReply(int cookie, int *addrStr, int *pinStr) __asm__("FUN_0922ab08");
    int requestAuthorizeReply(int cookie, int *addrStr, int allow) __asm__("FUN_0922a634");
    int requestRemoveDevice(int cookie, int *addrStr) __asm__("FUN_0922aa84");
    int requestServiceAuthorize(int cookie, int *svcStr, int *addrStr, int encrypt, int allow) __asm__("FUN_0922a390");
    int requestCancelSearch(int cookie) __asm__("FUN_0922a8c0");
    int requestDeviceSearch(int cookie, int searchType, int timeout, unsigned char maxResults) __asm__("FUN_0922a7c8");
    int requestSetLocalName(int cookie, int *nameStr) __asm__("FUN_09229e94");
    int requestDeviceConnect(int cookie, int *addrStr) __asm__("FUN_0922a4a4");
    int requestDeviceDisconnect(int cookie, int *addrStr) __asm__("FUN_0922a540");
    int requestRemoteName(int cookie, int *addrStr) __asm__("FUN_0922a730");
    int requestLocalAddress(int cookie) __asm__("FUN_09229dbc");
    int requestDeviceList(int cookie) __asm__("FUN_0922a5dc");
    int requestHistory(int cookie) __asm__("FUN_0922ae7c");
    int requestSetAccessibility(int cookie, int mode) __asm__("FUN_09229fc0");
    int requestSetSecurityMode(int cookie, int mode) __asm__("FUN_0922a068");
    int requestSetPairingMode(int cookie, int mode) __asm__("FUN_0922a114");
private:
    char m_pad0[144];
    int m_searchJobId;
};

int CtemicBluetoothApiRequests::requestOpenClose(int cookie, int openFlag)
{
    CHBTrace trace(&g_btQueryTrace);
    if (openFlag)
        return btSendQuery(this, cookie, g_btCmdGapOpen, 0, 0);
    return btSendQuery(this, cookie, g_btCmdGapClose, 0, 0);
}
int CtemicBluetoothApiRequests::requestSetDeviceClass(int cookie, const void *devClass)
{
    SBtQueryPtrParam q;
    memset(&q, 0, sizeof q);
    q.m_name = g_btParamDeviceClass;
    q.m_kind = 3;
    q.m_ptr = devClass;
    CHBTrace trace(&g_btQueryTrace);
    return btSendPtrQuery(this, cookie, g_btCmdDeviceClassSet, &q, 1);
}
int CtemicBluetoothApiRequests::requestRenameDevice(int cookie, int *addrStr, int *nameStr)
{
    SBtQueryParam q[2];
    memset(&q[0], 0, sizeof q[0]);
    q[0].m_name = g_btParamAddress;
    q[0].m_kind = 2;
    memset(&q[1], 0, sizeof q[1]);
    q[1].m_name = g_btParamName;
    q[1].m_kind = 2;
    q[0].m_value = *addrStr + 17;
    q[1].m_value = *nameStr + 17;
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdDeviceRename, q, 2);
}
int CtemicBluetoothApiRequests::requestPasskeyReply(int cookie, int *addrStr, int *pinStr)
{
    SBtQueryParam q[2];
    memset(&q[0], 0, sizeof q[0]);
    q[0].m_name = g_btParamAddress;
    q[0].m_kind = 2;
    memset(&q[1], 0, sizeof q[1]);
    q[1].m_name = g_btParamPin;
    q[1].m_kind = 2;
    q[0].m_value = *addrStr + 17;
    q[1].m_value = *pinStr + 17;
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdPasskeyReply, q, 2);
}
int CtemicBluetoothApiRequests::requestAuthorizeReply(int cookie, int *addrStr, int allow)
{
    SBtQueryParam q[2];
    memset(&q[0], 0, sizeof q[0]);
    q[0].m_name = g_btParamAddress;
    q[0].m_kind = 2;
    memset(&q[1], 0, sizeof q[1]);
    q[1].m_name = g_btParamAuthorize;
    q[1].m_kind = 1;
    q[0].m_value = *addrStr + 17;
    q[1].m_value = (int)(allow ? g_btParamYes : g_btParamNo);
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdAuthorizeReply, q, 2);
}
int CtemicBluetoothApiRequests::requestRemoveDevice(int cookie, int *addrStr)
{
    CHBTrace trace(&g_btQueryTrace);
    SBtQueryParam q;
    memset(&q, 0, sizeof q);
    q.m_name = g_btParamAddress;
    q.m_kind = 2;
    q.m_value = *addrStr + 17;
    return btSendQuery(this, cookie, g_btCmdDeviceRemove, &q, 1);
}
int CtemicBluetoothApiRequests::requestServiceAuthorize(int cookie, int *svcStr, int *addrStr, int encrypt, int allow)
{
    SBtQueryParam q[4];
    memset(&q[0], 0, sizeof q[0]);
    q[0].m_name = g_btParamService;
    q[0].m_kind = 2;
    memset(&q[1], 0, sizeof q[1]);
    q[1].m_name = g_btParamAddress;
    q[1].m_kind = 2;
    memset(&q[2], 0, sizeof q[2]);
    q[2].m_name = g_btParamEncrypt;
    q[2].m_kind = 1;
    memset(&q[3], 0, sizeof q[3]);
    q[3].m_name = g_btParamAuthorize;
    q[3].m_kind = 1;
    q[0].m_value = *svcStr + 17;
    q[1].m_value = *addrStr + 17;
    q[2].m_value = (int)(encrypt ? g_btParamEncOn : g_btParamEncOff);
    q[3].m_value = (int)(allow ? g_btParamYes : g_btParamNo);
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdServiceAuthorize, q, 4);
}
int CtemicBluetoothApiRequests::requestCancelSearch(int cookie)
{
    CHBTrace trace(&g_btQueryTrace);
    int *msg;
    if (btBuildMsg(this, &msg, g_btCmdDeviceSearch, 0, 0) == 1) {
        msg[0] = 3;
        msg[2] = m_searchJobId;
        return btDispatchMsg(this, msg, cookie, g_btCmdDeviceSearch, 0);
    }
    return 0;
}
int CtemicBluetoothApiRequests::requestDeviceSearch(int cookie, int searchType, int timeout, unsigned char maxResults)
{
    SBtQueryParam q[3];
    memset(&q[0], 0, sizeof q[0]);
    q[0].m_name = g_btParamSearchType;
    q[0].m_kind = 1;
    memset(&q[1], 0, sizeof q[1]);
    q[1].m_name = g_btParamMaxResults;
    q[1].m_kind = 3;
    memset(&q[2], 0, sizeof q[2]);
    q[2].m_name = g_btParamTimeout;
    q[2].m_kind = 3;
    q[0].m_value = btMapEnumToIdent(searchType, g_btTblSearchType, 3);
    q[1].m_intVal = maxResults;
    q[2].m_intVal = timeout;
    CHBTrace trace(&g_btQueryTrace);
    int *msg;
    if (btBuildMsg(this, &msg, g_btCmdDeviceSearch, q, 3) == 1)
        return btDispatchMsg(this, msg, cookie, g_btCmdDeviceSearch, &m_searchJobId);
    return 0;
}
int CtemicBluetoothApiRequests::requestSetLocalName(int cookie, int *argStr)
{
    SBtQueryParam q;
    memset(&q, 0, sizeof q);
    q.m_name = g_btParamName;
    q.m_kind = 2;
    q.m_value = *argStr + 17;
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdLocalNameSet, &q, 1);
}
int CtemicBluetoothApiRequests::requestDeviceConnect(int cookie, int *argStr)
{
    SBtQueryParam q;
    memset(&q, 0, sizeof q);
    q.m_name = g_btParamAddress;
    q.m_kind = 2;
    q.m_value = *argStr + 17;
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdDeviceConnect, &q, 1);
}
int CtemicBluetoothApiRequests::requestDeviceDisconnect(int cookie, int *argStr)
{
    SBtQueryParam q;
    memset(&q, 0, sizeof q);
    q.m_name = g_btParamAddress;
    q.m_kind = 2;
    q.m_value = *argStr + 17;
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdDeviceDisconnect, &q, 1);
}
int CtemicBluetoothApiRequests::requestRemoteName(int cookie, int *argStr)
{
    SBtQueryParam q;
    memset(&q, 0, sizeof q);
    q.m_name = g_btParamAddress;
    q.m_kind = 2;
    q.m_value = *argStr + 17;
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdRemoteNameGet, &q, 1);
}
int CtemicBluetoothApiRequests::requestLocalAddress(int cookie)
{
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdLocalAddrGet, 0, 0);
}
int CtemicBluetoothApiRequests::requestDeviceList(int cookie)
{
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdDeviceListGet, 0, 0);
}
int CtemicBluetoothApiRequests::requestHistory(int cookie)
{
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdHistoryGet, 0, 0);
}
int CtemicBluetoothApiRequests::requestSetAccessibility(int cookie, int mode)
{
    SBtQueryParam q;
    memset(&q, 0, sizeof q);
    q.m_name = g_btParamAccessibility;
    q.m_kind = 1;
    q.m_value = btMapEnumToIdent(mode, g_btTblAccessibility, 3);
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdAccessibilitySet, &q, 1);
}
int CtemicBluetoothApiRequests::requestSetSecurityMode(int cookie, int mode)
{
    SBtQueryParam q;
    memset(&q, 0, sizeof q);
    q.m_name = g_btParamSecurityMode;
    q.m_kind = 1;
    q.m_value = btMapEnumToIdent(mode, g_btTblSecurityMode, 4);
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdSecurityModeSet, &q, 1);
}
int CtemicBluetoothApiRequests::requestSetPairingMode(int cookie, int mode)
{
    SBtQueryParam q;
    memset(&q, 0, sizeof q);
    q.m_name = g_btParamPairingMode;
    q.m_kind = 1;
    q.m_value = btMapEnumToIdent(mode, g_btTblPairingMode, 3);
    CHBTrace trace(&g_btQueryTrace);
    return btSendQuery(this, cookie, g_btCmdPairingModeSet, &q, 1);
}

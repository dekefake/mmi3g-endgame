/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CNavGuidanceState {
    char m_pad0[1504];
    int m_maneuverKind;
    char m_pad1[24];
    int m_subKind;
    int isSubKind13Or14() __asm__("FUN_0828b50c");
    int isKind9Or10() __asm__("FUN_0828b558");
    int isKindGroupA() __asm__("FUN_0828b52c");
    int isKindGroupB() __asm__("FUN_0828b578");
};

int CNavGuidanceState::isSubKind13Or14()
{
    int v = m_subKind;
    if (v == 13 || v == 14)
        return 1;
    return 0;
}

int CNavGuidanceState::isKind9Or10()
{
    int v = m_maneuverKind;
    if (v == 9 || v == 10)
        return 1;
    return 0;
}

int CNavGuidanceState::isKindGroupA()
{
    switch (m_maneuverKind) {
    case 12:
    case 13:
    case 16:
    case 19:
    case 28:
    case 29:
    case 30:
        return 1;
    }
    return 0;
}

int CNavGuidanceState::isKindGroupB()
{
    switch (m_maneuverKind) {
    case 8:
    case 14:
    case 15:
    case 20:
    case 21:
        return 1;
    }
    return 0;
}

int navGetFlagSetting(int key) __asm__("FUN_08e82c70");
extern short g_navFlagCache6 __asm__("d_09cb7ba8");
extern short g_navFlagCache5 __asm__("d_09cb7ba6");

int navFlagChanged6() __asm__("FUN_082acd64");
int navFlagChanged6()
{
    int r = navGetFlagSetting(6);
    if (g_navFlagCache6 == r)
        return 0;
    return 1;
}

int navFlagChanged5() __asm__("FUN_082acdd0");
int navFlagChanged5()
{
    int r = navGetFlagSetting(5);
    if (g_navFlagCache5 == r)
        return 0;
    return 1;
}

void tmcCopyBytesA(char *dst, const char *src, int n) __asm__("FUN_08281584");
void tmcCopyBytesA(char *dst, const char *src, int n)
{
    int i = 0;
    int ok = (dst != 0) & (src != 0);
    if (ok)
        for (; i < n; i++)
            dst[i] = src[i];
}

void tmcCopyBytesB(char *dst, const char *src, int n) __asm__("FUN_08285d70");
void tmcCopyBytesB(char *dst, const char *src, int n)
{
    int i = 0;
    int ok = (dst != 0) & (src != 0);
    if (ok)
        for (; i < n; i++)
            dst[i] = src[i];
}

struct CNavGlobalPair {
    int first;
    int second;
};

extern CNavGlobalPair g_navGlobalPairA __asm__("d_09a32d70");
extern CNavGlobalPair g_navGlobalPairB __asm__("d_09cafd18");

int navReadGlobalPairA(int *pa, int *pb) __asm__("FUN_0829c76c");
int navReadGlobalPairA(int *pa, int *pb)
{
    if (pb)
        *pb = g_navGlobalPairA.second;
    if (pa)
        *pa = g_navGlobalPairA.first;
    return g_navGlobalPairA.second != 0;
}

int navReadGlobalPairB(int *pa, int *pb) __asm__("FUN_0829c79c");
int navReadGlobalPairB(int *pa, int *pb)
{
    if (pb)
        *pb = g_navGlobalPairB.second;
    if (pa)
        *pa = g_navGlobalPairB.first;
    return g_navGlobalPairB.second != 0;
}

int navMapDirectionCode(int v) __asm__("FUN_082f8174");
int navMapDirectionCode(int v)
{
    int r;
    switch (v) {
    case 1:
        r = 1;
        break;
    case 2:
        r = 0;
        break;
    case 3:
        r = 3;
        break;
    case 4:
        r = 2;
        break;
    default:
        r = -1;
        break;
    }
    return r;
}

int navMapIndexCode(unsigned v) __asm__("FUN_082f80c4");
int navMapIndexCode(unsigned v)
{
    int r;
    switch (v) {
    case 0:
        r = -1;
        break;
    case 1:
        r = 0;
        break;
    case 2:
        r = 1;
        break;
    case 3:
        r = 2;
        break;
    case 4:
        r = 3;
        break;
    default:
        r = -1;
        break;
    }
    return r;
}

extern const char g_zfscScoutIsSct1[] __asm__("s_09460820");
extern const char g_zfscScoutIsMultiDest[] __asm__("s_09460c74");
extern const unsigned char g_zfscScoutFlags[] __asm__("d_0945fc38");
int zfscValidateCode(int code, const char *fnName) __asm__("FUN_082a2d78");

int zfscScoutIsSct1(int code) __asm__("FUN_082a2dec");
int zfscScoutIsSct1(int code)
{
    if (!zfscValidateCode(code, g_zfscScoutIsSct1))
        return 0;
    return (g_zfscScoutFlags[code] >> 5) & 1;
}

int zfscScoutIsMultiDest(int code) __asm__("FUN_082a3938");
int zfscScoutIsMultiDest(int code)
{
    if (!zfscValidateCode(code, g_zfscScoutIsMultiDest))
        return 0;
    return (g_zfscScoutFlags[code] >> 6) & 1;
}

int sdarsExtractBitmaskA(unsigned x) __asm__("FUN_0826b0b0");
int sdarsExtractBitmaskA(unsigned x)
{
    int r = 0;
    if (x & 1)
        r = 1;
    if ((x >> 1) & 1)
        r |= 2;
    if ((x >> 2) & 1)
        r |= 4;
    return r;
}

int sdarsExtractBitmaskB(unsigned x) __asm__("FUN_0826b0ea");
int sdarsExtractBitmaskB(unsigned x)
{
    int r = 0;
    if (x & 1)
        r = 1;
    if ((x >> 1) & 1)
        r |= 2;
    if ((x >> 2) & 1)
        r |= 4;
    return r;
}

void *tmcGetDriverHandle() __asm__("FUN_08277ae4");
int tmcDriverOpA(void *h, int a, int b, int c, int d) __asm__("FUN_08e7e1dc");
int tmcDriverOpB(void *h, int a, int b, int c, int d) __asm__("FUN_08e7e23e");

void tmcInvokeDriverA(int a, int b, int c, int d) __asm__("FUN_08277c40");
void tmcInvokeDriverA(int a, int b, int c, int d)
{
    tmcDriverOpA(tmcGetDriverHandle(), a, b, c, d);
}

void tmcInvokeDriverB(int a, int b, int c, int d) __asm__("FUN_08277d50");
void tmcInvokeDriverB(int a, int b, int c, int d)
{
    tmcDriverOpB(tmcGetDriverHandle(), a, b, c, d);
}

int navGetVoiceHandle() __asm__("FUN_082a4720");
int navVoiceOpA(int a, int b, int c, int d, int h) __asm__("FUN_082a554c");
int navVoiceOpB(int a, int b, int c, int d, int h) __asm__("FUN_082a5660");

void navInvokeVoiceOpA(int a, int b, int c, int d) __asm__("FUN_082a55b4");
void navInvokeVoiceOpA(int a, int b, int c, int d)
{
    navVoiceOpA(a, b, c, d, navGetVoiceHandle());
}

void navInvokeVoiceOpB(int a, int b, int c, int d) __asm__("FUN_082a56c8");
void navInvokeVoiceOpB(int a, int b, int c, int d)
{
    navVoiceOpB(a, b, c, d, navGetVoiceHandle());
}

extern char g_sdarsErrChannel[] __asm__("d_09c90980");
extern char g_sdarsInfoChannel[] __asm__("d_09c90930");
extern const char g_msgSdtpFilterRateErr[] __asm__("s_09430dc0");
extern const char g_msgSdtpFilterRateOk[] __asm__("s_09430de4");
extern const char g_msgSdtpFilterPsiErr[] __asm__("s_09430e08");
extern const char g_msgSdtpFilterPsiOk[] __asm__("s_09430e2c");

void sdarsTraceLog(void *ch, const char *fmt, ...) __asm__("FUN_08e832b0");
void sdarsNotifyState(void *self, int state, int flag) __asm__("FUN_0826a05c");

struct CSdarsFilterHandler {
    void onSetFilterRateResult(const int *res) __asm__("FUN_0826a730");
    void onSetFilterPsiResult(const int *res) __asm__("FUN_0826a780");
};

void CSdarsFilterHandler::onSetFilterRateResult(const int *res)
{
    int err = res[2];
    if (err)
        sdarsTraceLog(g_sdarsErrChannel, g_msgSdtpFilterRateErr, err);
    else
        sdarsTraceLog(g_sdarsInfoChannel, g_msgSdtpFilterRateOk);
    sdarsNotifyState(this, 6, 0);
}

void CSdarsFilterHandler::onSetFilterPsiResult(const int *res)
{
    int err = res[2];
    if (err)
        sdarsTraceLog(g_sdarsErrChannel, g_msgSdtpFilterPsiErr, err);
    else
        sdarsTraceLog(g_sdarsInfoChannel, g_msgSdtpFilterPsiOk);
    sdarsNotifyState(this, 4, 0);
}

void zfsBridgeLog(int lv, const char *s, ...) __asm__("FUN_082aba08");
int zfsBridgeCheckErr() __asm__("FUN_082aba40");
extern const char g_zfsBridgeTag[] __asm__("d_09461a8c");

struct CZfsCallbackTable {
    int m_reserved[2];
    int (*m_cb8)(void *, int *);
    int (*m_cb12)(void *, int *);
};

extern CZfsCallbackTable *g_zfsCallbacks __asm__("d_09a32e48");

int zfsInvokeCallback8(void *arg, int *out) __asm__("FUN_082abd6c");
int zfsInvokeCallback8(void *arg, int *out)
{
    int tmp;
    int *volatile dst = out ? out : &tmp;
    zfsBridgeLog(0, g_zfsBridgeTag);
    int (*fp)(void *, int *) = g_zfsCallbacks->m_cb8;
    if (fp) {
        int r = fp(arg, dst);
        if (!zfsBridgeCheckErr())
            return r;
    }
    return 0;
}

int zfsInvokeCallback12(void *arg, int *out) __asm__("FUN_082abdcc");
int zfsInvokeCallback12(void *arg, int *out)
{
    int tmp;
    int *volatile dst = out ? out : &tmp;
    zfsBridgeLog(0, g_zfsBridgeTag);
    int (*fp)(void *, int *) = g_zfsCallbacks->m_cb12;
    if (fp) {
        int r = fp(arg, dst);
        if (!zfsBridgeCheckErr())
            return r;
    }
    return 0;
}

int tmcReadTableOffset(char *hdr, int size) __asm__("FUN_08277f3c");
int tmcTableCountA(char *base) __asm__("FUN_082815b0");
int tmcTableCountB(char *base) __asm__("FUN_08285d9c");

char *tmcFindRecord10(char *base, int idx) __asm__("FUN_08281800");
char *tmcFindRecord10(char *base, int idx)
{
    char *rows = 0;
    char *res = 0;
    if (base)
        rows = base + tmcReadTableOffset(base + 24, 4);
    int ok = (rows != 0) & (idx > 0);
    if (ok) {
        if (idx < tmcTableCountA(base))
            res = rows + idx * 10;
    }
    return res;
}

char *tmcFindRecord6(char *base, int idx) __asm__("FUN_08285fe8");
char *tmcFindRecord6(char *base, int idx)
{
    char *rows = 0;
    char *res = 0;
    if (base)
        rows = base + tmcReadTableOffset(base + 24, 4);
    int ok = (rows != 0) & (idx > 0);
    if (ok) {
        if (idx < tmcTableCountB(base))
            res = rows + idx * 6;
    }
    return res;
}

void tmcMutexLock(void *m) __asm__("FUN_08235d80");
void tmcMutexUnlock(void *m, int line) __asm__("FUN_08235cfc");
char *tmcGetTableCtx() __asm__("FUN_08281560");
extern char g_tmcMutexA[] __asm__("d_09437b34");
extern char g_tmcMutexB[] __asm__("d_09437b60");

int tmcLookupCode3(int *key, char *out) __asm__("FUN_0828189c");
int tmcLookupCode3(int *key, char *out)
{
    if (!key)
        return -1;
    tmcMutexLock(g_tmcMutexA);
    char *rec = tmcFindRecord10(tmcGetTableCtx(), *key);
    if (!rec) {
        *out = 0;
    } else {
        tmcCopyBytesA(out, rec + 4, 3);
        out[3] = 0;
    }
    tmcMutexUnlock(g_tmcMutexA, 461);
    return 0;
}

int tmcLookupCode2(int *key, char *out) __asm__("FUN_08281914");
int tmcLookupCode2(int *key, char *out)
{
    if (!key)
        return -1;
    tmcMutexLock(g_tmcMutexB);
    char *rec = tmcFindRecord10(tmcGetTableCtx(), *key);
    if (!rec) {
        *out = 0;
    } else {
        tmcCopyBytesA(out, rec + 2, 2);
        out[2] = 0;
    }
    tmcMutexUnlock(g_tmcMutexB, 437);
    return 0;
}

struct CNavPacketBuf {
    int m_cmd;
    unsigned char m_flag;
    unsigned char m_tail[3];
};

void navPacketInitTail(void *p) __asm__("FUN_08287284");
void *navPacketMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");
void navPacketPrepare(void *p) __asm__("FUN_08287228");
void navPacketSetFlag(void *p, int flag) __asm__("FUN_08287118");
int navPacketGetTarget(void *key) __asm__("FUN_082870fc");
void navPacketSend(void *sender, void *pkt, int target) __asm__("FUN_08287140");
extern char g_navPacketTargetKey[] __asm__("d_09c9aec4");

struct CNavPacketSender {
    void sendCmd29(int flag) __asm__("FUN_082878ac");
    void sendCmd30(int flag) __asm__("FUN_08287928");
    void sendCmd12Pos() __asm__("FUN_082876e8");
    void sendCmd12Neg() __asm__("FUN_08287750");
    void sendCmd10() __asm__("FUN_08287844");
};

void CNavPacketSender::sendCmd29(int flag)
{
    int buf[2];
    char *q = (char *)buf + 5;
    navPacketInitTail(q);
    navPacketMemset(buf, 0, sizeof(buf));
    buf[0] = 29;
    navPacketPrepare(buf);
    if (!flag)
        navPacketSetFlag(q, 16);
    navPacketSend(this, buf, navPacketGetTarget(g_navPacketTargetKey));
}

void CNavPacketSender::sendCmd30(int flag)
{
    int buf[2];
    char *q = (char *)buf + 5;
    navPacketInitTail(q);
    navPacketMemset(buf, 0, sizeof(buf));
    buf[0] = 30;
    navPacketPrepare(buf);
    if (!flag)
        navPacketSetFlag(q, 16);
    navPacketSend(this, buf, navPacketGetTarget(g_navPacketTargetKey));
}

void CNavPacketSender::sendCmd12Pos()
{
    CNavPacketBuf pkt;
    navPacketInitTail(pkt.m_tail);
    navPacketMemset(&pkt, 0, sizeof(pkt));
    pkt.m_cmd = 12;
    pkt.m_flag = 64;
    navPacketPrepare(&pkt);
    navPacketSend(this, &pkt, navPacketGetTarget(g_navPacketTargetKey));
}

void CNavPacketSender::sendCmd12Neg()
{
    CNavPacketBuf pkt;
    navPacketInitTail(pkt.m_tail);
    navPacketMemset(&pkt, 0, sizeof(pkt));
    pkt.m_cmd = 12;
    pkt.m_flag = 0xc0;
    navPacketPrepare(&pkt);
    navPacketSend(this, &pkt, navPacketGetTarget(g_navPacketTargetKey));
}

void CNavPacketSender::sendCmd10()
{
    CNavPacketBuf pkt;
    navPacketInitTail(pkt.m_tail);
    navPacketMemset(&pkt, 0, sizeof(pkt));
    pkt.m_cmd = 10;
    pkt.m_flag = 0;
    navPacketPrepare(&pkt);
    navPacketSend(this, &pkt, navPacketGetTarget(g_navPacketTargetKey));
}

int navRouteCheckIdx(void *route, int idx) __asm__("FUN_08298124");
unsigned *navRouteGetEntry(void *route, int idx) __asm__("FUN_082972f0");

int navRouteGetBit4_5(void *route, int idx) __asm__("FUN_082981b0");
int navRouteGetBit4_5(void *route, int idx)
{
    if (navRouteCheckIdx(route, idx) < 0)
        return 0;
    return (navRouteGetEntry(route, idx)[4] >> 5) & 1;
}

int navRouteGetField2_5(void *route, int idx) __asm__("FUN_08298750");
int navRouteGetField2_5(void *route, int idx)
{
    if (navRouteCheckIdx(route, idx) < 0)
        return 7;
    return (navRouteGetEntry(route, idx)[2] >> 5) & 7;
}

int navRouteGetBit2_14(void *route, int idx) __asm__("FUN_0829878c");
int navRouteGetBit2_14(void *route, int idx)
{
    if (navRouteCheckIdx(route, idx) < 0)
        return 1;
    return (navRouteGetEntry(route, idx)[2] >> 14) & 1;
}

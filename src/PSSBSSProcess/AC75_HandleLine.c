/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv;

struct SmsPdu {
    int f0;
    unsigned int f4;
    char pad08[0x34 - 0x08];
    char pdu[0x128 - 0x34];
};

enum GPhoneCode {
    GPHONE_CODE_0
};

struct GPhoneReq {
    int id;
    enum GPhoneCode code;
    int arg;
    int result;
    struct SmsPdu *buf;
    unsigned int max;
    char pad18[0x4c - 0x18];
};

struct AC75Text {
    char *buf;
    unsigned int len;
    char pad08[0x3c - 0x08];
};

struct AC75Count {
    unsigned short n;
    char pad02[0x3c - 0x02];
};

struct AC75 {
    unsigned int open : 1;
    unsigned int wait : 1;
    unsigned int vr : 1;
    unsigned int : 29;
    char f04[0x18 - 0x04];
    void *srv;
    char f1c[0x28 - 0x1c];
    struct GPhoneReq req[2];
    char data[2][0x3c];
    char f138[0x268 - 0x138];
    int ssCode;
    char f26c[0x5dc - 0x26c];
    char slot[2][0x20];
    char f61c[0x66c - 0x61c];
    char job[2][0x20];
    char f6ac[0xbe4 - 0x6ac];
    struct GPhoneReq req5;
    char job5[0xd98 - 0xc30];
    char ind[0x1370 - 0xd98];
    char sms[0x1678 - 0x1370];
};

struct AC75DbgMsg {
    int type;
    char text[0x2dc];
    void *f2e0;
};

typedef void (*AC75LineFn)(struct AC75 *d, char **p, int *status, int ch);

struct GPhoneUrcMap {
    const char *urc;
    void (*fn)();
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GPhoneParse_Table(char **p, const char *tab, AC75LineFn *out) __asm__("FUN_081680a8");
int GPhoneParse_Skip(char **p, int *status) __asm__("FUN_08163984");
int GPhoneJob_GetState(void *j) __asm__("FUN_081673f6");
void GPhoneSms_IncCount(void *s) __asm__("FUN_081a7480");
void GPhoneSms_ParseCmtPdu(void *s, char **line, int *status) __asm__("FUN_081a7320");
int GPhoneSrv_SendData(void *d, int type, void *data, int len) __asm__("FUN_0815b2d0");
int SmsPdu_InitString(void *pdu, const char *str, int mt) __asm__("FUN_08159bcc");
int GPhoneInd_AtStart(void *ind) __asm__("FUN_08167850");

int AC75_HandleLine(struct AC75 *d, char *line, int ch) __asm__("FUN_0816e034");

void AC75_UrcCcfc() __asm__("FUN_0816b904");
void AC75_UrcCcwa() __asm__("FUN_0816ba08");
void AC75_UrcCeer() __asm__("FUN_0816bab8");
void AC75_UrcChld() __asm__("FUN_0816bd54");
void AC75_UrcCiev() __asm__("FUN_0816bd70");
void AC75_UrcCind() __asm__("FUN_0816bd8c");
void AC75_UrcClck() __asm__("FUN_0816bda8");
void AC75_UrcClip() __asm__("FUN_0816bde0");
void AC75_UrcClir() __asm__("FUN_0816be74");
void AC75_UrcCMEError() __asm__("FUN_0816ccb4");
void AC75_UrcCMSError() __asm__("FUN_0816cf54");
void AC75_UrcCmgl() __asm__("FUN_0816bf0c");
void AC75_UrcCmgr() __asm__("FUN_0816bf28");
void AC75_UrcCmgs() __asm__("FUN_0816bf44");
void AC75_UrcCmgw() __asm__("FUN_0816bf60");
void AC75_UrcCMSS() __asm__("FUN_0816bf7c");
void AC75_UrcCMT() __asm__("FUN_0816bf98");
void AC75_UrcCMTI() __asm__("FUN_0816bfb4");
void AC75_UrcCOLP() __asm__("FUN_0816bfd0");
void AC75_UrcCOLR() __asm__("FUN_0816c068");
void AC75_UrcCOPS() __asm__("FUN_0816c0dc");
void AC75_UrcCPAS() __asm__("FUN_0816c648");
void AC75_UrcCPIN() __asm__("FUN_0816c71c");
void AC75_UrcCPMS() __asm__("FUN_0816c870");
void AC75_UrcCREG() __asm__("FUN_0816c88c");
void AC75_UrcCSQ() __asm__("FUN_0816c9b0");
void AC75_UrcCSCA() __asm__("FUN_0816c994");
void AC75_UrcCUSD() __asm__("FUN_0816ca18");
void AC75_UrcCSIM() __asm__("FUN_0816c3c0");
void AC75_UrcCRSM() __asm__("FUN_0816c4ac");
void AC75_UrcBusy() __asm__("FUN_0816b8a4");
void AC75_UrcError() __asm__("FUN_0816cb74");
void AC75_UrcNoCarrier() __asm__("FUN_0816cfb4");
void AC75_UrcNoDialtone() __asm__("FUN_0816d078");
void AC75_UrcOk() __asm__("FUN_0816d0d8");
void AC75_UrcRevision() __asm__("FUN_0816d214");
void AC75_UrcRing() __asm__("FUN_0816d2d0");
void AC75_UrcSAD() __asm__("FUN_0816d2ec");
void AC75_UrcSBC() __asm__("FUN_0816d390");
void AC75_UrcSCCFC() __asm__("FUN_0816d3a0");
void AC75_UrcSCID() __asm__("FUN_0816d67c");
void AC75_UrcSCFG() __asm__("FUN_0816d488");
void AC75_UrcSCKS() __asm__("FUN_0816d720");
void AC75_UrcSCLCK() __asm__("FUN_0816d7f0");
void AC75_UrcSCTM() __asm__("FUN_0816d838");
void AC75_UrcSCTM_A() __asm__("FUN_0816d8fc");
void AC75_UrcSCTM_B() __asm__("FUN_0816d924");
void AC75_UrcShutdown() __asm__("FUN_0816d968");
void AC75_UrcSLCC() __asm__("FUN_0816d980");
void AC75_UrcSMGO() __asm__("FUN_0816dc28");
void AC75_UrcSmso() __asm__("FUN_0816dcb4");
void AC75_UrcSpic() __asm__("FUN_0816dccc");
void AC75_UrcSsimReady() __asm__("FUN_0816ded4");
void AC75_UrcSIND() __asm__("FUN_0816c304");
void AC75_UrcSrtc() __asm__("FUN_0816df08");

struct GPhoneUrcMap ac75_urcMap[] __asm__("d_083b288c") = {
    { "+CCFC:", AC75_UrcCcfc },
    { "+CCWA:", AC75_UrcCcwa },
    { "+CEER:", AC75_UrcCeer },
    { "+CHLD:", AC75_UrcChld },
    { "+CIEV:", AC75_UrcCiev },
    { "+CIND:", AC75_UrcCind },
    { "+CLCK:", AC75_UrcClck },
    { "+CLIP:", AC75_UrcClip },
    { "+CLIR:", AC75_UrcClir },
    { "+CME ERROR:", AC75_UrcCMEError },
    { "+CMS ERROR:", AC75_UrcCMSError },
    { "+CMGL:", AC75_UrcCmgl },
    { "+CMGR:", AC75_UrcCmgr },
    { "+CMGS:", AC75_UrcCmgs },
    { "+CMGW:", AC75_UrcCmgw },
    { "+CMSS:", AC75_UrcCMSS },
    { "+CMT:", AC75_UrcCMT },
    { "+CMTI:", AC75_UrcCMTI },
    { "+CDSI:", AC75_UrcCMTI },
    { "+COLP:", AC75_UrcCOLP },
    { "+COLR:", AC75_UrcCOLR },
    { "+COPS:", AC75_UrcCOPS },
    { "+CPAS:", AC75_UrcCPAS },
    { "+CPIN:", AC75_UrcCPIN },
    { "+CPMS:", AC75_UrcCPMS },
    { "+CREG:", AC75_UrcCREG },
    { "+CSQ:", AC75_UrcCSQ },
    { "+CSCA:", AC75_UrcCSCA },
    { "+CUSD:", AC75_UrcCUSD },
    { "+CSIM:", AC75_UrcCSIM },
    { "+CRSM:", AC75_UrcCRSM },
    { "BUSY", AC75_UrcBusy },
    { "ERROR", AC75_UrcError },
    { "NO CARRIER", AC75_UrcNoCarrier },
    { "NO DIALTONE", AC75_UrcNoDialtone },
    { "OK", AC75_UrcOk },
    { "REVISION", AC75_UrcRevision },
    { "RING", AC75_UrcRing },
    { "^SAD:", AC75_UrcSAD },
    { "^SBC:", AC75_UrcSBC },
    { "^SCCFC:", AC75_UrcSCCFC },
    { "^SCID:", AC75_UrcSCID },
    { "^SCFG:", AC75_UrcSCFG },
    { "^SCKS:", AC75_UrcSCKS },
    { "^SCLCK:", AC75_UrcSCLCK },
    { "^SCTM:", AC75_UrcSCTM },
    { "^SCTM_A:", AC75_UrcSCTM_A },
    { "^SCTM_B:", AC75_UrcSCTM_B },
    { "^SHUTDOWN", AC75_UrcShutdown },
    { "^SLCC:", AC75_UrcSLCC },
    { "^SMGO:", AC75_UrcSMGO },
    { "^SMGL:", AC75_UrcCmgl },
    { "^SMGR:", AC75_UrcCmgr },
    { "^SMSO:", AC75_UrcSmso },
    { "^SPIC:", AC75_UrcSpic },
    { "^SSIM READY", AC75_UrcSsimReady },
    { "^SIND:", AC75_UrcSIND },
    { "^SRTC:", AC75_UrcSrtc },
    { 0 },
};

void AC75_UrcCPBR() __asm__("FUN_0816c6c4");
void AC75_UrcCPBS() __asm__("FUN_0816c6f0");
void AC75_UrcPrompt() __asm__("FUN_0816d1f8");
void AC75_UrcSrsa() __asm__("FUN_0816dd64");

struct GPhoneUrcMap ac75_urc2Map[] __asm__("d_083b2a64") = {
    { "+CME ERROR:", AC75_UrcError },
    { "+CMS ERROR:", AC75_UrcError },
    { "ERROR", AC75_UrcError },
    { "OK", AC75_UrcOk },
    { "+CPBR:", AC75_UrcCPBR },
    { "+CPBS:", AC75_UrcCPBS },
    { "+CSCA:", AC75_UrcCSCA },
    { "+CMGL:", AC75_UrcCmgl },
    { "+CMGR:", AC75_UrcCmgr },
    { "+CMGS:", AC75_UrcCmgs },
    { "+CMGW:", AC75_UrcCmgw },
    { "+CMSS:", AC75_UrcCMSS },
    { "+CMT:", AC75_UrcCMT },
    { "+CMTI:", AC75_UrcCMTI },
    { "+CDSI:", AC75_UrcCMTI },
    { "+CPMS:", AC75_UrcCPMS },
    { "+CRSM:", AC75_UrcCRSM },
    { "^SMGO:", AC75_UrcSMGO },
    { "^SMGL:", AC75_UrcCmgl },
    { "^SMGR:", AC75_UrcCmgr },
    { "> ", AC75_UrcPrompt },
    { "^SRSA:", AC75_UrcSrsa },
    { 0 },
};

static __inline__ void AC75_Response(struct AC75 *d, int ch, char **cp, int *cs)
{
    struct AC75DbgMsg msg;
    char buf[0x81];
    void *ptr;
    struct GPhoneReq *req = &d->req[ch];
    void *data = d->data[ch];
    struct AC75Count *n;
    struct SmsPdu *pdu;
    unsigned int len;

    memset(&msg, 0, sizeof msg);
    memset(buf, 0, 0x81);
    if (GPhoneJob_GetState(d->job5) == 3 && d->req5.code == 53)
        GPhoneSms_IncCount(d->sms);
    else if (GPhoneJob_GetState(d->job[ch]) != 3)
        GPhoneSms_ParseCmtPdu(d->sms, cp, cs);
    else
        switch (req->code) {
        case 45:
            StarRec_PAL_strncpy(buf, *cp, 0x81);
            GPhoneSrv_SendData(d->srv, 10, (ptr = buf, &ptr), 0x81);
        case 46:
        case 48:
        case 49:
        case 51:
            StarRec_PAL_strncpy(((struct AC75Text *)data)->buf, *cp, ((struct AC75Text *)data)->len);
            len = StarRec_PAL_strlen(*cp);
            ((struct AC75Text *)data)->len = len < ((struct AC75Text *)data)->len ? 0 : len + 1;
            break;
        case 54:
        case 56:
            pdu = req->buf;
            SmsPdu_InitString(pdu->pdu, *cp, pdu->f4 > 1);
            break;
        case 55:
        case 57:
            n = data;
            if (n->n < req->max) {
                pdu = &req->buf[n->n++];
                SmsPdu_InitString(pdu->pdu, *cp, pdu->f4 > 1);
            }
            break;
        case 10:
            if (d->ssCode == 2) {
                StarRec_PAL_strncpy(buf, *cp, 0x81);
                ptr = buf;
                GPhoneSrv_SendData(d->srv, 10, &ptr, 0x81);
            } else {
                msg.type = 0;
                StarRec_PAL_strncpy(msg.text, *cp, 0x2d9);
                msg.f2e0 = (void *)15;
                ptr = &msg;
                GPhoneSrv_SendData(d->srv, 9, &ptr, sizeof msg);
            }
            d->vr = 0;
            break;
        default:
            *cs = 2;
            break;
        }
}

int AC75_HandleLine(struct AC75 *d, char *line, int ch)
{
    char *p;
    AC75LineFn fn;
    int status;

    status = 1;
    p = line;
    if (ch == 1)
        GPhoneParse_Table(&p, ac75_urc2Map, &fn);
    else
        GPhoneParse_Table(&p, ac75_urcMap, &fn);
    if (fn != 0) {
        GPhoneParse_Skip(&p, &status);
        fn(d, &p, &status, ch);
    } else {
        int *ps;
        if (GPhoneJob_GetState(d->slot[ch]) == 3)
            return 0;
        if (GPhoneJob_GetState(d->job[ch]) == 3 && d->req[ch].code == 26)
            return 0;
        AC75_Response(d, ch, &p, ps = &status);
    }
    if (status != 1)
        GPhoneInd_AtStart(d->ind);
    return status == 1 ? 0 : -1;
}

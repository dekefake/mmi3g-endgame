/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-if-conversion */
#include "gremotectrl.h"

struct ATCtx {
    char pad0[12];
    struct GRemoteCtrl *grc;
};

struct ATArgs {
    char *buf;
    unsigned int size;
    int count;
};

int AT_ArgsInit(struct ATArgs *a, char *buf, unsigned int size) __asm__("FUN_081581d8");
int AT_Parse(struct ATCtx *at, const char *s, unsigned int len, int *cmd, struct ATArgs *args) __asm__("FUN_08157908");
void AT_Error(struct ATCtx *at, unsigned int code) __asm__("FUN_08114bf8");
void AT_Ok(struct ATCtx *at) __asm__("FUN_08114d30");
int GRemoteCtrl_SendCmd(struct GRemoteCtrl *grc, unsigned int cmd, const void *data, int len) __asm__("FUN_081074e4");
int RcssSwDl_CheckActivate(struct GRemoteCtrl *grc, const char *line) __asm__("FUN_081003f0");

int AT_Process(struct ATCtx *at, const char *line, unsigned int len) __asm__("FUN_08114d48");

int ATCmd_A() __asm__("FUN_08114e64");
int ATCmd_H() __asm__("FUN_08114ea8");
int ATCmd_D() __asm__("FUN_08114eec");
int ATCmd_CINDTest() __asm__("FUN_08115668");
int ATCmd_CINDRead() __asm__("FUN_08115680");
int ATCmd_AmpF1() __asm__("FUN_08115698");
int ATCmd_CHDSSet() __asm__("FUN_08115308");
int ATCmd_CMUTSet() __asm__("FUN_08114f9c");
int ATCmd_CMUTRead() __asm__("FUN_08115738");
int ATCmd_CHPRVSet() __asm__("FUN_08115068");
int ATCmd_CHSASet() __asm__("FUN_08115374");
int ATCmd_VTSSet() __asm__("FUN_081154f0");
int ATCmd_CPINSet() __asm__("FUN_08115590");
int ATCmd_CPINRead() __asm__("FUN_08115750");
int ATCmd_CLCCRead() __asm__("FUN_08115768");
int ATCmd_CLCCSet() __asm__("FUN_08115780");
int ATCmd_CHLDSet() __asm__("FUN_081150d0");
int ATCmd_COPSRead() __asm__("FUN_081157e8");
int ATCmd_COPSTest() __asm__("FUN_08115800");
int ATCmd_COPSAuto() __asm__("FUN_08115844");
int ATCmd_COPSManual() __asm__("FUN_08115890");
int ATCmd_COPSSelect() __asm__("FUN_081158d8");
int ATCmd_CPBIDSet() __asm__("FUN_08115200");
int ATCmd_CPBIDEdit() __asm__("FUN_08115268");
int ATCmd_CTELSet() __asm__("FUN_08115458");
int ATCmd_CTELRead() __asm__("FUN_081154c0");
int ATCmd_CFUNSet() __asm__("FUN_08115008");
int ATCmd_CTREGSet() __asm__("FUN_081153f0");
int ATCmd_CREGRead() __asm__("FUN_081154d8");
int ATCmd_CHVITest() __asm__("FUN_08115950");
int ATCmd_CHVISet() __asm__("FUN_08115968");
int ATCmd_CHDITest() __asm__("FUN_08115c7c");
int ATCmd_CHDISet() __asm__("FUN_08115c94");
int ATCmd_CIMISet() __asm__("FUN_08115d80");
int ATCmd_CIMIRead() __asm__("FUN_08115d68");
int ATCmd_CGSNSet() __asm__("FUN_08115e24");
int ATCmd_CGSNRead() __asm__("FUN_08115de0");
int ATCmd_CPBSTest() __asm__("FUN_08115e84");
int ATCmd_CPBSRead() __asm__("FUN_08115e9c");
int ATCmd_CPBSSet() __asm__("FUN_08115eb4");
int ATCmd_CPBRTest() __asm__("FUN_08115f38");
int ATCmd_CPBRSet() __asm__("FUN_08115f60");
int ATCmd_CPBUSet() __asm__("FUN_08115ffc");
int ATCmd_CLIRTest() __asm__("FUN_0811605c");
int ATCmd_CLIRRead() __asm__("FUN_08116074");
int ATCmd_CLIRSet() __asm__("FUN_081160b0");
int ATCmd_CCWATest() __asm__("FUN_08116110");
int ATCmd_CCWARead() __asm__("FUN_08116128");
int ATCmd_CCWASet() __asm__("FUN_08116140");
int ATCmd_CPWDTest() __asm__("FUN_08116214");
int ATCmd_CPWDSC() __asm__("FUN_0811622c");
int ATCmd_CPWDP2() __asm__("FUN_081162c4");
int ATCmd_CLCKTest() __asm__("FUN_0811635c");
int ATCmd_CLCKSet() __asm__("FUN_08116374");
int ATCmd_CCFCTest() __asm__("FUN_0811649c");
int ATCmd_CCFCSet() __asm__("FUN_081164b4");
int ATCmd_SRTCRead() __asm__("FUN_081165f8");
int ATCmd_SRTC() __asm__("FUN_08116610");
int ATCmd_SRTCSet() __asm__("FUN_08116658");
int ATCmd_CMGLTest() __asm__("FUN_081166e0");
int ATCmd_CMGLSet() __asm__("FUN_081166f8");
int ATCmd_CMGRSet() __asm__("FUN_08116754");
int ATCmd_CMGDSet() __asm__("FUN_08116814");
int ATCmd_CMGRSetExt() __asm__("FUN_081167c0");
int ATCmd_CPMSTest() __asm__("FUN_081168a0");
int ATCmd_CPMSRead() __asm__("FUN_081168b8");
int ATCmd_CMSSSet() __asm__("FUN_081168d0");
int ATCmd_CMGORead() __asm__("FUN_08116924");
int ATCmd_CMGOSet() __asm__("FUN_0811693c");
int ATCmd_CNMIRead() __asm__("FUN_081169a8");
int ATCmd_CNMISet() __asm__("FUN_081169c0");
int ATCmd_CMGSSet() __asm__("FUN_08116a90");
int ATCmd_CMGWSet() __asm__("FUN_08116b20");
int ATCmd_CMCCRead() __asm__("FUN_08116ccc");
int ATCmd_CMCCSet() __asm__("FUN_08116c10");
int ATCmd_CPBW0() __asm__("FUN_0811765c");
int ATCmd_CPBW1() __asm__("FUN_081174bc");
int ATCmd_CPBW2() __asm__("FUN_08117324");
int ATCmd_CPBW3() __asm__("FUN_08117240");
int ATCmd_CSCARead() __asm__("FUN_08116ce4");
int ATCmd_CSCASet() __asm__("FUN_08116d38");
int ATCmd_VGSSet() __asm__("FUN_08116de0");
int ATCmd_CKPDSet() __asm__("FUN_08116df8");
int ATCmd_CMERTest() __asm__("FUN_08116e10");
int ATCmd_CMERRead() __asm__("FUN_08116e4c");
int ATCmd_CMERSet() __asm__("FUN_08116e88");
int ATCmd_CMEETest() __asm__("FUN_08116f28");
int ATCmd_CMEERead() __asm__("FUN_08116f64");
int ATCmd_CMEESet() __asm__("FUN_08116fa0");
int ATCmd_CSMSSet() __asm__("FUN_08117000");
int RcssAddrBookParse_SelectProfile() __asm__("FUN_081178e8");
int RcssAddrBookParse_GetProfileInfo() __asm__("FUN_081179d0");
int RcssAddrBookParse_CfgWnd() __asm__("FUN_08117c2c");
int RcssAddrBookParse_ViewWnd() __asm__("FUN_08117e14");
int RcssAddrBookParse_ReadDetails() __asm__("FUN_081180ec");
int RcssAddrBookParse_SearchSpeller() __asm__("FUN_08118338");
int RcssAddrBookParse_ResolveNumber() __asm__("FUN_081184e8");
int RcssAddrBookParse_Create() __asm__("FUN_08118740");
int RcssAddrBookParse_Edit() __asm__("FUN_08118adc");
int RcssAddrBookParse_Delete() __asm__("FUN_08118e44");
int RcssAddrBookParse_TrustProfile() __asm__("FUN_08118f24");

int (*AT_cmdTable[101])(struct ATCtx *at, struct ATArgs *args) __asm__("d_083b06d0") = {
    ATCmd_A, ATCmd_H, ATCmd_D, ATCmd_CINDTest, ATCmd_CINDRead, ATCmd_AmpF1, ATCmd_CHDSSet, ATCmd_CMUTSet,
        ATCmd_CMUTRead, ATCmd_CHPRVSet, ATCmd_CHSASet, ATCmd_VTSSet, ATCmd_CPINSet, ATCmd_CPINRead, ATCmd_CLCCRead,
        ATCmd_CLCCSet, ATCmd_CHLDSet, ATCmd_COPSRead, ATCmd_COPSTest, ATCmd_COPSAuto, ATCmd_COPSManual,
        ATCmd_COPSSelect, ATCmd_CPBIDSet, ATCmd_CPBIDEdit, ATCmd_CTELSet, ATCmd_CTELRead, ATCmd_CFUNSet,
        ATCmd_CTREGSet, ATCmd_CREGRead, ATCmd_CHVITest, ATCmd_CHVISet, ATCmd_CHDITest, ATCmd_CHDISet, ATCmd_CIMISet,
        ATCmd_CIMIRead, ATCmd_CGSNSet, ATCmd_CGSNRead, ATCmd_CPBSTest, ATCmd_CPBSRead, ATCmd_CPBSSet, ATCmd_CPBRTest,
        ATCmd_CPBRSet, ATCmd_CPBUSet, ATCmd_CLIRTest, ATCmd_CLIRRead, ATCmd_CLIRSet, ATCmd_CCWATest, ATCmd_CCWARead,
        ATCmd_CCWASet, ATCmd_CPWDTest, ATCmd_CPWDSC, ATCmd_CPWDP2, ATCmd_CLCKTest, ATCmd_CLCKSet, ATCmd_CCFCTest,
        ATCmd_CCFCSet, ATCmd_SRTCRead, ATCmd_SRTC, ATCmd_SRTCSet, ATCmd_CMGLTest, ATCmd_CMGLSet, ATCmd_CMGRSet,
        ATCmd_CMGDSet, ATCmd_CMGRSetExt, ATCmd_CPMSTest, ATCmd_CPMSRead, ATCmd_CMSSSet, ATCmd_CMGORead, ATCmd_CMGOSet,
        ATCmd_CNMIRead, ATCmd_CNMISet, ATCmd_CMGSSet, ATCmd_CMGWSet, ATCmd_CMCCRead, ATCmd_CMCCSet, ATCmd_CPBW0,
        ATCmd_CPBW1, ATCmd_CPBW2, ATCmd_CPBW3, ATCmd_CSCARead, ATCmd_CSCASet, ATCmd_VGSSet, ATCmd_CKPDSet,
        ATCmd_CMERTest, ATCmd_CMERRead, ATCmd_CMERSet, ATCmd_CMEETest, ATCmd_CMEERead, ATCmd_CMEESet, ATCmd_CSMSSet,
        RcssAddrBookParse_SelectProfile, RcssAddrBookParse_GetProfileInfo, RcssAddrBookParse_CfgWnd,
        RcssAddrBookParse_ViewWnd, RcssAddrBookParse_ReadDetails, RcssAddrBookParse_SearchSpeller,
        RcssAddrBookParse_ResolveNumber, RcssAddrBookParse_Create, RcssAddrBookParse_Edit, RcssAddrBookParse_Delete,
        RcssAddrBookParse_TrustProfile
};

int AT_Process(struct ATCtx *at, const char *const line, unsigned int len)
{
    char buf[600];
    struct ATArgs args;
    int cmd;
    int ret;

    if (AT_ArgsInit(&args, buf, sizeof(buf)) != 0) {
        AT_Error(at, 100);
        return 1;
    }
    if (len <= 2) {
        if (line[0] == 0 || line[1] == 0) {
            AT_Error(at, 500);
            return 1;
        }
        int r;
        r = 1;
        if (GRemoteCtrl_SendCmd(at->grc, 4, 0, 0) == 0)
            AT_Error(at, 100);
        else
            r = 0;
        ret = 0;
        if (r == 0)
            goto out;
        __asm__ volatile ("");
        AT_Error(at, 100);
        return 1;
    }
    switch (AT_Parse(at, line + 2, len - 2, &cmd, &args)) {
    case 0:
        if (at->grc->cfg.f7c != 0) {
            AT_Ok(at);
        } else if (AT_cmdTable[cmd](at, &args) != 0) {
            AT_Error(at, 100);
            return 1;
        }
        ret = 0;
    out:
        return ret;
    case 5:
        if (RcssSwDl_CheckActivate(at->grc, line) != 0)
            return 1;
        AT_Error(at, 500);
        return 1;
    default:
        if (RcssSwDl_CheckActivate(at->grc, line) != 0)
            return 1;
    }
    AT_Error(at, 100);
    return 1;
}

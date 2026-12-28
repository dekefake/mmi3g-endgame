/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct AT_respEntry {
    int id;
    int (*fn)();
};

int AT_SendOk() __asm__("FUN_08119488");
int AT_SendErrorUnknown() __asm__("FUN_081194a4");
int AT_SendResultData() __asm__("FUN_08119470");
int ATResp_CTELCheck() __asm__("FUN_0811b044");
int ATResp_IndicatorsEnable() __asm__("FUN_0811b3cc");
int ATResp_CIEV1() __asm__("FUN_081190e0");
int ATResp_CPINUpdate() __asm__("FUN_0811b114");
int ATResp_CLCCUnsol() __asm__("FUN_0811b360");
int ATResp_CREGUnsol() __asm__("FUN_0811903c");
int ATResp_CREGRead() __asm__("FUN_0811908c");
int ATResp_CIEV2() __asm__("FUN_08119154");
int ATResp_CIEV3() __asm__("FUN_081191b8");
int ATResp_CIMICheck() __asm__("FUN_0811b538");
int ATResp_CGSNUnsol() __asm__("FUN_081195d0");
int ATResp_COPS() __asm__("FUN_08119604");
int ATResp_CMCCRead() __asm__("FUN_0811a908");
int ATResp_CMCC() __asm__("FUN_0811a944");
int ATResp_CMUTRead() __asm__("FUN_08119854");
int ATResp_CHVITest() __asm__("FUN_0811a300");
int ATResp_CHVI() __asm__("FUN_0811b154");
int ATResp_CHDITest() __asm__("FUN_0811a33c");
int ATResp_CTELRead() __asm__("FUN_08119954");
int ATResp_CINDTest() __asm__("FUN_0811921c");
int ATResp_CINDRead() __asm__("FUN_08119250");
int ATResp_CECN() __asm__("FUN_081192c0");
int ATResp_CLNG() __asm__("FUN_0811b720");
int ATResp_CPBIDNotify() __asm__("FUN_08119e78");
int ATResp_CPBIDRead() __asm__("FUN_08119ec0");
int ATResp_CPBSTest() __asm__("FUN_08119980");
int ATResp_CPBRTest() __asm__("FUN_08119acc");
int ATResp_CPBIDChanged() __asm__("FUN_08119f04");
int ATResp_CPBSRead() __asm__("FUN_08119a40");
int ATResp_CPBIDEntry() __asm__("FUN_08119d74");
int ATResp_CPBRSet() __asm__("FUN_08119b28");
int ATResp_CPBU() __asm__("FUN_08119f90");
int ATResp_CUSD() __asm__("FUN_0811acbc");
int ATResp_CLIRTest() __asm__("FUN_081196a4");
int ATResp_CLIRUnsol() __asm__("FUN_08119714");
int ATResp_CLIR() __asm__("FUN_081196d8");
int ATResp_CCWATest() __asm__("FUN_08119750");
int ATResp_CCWARead() __asm__("FUN_08119784");
int ATResp_CCWAState() __asm__("FUN_0811ac44");
int ATResp_CCWA() __asm__("FUN_0811ac80");
int ATResp_CPWDTest() __asm__("FUN_081197b8");
int ATResp_CLCKTest() __asm__("FUN_081197ec");
int ATResp_CCFCTest() __asm__("FUN_08119820");
int ATResp_RINGStart() __asm__("FUN_0811b5fc");
int ATResp_CREQHVI() __asm__("FUN_0811b764");
int ATResp_CREQPOFF() __asm__("FUN_0811ae6c");
int ATResp_CIEV5() __asm__("FUN_0811ad60");
int ATResp_COPSTest() __asm__("FUN_0811a1ec");
int ATResp_CLCKState() __asm__("FUN_0811aaf4");
int ATResp_CLCK() __asm__("FUN_0811ab44");
int ATResp_CCFCState() __asm__("FUN_0811ab98");
int ATResp_CCFC() __asm__("FUN_0811abf0");
int ATResp_CMERTest() __asm__("FUN_0811aef8");
int ATResp_CMERRead() __asm__("FUN_0811af2c");
int ATResp_CMEETest() __asm__("FUN_0811af7c");
int ATResp_CMEERead() __asm__("FUN_0811afb0");
int ATResp_RING() __asm__("FUN_0811b5c0");
int ATResp_SRTCRead() __asm__("FUN_0811a294");
int ATResp_CMGLTest() __asm__("FUN_0811a378");
int ATResp_CPMSNames() __asm__("FUN_0811a760");
int ATResp_CMTI() __asm__("FUN_0811aa98");
int ATResp_CSCA() __asm__("FUN_0811ae88");
int ATResp_CSMS() __asm__("FUN_0811ada8");
int ATResp_CMGORead() __asm__("FUN_0811a848");
int ATResp_CMGO() __asm__("FUN_0811a8ac");
int ATResp_CNMIRead() __asm__("FUN_0811a994");
int ATResp_CPMS() __asm__("FUN_0811a7c0");
int ATResp_CPMSRead() __asm__("FUN_0811a828");
int ATResp_CSMU() __asm__("FUN_0811ae00");
int ATResp_CMGRExt() __asm__("FUN_0811a654");
int ATResp_CMGL() __asm__("FUN_0811a46c");
int ATResp_CMGP() __asm__("FUN_0811a578");
int ATResp_CMGR() __asm__("FUN_0811a3b0");
int ATResp_CMGS() __asm__("FUN_0811a9e4");
int ATResp_CMSS() __asm__("FUN_0811aa20");
int ATResp_CMGW() __asm__("FUN_0811aa5c");
int RcssAddrBookSend_PassWdTime() __asm__("FUN_08117bc0");
int RcssAddrBookSend_ProfileInfo() __asm__("FUN_08117a50");
int RcssAddrBookSend_Changed() __asm__("FUN_08117d94");
int RcssAddrBookSend_Entry() __asm__("FUN_08117ed0");
int RcssAddrBookSend_EntryWithPos() __asm__("FUN_08117fd4");
int RcssAddrBookSend_Details() __asm__("FUN_08118194");
int RcssAddrBookSend_ResolveNumber() __asm__("FUN_08118648");
int RcssAddrBookSend_Create() __asm__("FUN_08118a6c");
int RcssAddrBookSend_Speller() __asm__("FUN_08118464");
int RcssSwdl_GetFile() __asm__("FUN_08100684");
int RcssSwdl_ReadFile() __asm__("FUN_08100df0");
int GRemoteCtrl_TimerPoll() __asm__("FUN_0811b610");
int ATResp_CBOOT() __asm__("FUN_0811b658");
int ATResp_CLCCCheck() __asm__("FUN_0811b3a4");
int ATResp_CIEV4() __asm__("FUN_0811b690");
int ATResp_CIEV6() __asm__("FUN_0811b6dc");

struct AT_respEntry AT_respHandlers[94] __asm__("d_083b08a4") = {
    { 93 },
    { 94, AT_SendOk },
    { 96, AT_SendErrorUnknown },
    { 95, AT_SendResultData },
    { 97, ATResp_CTELCheck },
    { 98, ATResp_IndicatorsEnable },
    { 99, ATResp_CIEV1 },
    { 100, ATResp_CPINUpdate },
    { 101, ATResp_CLCCUnsol },
    { 102, ATResp_CREGUnsol },
    { 116, ATResp_CREGRead },
    { 103, ATResp_CIEV2 },
    { 104, ATResp_CIEV3 },
    { 105, ATResp_CIMICheck },
    { 106, ATResp_CIMICheck },
    { 107, ATResp_CGSNUnsol },
    { 108, ATResp_COPS },
    { 109, ATResp_CMCCRead },
    { 110, ATResp_CMCC },
    { 111, ATResp_CMUTRead },
    { 112, ATResp_CHVITest },
    { 113, ATResp_CHVI },
    { 114, ATResp_CHDITest },
    { 115, ATResp_CTELRead },
    { 117, ATResp_CINDTest },
    { 118, ATResp_CINDRead },
    { 119, ATResp_CECN },
    { 120, ATResp_CLNG },
    { 122, ATResp_CPBIDNotify },
    { 121, ATResp_CPBIDRead },
    { 126, ATResp_CPBSTest },
    { 127, ATResp_CPBRTest },
    { 125, ATResp_CPBIDChanged },
    { 123, ATResp_CPBSRead },
    { 124, ATResp_CPBIDEntry },
    { 128, ATResp_CPBRSet },
    { 129, ATResp_CPBU },
    { 130, ATResp_CUSD },
    { 131, ATResp_CLIRTest },
    { 133, ATResp_CLIRUnsol },
    { 132, ATResp_CLIR },
    { 134, ATResp_CCWATest },
    { 135, ATResp_CCWARead },
    { 136, ATResp_CCWAState },
    { 137, ATResp_CCWA },
    { 138, ATResp_CPWDTest },
    { 139, ATResp_CLCKTest },
    { 140, ATResp_CCFCTest },
    { 141, ATResp_RINGStart },
    { 142, ATResp_CREQHVI },
    { 143, ATResp_CREQPOFF },
    { 144, ATResp_CIEV5 },
    { 145, ATResp_COPSTest },
    { 146, ATResp_CLCKState },
    { 147, ATResp_CLCK },
    { 148, ATResp_CCFCState },
    { 149, ATResp_CCFC },
    { 150, ATResp_CLCCUnsol },
    { 151, ATResp_CMERTest },
    { 152, ATResp_CMERRead },
    { 153, ATResp_CMEETest },
    { 154, ATResp_CMEERead },
    { 155, ATResp_RING },
    { 156, ATResp_SRTCRead },
    { 157, ATResp_CMGLTest },
    { 158, ATResp_CPMSNames },
    { 159, ATResp_CMTI },
    { 161, ATResp_CSCA },
    { 162, ATResp_CSMS },
    { 163, ATResp_CMGORead },
    { 164, ATResp_CMGO },
    { 165, ATResp_CNMIRead },
    { 166, ATResp_CPMS },
    { 160, ATResp_CPMSRead },
    { 167, ATResp_CSMU },
    { 171, ATResp_CMGRExt },
    { 172, ATResp_CMGL },
    { 174, ATResp_CMGP },
    { 180, ATResp_CMGR },
    { 177, ATResp_CMGS },
    { 178, ATResp_CMSS },
    { 179, ATResp_CMGW },
    { 181, RcssAddrBookSend_PassWdTime },
    { 182, RcssAddrBookSend_ProfileInfo },
    { 183, RcssAddrBookSend_Changed },
    { 184, RcssAddrBookSend_Entry },
    { 185, RcssAddrBookSend_EntryWithPos },
    { 186, RcssAddrBookSend_Details },
    { 187, RcssAddrBookSend_ResolveNumber },
    { 188, RcssAddrBookSend_Create },
    { 189, RcssAddrBookSend_Speller },
    { 190, RcssSwdl_GetFile },
    { 191, RcssSwdl_ReadFile },
    { 0 },
};

struct AT_respEntry AT_respTimeouts[18] __asm__("d_083b0b94") = {
    { 60000, GRemoteCtrl_TimerPoll },
    { 3000, ATResp_RING },
    { 1000, ATResp_CBOOT },
    { 0, ATResp_CIEV1 },
    { 0, ATResp_CTELCheck },
    { 0, ATResp_CPINUpdate },
    { 0, ATResp_CLCCCheck },
    { 0, ATResp_CREGUnsol },
    { 0, ATResp_CIEV2 },
    { 0, ATResp_CIEV3 },
    { 0, ATResp_CPBIDNotify },
    { 0, ATResp_CIMICheck },
    { 0, ATResp_CGSNUnsol },
    { 0, ATResp_CIEV4 },
    { 0, ATResp_CIEV5 },
    { 0, ATResp_CIEV6 },
    { 0, ATResp_COPS },
    { 0, ATResp_CMCC },
};

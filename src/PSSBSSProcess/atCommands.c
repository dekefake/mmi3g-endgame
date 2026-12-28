/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "atgrammar.h"

extern const struct ATNode at_carnSet_opt4;
extern const struct ATNode at_cawcSet_opt8;
extern const struct ATNode at_cawuSet_opt12;

const struct ATParam at_d_param1Type = { 3, ";" };

const struct ATNode at_d_param1 = { 2, 0, &at_d_param1Type };

const struct ATCmd at_d = { 2, "D", &at_d_param1 };

const struct ATCmd at_h = { 1, "H" };

const struct ATCmd at_a = { 0, "A" };

const struct ATCmd at_cindTest = { 3, "+CIND=?" };

const struct ATCmd at_cindRead = { 4, "+CIND?" };

const struct ATCmd at_f1 = { 5, "&F1" };

const struct ATParam at_chdsSet_param1Type = { 1 };

const struct ATNode at_chdsSet_param1 = { 2, 0, &at_chdsSet_param1Type };

const struct ATCmd at_chdsSet = { 6, "^CHDS=", &at_chdsSet_param1 };

const struct ATParam at_cmutSet_param1Type = { 1 };

const struct ATNode at_cmutSet_param1 = { 2, 0, &at_cmutSet_param1Type };

const struct ATCmd at_cmutSet = { 7, "+CMUT=", &at_cmutSet_param1 };

const struct ATCmd at_cmutRead = { 8, "+CMUT?" };

const struct ATParam at_chprvSet_param1Type = { 1 };

const struct ATNode at_chprvSet_param1 = { 2, 0, &at_chprvSet_param1Type };

const struct ATCmd at_chprvSet = { 9, "^CHPRV=", &at_chprvSet_param1 };

const struct ATParam at_chsaSet_param1Type = { 1 };

const struct ATNode at_chsaSet_param1 = { 2, 0, &at_chsaSet_param1Type };

const struct ATCmd at_chsaSet = { 10, "^CHSA=", &at_chsaSet_param1 };

const struct ATParam at_vtsSet_param1Type = { 0 };

const struct ATNode at_vtsSet_param1 = { 2, 0, &at_vtsSet_param1Type };

const struct ATCmd at_vtsSet = { 11, "+VTS=", &at_vtsSet_param1 };

const struct ATCmd at_cpinRead = { 13, "+CPIN?" };

const char *const at_cpinSet_lit6Text = "\"";

const struct ATNode at_cpinSet_lit6 = { 0, 0, &at_cpinSet_lit6Text };

const struct ATParam at_cpinSet_param5Type = { 2, "0123456789" };

const struct ATNode at_cpinSet_param5 = { 2, &at_cpinSet_lit6, &at_cpinSet_param5Type };

const char *const at_cpinSet_lit4Text = ",\"";

const struct ATNode at_cpinSet_lit4 = { 0, &at_cpinSet_param5, &at_cpinSet_lit4Text };

const struct ATNode *const at_cpinSet_opt3Alts[1] = { 0 };

const struct ATNode at_cpinSet_opt3 = { 1, &at_cpinSet_lit4, at_cpinSet_opt3Alts };

const char *const at_cpinSet_lit2Text = "\"";

const struct ATNode at_cpinSet_lit2 = { 0, &at_cpinSet_opt3, &at_cpinSet_lit2Text };

const struct ATParam at_cpinSet_param1Type = { 2, "0123456789" };

const struct ATNode at_cpinSet_param1 = { 2, &at_cpinSet_lit2, &at_cpinSet_param1Type };

const struct ATCmd at_cpinSet = { 12, "+CPIN=\"", &at_cpinSet_param1 };

const struct ATCmd at_clccRead = { 14, "^CLCC?" };

const struct ATParam at_clccSet_param1Type = { 1 };

const struct ATNode at_clccSet_param1 = { 2, 0, &at_clccSet_param1Type };

const struct ATCmd at_clccSet = { 15, "^CLCC=", &at_clccSet_param1 };

const struct ATParam at_chldSet_param1Type = { 1 };

const struct ATNode at_chldSet_param1 = { 2, 0, &at_chldSet_param1Type };

const struct ATCmd at_chldSet = { 16, "+CHLD=", &at_chldSet_param1 };

const struct ATCmd at_copsRead = { 17, "+COPS?" };

const struct ATCmd at_copsTest = { 18, "+COPS=?" };

const struct ATCmd at_cops_0Set = { 19, "+COPS=0" };

const struct ATCmd at_cops_1Set = { 20, "+COPS=1" };

const struct ATParam at_cops_1_2Set_param1Type = { 0 };

const struct ATNode at_cops_1_2Set_param1 = { 2, 0, &at_cops_1_2Set_param1Type };

const struct ATCmd at_cops_1_2Set = { 21, "+COPS=1,2,", &at_cops_1_2Set_param1 };

const struct ATParam at_cpbidSet_param1Type = { 1 };

const struct ATNode at_cpbidSet_param1 = { 2, 0, &at_cpbidSet_param1Type };

const struct ATCmd at_cpbidSet = { 22, "^CPBID=", &at_cpbidSet_param1 };

const struct ATParam at_cpbidSet2_param3Type = { 1 };

const struct ATNode at_cpbidSet2_param3 = { 2, 0, &at_cpbidSet2_param3Type };

const char at_listComma[2] = ",";

const char *const at_cpbidSet2_lit2Text = at_listComma;

const struct ATNode at_cpbidSet2_lit2 = { 0, &at_cpbidSet2_param3, &at_cpbidSet2_lit2Text };

const struct ATParam at_cpbidSet2_param1Type = { 0 };

const struct ATNode at_cpbidSet2_param1 = { 2, &at_cpbidSet2_lit2, &at_cpbidSet2_param1Type };

const struct ATCmd at_cpbidSet2 = { 23, "^CPBID=", &at_cpbidSet2_param1 };

const struct ATParam at_ctelSet_param1Type = { 1 };

const struct ATNode at_ctelSet_param1 = { 2, 0, &at_ctelSet_param1Type };

const struct ATCmd at_ctelSet = { 24, "^CTEL=", &at_ctelSet_param1 };

const struct ATCmd at_ctelRead = { 25, "^CTEL?" };

const struct ATParam at_cfunSet_param1Type = { 1 };

const struct ATNode at_cfunSet_param1 = { 2, 0, &at_cfunSet_param1Type };

const struct ATCmd at_cfunSet = { 26, "+CFUN=", &at_cfunSet_param1 };

const struct ATParam at_ctregSet_param1Type = { 1 };

const struct ATNode at_ctregSet_param1 = { 2, 0, &at_ctregSet_param1Type };

const struct ATCmd at_ctregSet = { 27, "+CTREG=", &at_ctregSet_param1 };

const struct ATCmd at_cregRead = { 28, "+CREG?" };

const struct ATCmd at_chviTest = { 29, "^CHVI=?" };

const struct ATParam at_chviSet_param23Type = { 0 };

const struct ATNode at_chviSet_param23 = { 2, 0, &at_chviSet_param23Type };

const char *const at_chviSet_lit22Text = at_listComma;

const struct ATNode at_chviSet_lit22 = { 0, &at_chviSet_param23, &at_chviSet_lit22Text };

const struct ATNode *const at_chviSet_opt21Alts[1] = { 0 };

const struct ATNode at_chviSet_opt21 = { 1, &at_chviSet_lit22, at_chviSet_opt21Alts };

const struct ATParam at_chviSet_param20Type = { 1 };

const struct ATNode at_chviSet_param20 = { 2, &at_chviSet_opt21, &at_chviSet_param20Type };

const char *const at_chviSet_lit19Text = at_listComma;

const struct ATNode at_chviSet_lit19 = { 0, &at_chviSet_param20, &at_chviSet_lit19Text };

const struct ATParam at_chviSet_param18Type = { 0 };

const struct ATNode at_chviSet_param18 = { 2, &at_chviSet_lit19, &at_chviSet_param18Type };

const char *const at_chviSet_lit17Text = at_listComma;

const struct ATNode at_chviSet_lit17 = { 0, &at_chviSet_param18, &at_chviSet_lit17Text };

const struct ATParam at_chviSet_param16Type = { 0 };

const struct ATNode at_chviSet_param16 = { 2, &at_chviSet_lit17, &at_chviSet_param16Type };

const char *const at_chviSet_lit15Text = at_listComma;

const struct ATNode at_chviSet_lit15 = { 0, &at_chviSet_param16, &at_chviSet_lit15Text };

const struct ATParam at_chviSet_param14Type = { 0 };

const struct ATNode at_chviSet_param14 = { 2, &at_chviSet_lit15, &at_chviSet_param14Type };

const char *const at_chviSet_lit13Text = at_listComma;

const struct ATNode at_chviSet_lit13 = { 0, &at_chviSet_param14, &at_chviSet_lit13Text };

const struct ATParam at_chviSet_param12Type = { 0 };

const struct ATNode at_chviSet_param12 = { 2, &at_chviSet_lit13, &at_chviSet_param12Type };

const char *const at_chviSet_lit11Text = at_listComma;

const struct ATNode at_chviSet_lit11 = { 0, &at_chviSet_param12, &at_chviSet_lit11Text };

const struct ATParam at_chviSet_param10Type = { 0 };

const struct ATNode at_chviSet_param10 = { 2, &at_chviSet_lit11, &at_chviSet_param10Type };

const char *const at_chviSet_lit9Text = at_listComma;

const struct ATNode at_chviSet_lit9 = { 0, &at_chviSet_param10, &at_chviSet_lit9Text };

const struct ATParam at_chviSet_param8Type = { 0 };

const struct ATNode at_chviSet_param8 = { 2, &at_chviSet_lit9, &at_chviSet_param8Type };

const char *const at_chviSet_lit7Text = at_listComma;

const struct ATNode at_chviSet_lit7 = { 0, &at_chviSet_param8, &at_chviSet_lit7Text };

const struct ATParam at_chviSet_param6Type = { 0 };

const struct ATNode at_chviSet_param6 = { 2, &at_chviSet_lit7, &at_chviSet_param6Type };

const char *const at_chviSet_lit5Text = at_listComma;

const struct ATNode at_chviSet_lit5 = { 0, &at_chviSet_param6, &at_chviSet_lit5Text };

const struct ATParam at_chviSet_param4Type = { 1 };

const struct ATNode at_chviSet_param4 = { 2, &at_chviSet_lit5, &at_chviSet_param4Type };

const char *const at_chviSet_lit3Text = at_listComma;

const struct ATNode at_chviSet_lit3 = { 0, &at_chviSet_param4, &at_chviSet_lit3Text };

const struct ATParam at_chviSet_param2Type = { 1 };

const struct ATNode at_chviSet_param2 = { 2, &at_chviSet_lit3, &at_chviSet_param2Type };

const struct ATNode *const at_chviSet_opt1Alts[1] = { &at_chviSet_param2 };

const struct ATNode at_chviSet_opt1 = { 1, &at_chviSet_param4, at_chviSet_opt1Alts };

const struct ATCmd at_chviSet = { 30, "^CHVI=", &at_chviSet_opt1 };

const struct ATCmd at_chdiTest = { 31, "^CHDI=?" };

const struct ATParam at_chdiSet_param7Type = { 1 };

const struct ATNode at_chdiSet_param7 = { 2, 0, &at_chdiSet_param7Type };

const char *const at_chdiSet_lit6Text = at_listComma;

const struct ATNode at_chdiSet_lit6 = { 0, &at_chdiSet_param7, &at_chdiSet_lit6Text };

const struct ATParam at_chdiSet_param5Type = { 1 };

const struct ATNode at_chdiSet_param5 = { 2, &at_chdiSet_lit6, &at_chdiSet_param5Type };

const char *const at_chdiSet_lit4Text = at_listComma;

const struct ATNode at_chdiSet_lit4 = { 0, &at_chdiSet_param5, &at_chdiSet_lit4Text };

const struct ATParam at_chdiSet_param3Type = { 0 };

const struct ATNode at_chdiSet_param3 = { 2, &at_chdiSet_lit4, &at_chdiSet_param3Type };

const char *const at_chdiSet_lit2Text = at_listComma;

const struct ATNode at_chdiSet_lit2 = { 0, &at_chdiSet_param3, &at_chdiSet_lit2Text };

const struct ATParam at_chdiSet_param1Type = { 1 };

const struct ATNode at_chdiSet_param1 = { 2, &at_chdiSet_lit2, &at_chdiSet_param1Type };

const struct ATCmd at_chdiSet = { 32, "^CHDI=", &at_chdiSet_param1 };

const struct ATCmd at_cimiRead = { 34, "+CIMI?" };

const struct ATParam at_cimiSet_param1Type = { 1 };

const struct ATNode at_cimiSet_param1 = { 2, 0, &at_cimiSet_param1Type };

const struct ATCmd at_cimiSet = { 33, "+CIMI=", &at_cimiSet_param1 };

const struct ATCmd at_cgsnRead = { 36, "+CGSN?" };

const struct ATParam at_cgsnSet_param1Type = { 1 };

const struct ATNode at_cgsnSet_param1 = { 2, 0, &at_cgsnSet_param1Type };

const struct ATCmd at_cgsnSet = { 35, "+CGSN=", &at_cgsnSet_param1 };

const struct ATParam at_cpbsSet_param1Type = { 0 };

const struct ATNode at_cpbsSet_param1 = { 2, 0, &at_cpbsSet_param1Type };

const struct ATCmd at_cpbsSet = { 39, "+CPBS=", &at_cpbsSet_param1 };

const struct ATCmd at_cpbsRead = { 38, "+CPBS?" };

const struct ATCmd at_cpbsTest = { 37, "+CPBS=?" };

const struct ATParam at_cpbrSet_param3Type = { 1 };

const struct ATNode at_cpbrSet_param3 = { 2, 0, &at_cpbrSet_param3Type };

const char *const at_cpbrSet_lit2Text = at_listComma;

const struct ATNode at_cpbrSet_lit2 = { 0, &at_cpbrSet_param3, &at_cpbrSet_lit2Text };

const struct ATParam at_cpbrSet_param1Type = { 1 };

const struct ATNode at_cpbrSet_param1 = { 2, &at_cpbrSet_lit2, &at_cpbrSet_param1Type };

const struct ATCmd at_cpbrSet = { 41, "+CPBR=", &at_cpbrSet_param1 };

const struct ATCmd at_cpbrTest = { 40, "+CPBR=?" };

const struct ATParam at_cpbuSet_param1Type = { 1 };

const struct ATNode at_cpbuSet_param1 = { 2, 0, &at_cpbuSet_param1Type };

const struct ATCmd at_cpbuSet = { 42, "^CPBU=", &at_cpbuSet_param1 };

const struct ATCmd at_clirTest = { 43, "+CLIR=?" };

const struct ATCmd at_clirRead = { 44, "+CLIR?" };

const struct ATParam at_clirSet_param1Type = { 1 };

const struct ATNode at_clirSet_param1 = { 2, 0, &at_clirSet_param1Type };

const struct ATCmd at_clirSet = { 45, "+CLIR=", &at_clirSet_param1 };

const struct ATCmd at_ccwaTest = { 46, "+CCWA=?" };

const struct ATCmd at_ccwaRead = { 47, "+CCWA?" };

const struct ATParam at_ccwa_0Set_param4Type = { 1 };

const struct ATNode at_ccwa_0Set_param4 = { 2, 0, &at_ccwa_0Set_param4Type };

const char *const at_ccwa_0Set_lit3Text = at_listComma;

const struct ATNode at_ccwa_0Set_lit3 = { 0, &at_ccwa_0Set_param4, &at_ccwa_0Set_lit3Text };

const struct ATNode *const at_ccwa_0Set_opt2Alts[1] = { 0 };

const struct ATNode at_ccwa_0Set_opt2 = { 1, &at_ccwa_0Set_lit3, at_ccwa_0Set_opt2Alts };

const struct ATParam at_ccwa_0Set_param1Type = { 1 };

const struct ATNode at_ccwa_0Set_param1 = { 2, &at_ccwa_0Set_opt2, &at_ccwa_0Set_param1Type };

const struct ATCmd at_ccwa_0Set = { 48, "+CCWA=0,", &at_ccwa_0Set_param1 };

const struct ATCmd at_cpwdTest = { 49, "+CPWD=?" };

const struct ATParam at_cpwd_scSet_param3Type = { 0 };

const struct ATNode at_cpwd_scSet_param3 = { 2, 0, &at_cpwd_scSet_param3Type };

const char *const at_cpwd_scSet_lit2Text = at_listComma;

const struct ATNode at_cpwd_scSet_lit2 = { 0, &at_cpwd_scSet_param3, &at_cpwd_scSet_lit2Text };

const struct ATParam at_cpwd_scSet_param1Type = { 0 };

const struct ATNode at_cpwd_scSet_param1 = { 2, &at_cpwd_scSet_lit2, &at_cpwd_scSet_param1Type };

const struct ATCmd at_cpwd_scSet = { 50, "+CPWD=\"SC\",", &at_cpwd_scSet_param1 };

const struct ATCmd at_clckTest = { 52, "+CLCK=?" };

const struct ATParam at_clckSet_param9Type = { 1 };

const struct ATNode at_clckSet_param9 = { 2, 0, &at_clckSet_param9Type };

const char *const at_clckSet_lit8Text = at_listComma;

const struct ATNode at_clckSet_lit8 = { 0, &at_clckSet_param9, &at_clckSet_lit8Text };

const struct ATNode *const at_clckSet_opt7Alts[1] = { 0 };

const struct ATNode at_clckSet_opt7 = { 1, &at_clckSet_lit8, at_clckSet_opt7Alts };

const struct ATParam at_clckSet_param6Type = { 0 };

const struct ATNode at_clckSet_param6 = { 2, &at_clckSet_opt7, &at_clckSet_param6Type };

const char *const at_clckSet_lit5Text = at_listComma;

const struct ATNode at_clckSet_lit5 = { 0, &at_clckSet_param6, &at_clckSet_lit5Text };

const struct ATNode *const at_clckSet_opt4Alts[1] = { 0 };

const struct ATNode at_clckSet_opt4 = { 1, &at_clckSet_lit5, at_clckSet_opt4Alts };

const struct ATParam at_clckSet_param3Type = { 1 };

const struct ATNode at_clckSet_param3 = { 2, &at_clckSet_opt4, &at_clckSet_param3Type };

const char *const at_clckSet_lit2Text = at_listComma;

const struct ATNode at_clckSet_lit2 = { 0, &at_clckSet_param3, &at_clckSet_lit2Text };

const struct ATParam at_clckSet_param1Type = { 0 };

const struct ATNode at_clckSet_param1 = { 2, &at_clckSet_lit2, &at_clckSet_param1Type };

const struct ATCmd at_clckSet = { 53, "+CLCK=", &at_clckSet_param1 };

const struct ATCmd at_ccfcTest = { 54, "+CCFC=?" };

const struct ATParam at_ccfcSet_param15Type = { 1 };

const struct ATNode at_ccfcSet_param15 = { 2, 0, &at_ccfcSet_param15Type };

const char *const at_ccfcSet_lit14Text = at_listComma;

const struct ATNode at_ccfcSet_lit14 = { 0, &at_ccfcSet_param15, &at_ccfcSet_lit14Text };

const struct ATNode *const at_ccfcSet_opt13Alts[1] = { 0 };

const struct ATNode at_ccfcSet_opt13 = { 1, &at_ccfcSet_lit14, at_ccfcSet_opt13Alts };

const struct ATParam at_ccfcSet_param12Type = { 1 };

const struct ATNode at_ccfcSet_param12 = { 2, &at_ccfcSet_opt13, &at_ccfcSet_param12Type };

const char *const at_ccfcSet_lit11Text = at_listComma;

const struct ATNode at_ccfcSet_lit11 = { 0, &at_ccfcSet_param12, &at_ccfcSet_lit11Text };

const struct ATNode *const at_ccfcSet_opt10Alts[1] = { 0 };

const struct ATNode at_ccfcSet_opt10 = { 1, &at_ccfcSet_lit11, at_ccfcSet_opt10Alts };

const struct ATParam at_ccfcSet_param9Type = { 1 };

const struct ATNode at_ccfcSet_param9 = { 2, &at_ccfcSet_opt10, &at_ccfcSet_param9Type };

const char *const at_ccfcSet_lit8Text = at_listComma;

const struct ATNode at_ccfcSet_lit8 = { 0, &at_ccfcSet_param9, &at_ccfcSet_lit8Text };

const struct ATNode *const at_ccfcSet_opt7Alts[1] = { 0 };

const struct ATNode at_ccfcSet_opt7 = { 1, &at_ccfcSet_lit8, at_ccfcSet_opt7Alts };

const struct ATParam at_ccfcSet_param6Type = { 0 };

const struct ATNode at_ccfcSet_param6 = { 2, &at_ccfcSet_opt7, &at_ccfcSet_param6Type };

const char *const at_ccfcSet_lit5Text = at_listComma;

const struct ATNode at_ccfcSet_lit5 = { 0, &at_ccfcSet_param6, &at_ccfcSet_lit5Text };

const struct ATNode *const at_ccfcSet_opt4Alts[1] = { 0 };

const struct ATNode at_ccfcSet_opt4 = { 1, &at_ccfcSet_lit5, at_ccfcSet_opt4Alts };

const struct ATParam at_ccfcSet_param3Type = { 1 };

const struct ATNode at_ccfcSet_param3 = { 2, &at_ccfcSet_opt4, &at_ccfcSet_param3Type };

const char *const at_ccfcSet_lit2Text = at_listComma;

const struct ATNode at_ccfcSet_lit2 = { 0, &at_ccfcSet_param3, &at_ccfcSet_lit2Text };

const struct ATParam at_ccfcSet_param1Type = { 1 };

const struct ATNode at_ccfcSet_param1 = { 2, &at_ccfcSet_lit2, &at_ccfcSet_param1Type };

const struct ATCmd at_ccfcSet = { 55, "+CCFC=", &at_ccfcSet_param1 };

const struct ATCmd at_srtcRead = { 56, "^SRTC?" };

const struct ATCmd at_srtc = { 57, "^SRTC" };

const struct ATParam at_srtcSet_param5Type = { 1 };

const struct ATNode at_srtcSet_param5 = { 2, 0, &at_srtcSet_param5Type };

const char *const at_srtcSet_lit4Text = at_listComma;

const struct ATNode at_srtcSet_lit4 = { 0, &at_srtcSet_param5, &at_srtcSet_lit4Text };

const struct ATParam at_srtcSet_param3Type = { 1 };

const struct ATNode at_srtcSet_param3 = { 2, &at_srtcSet_lit4, &at_srtcSet_param3Type };

const char *const at_srtcSet_lit2Text = at_listComma;

const struct ATNode at_srtcSet_lit2 = { 0, &at_srtcSet_param3, &at_srtcSet_lit2Text };

const struct ATParam at_srtcSet_param1Type = { 1 };

const struct ATNode at_srtcSet_param1 = { 2, &at_srtcSet_lit2, &at_srtcSet_param1Type };

const struct ATCmd at_srtcSet = { 58, "^SRTC=", &at_srtcSet_param1 };

const struct ATCmd at_cmglTest = { 59, "^CMGL=?" };

const struct ATParam at_cmglSet_param1Type = { 1 };

const struct ATNode at_cmglSet_param1 = { 2, 0, &at_cmglSet_param1Type };

const struct ATCmd at_cmglSet = { 60, "^CMGL=", &at_cmglSet_param1 };

const struct ATParam at_cmgrSet_param1Type = { 1 };

const struct ATNode at_cmgrSet_param1 = { 2, 0, &at_cmgrSet_param1Type };

const struct ATCmd at_cmgrSet = { 61, "+CMGR=", &at_cmgrSet_param1 };

const struct ATParam at_cmgdSet_param4Type = { 1 };

const struct ATNode at_cmgdSet_param4 = { 2, 0, &at_cmgdSet_param4Type };

const char *const at_cmgdSet_lit3Text = at_listComma;

const struct ATNode at_cmgdSet_lit3 = { 0, &at_cmgdSet_param4, &at_cmgdSet_lit3Text };

const struct ATNode *const at_cmgdSet_opt2Alts[1] = { 0 };

const struct ATNode at_cmgdSet_opt2 = { 1, &at_cmgdSet_lit3, at_cmgdSet_opt2Alts };

const struct ATParam at_cmgdSet_param1Type = { 1 };

const struct ATNode at_cmgdSet_param1 = { 2, &at_cmgdSet_opt2, &at_cmgdSet_param1Type };

const struct ATCmd at_cmgdSet = { 62, "+CMGD=", &at_cmgdSet_param1 };

const struct ATParam at_cmgrSet2_param1Type = { 1 };

const struct ATNode at_cmgrSet2_param1 = { 2, 0, &at_cmgrSet2_param1Type };

const struct ATCmd at_cmgrSet2 = { 63, "^CMGR=", &at_cmgrSet2_param1 };

const struct ATCmd at_cpmsTest = { 64, "+CPMS=?" };

const struct ATCmd at_cpmsRead = { 65, "+CPMS?" };

const struct ATParam at_cmssSet_param1Type = { 1 };

const struct ATNode at_cmssSet_param1 = { 2, 0, &at_cmssSet_param1Type };

const struct ATCmd at_cmssSet = { 66, "+CMSS=", &at_cmssSet_param1 };

const struct ATCmd at_cmgoRead = { 67, "^CMGO?" };

const struct ATParam at_cmgoSet_param1Type = { 1 };

const struct ATNode at_cmgoSet_param1 = { 2, 0, &at_cmgoSet_param1Type };

const struct ATCmd at_cmgoSet = { 68, "^CMGO=", &at_cmgoSet_param1 };

const struct ATCmd at_cnmiRead = { 69, "+CNMI?" };

const struct ATParam at_cnmiSet_param9Type = { 1 };

const struct ATNode at_cnmiSet_param9 = { 2, 0, &at_cnmiSet_param9Type };

const char *const at_cnmiSet_lit8Text = at_listComma;

const struct ATNode at_cnmiSet_lit8 = { 0, &at_cnmiSet_param9, &at_cnmiSet_lit8Text };

const struct ATParam at_cnmiSet_param7Type = { 1 };

const struct ATNode at_cnmiSet_param7 = { 2, &at_cnmiSet_lit8, &at_cnmiSet_param7Type };

const char *const at_cnmiSet_lit6Text = at_listComma;

const struct ATNode at_cnmiSet_lit6 = { 0, &at_cnmiSet_param7, &at_cnmiSet_lit6Text };

const struct ATParam at_cnmiSet_param5Type = { 1 };

const struct ATNode at_cnmiSet_param5 = { 2, &at_cnmiSet_lit6, &at_cnmiSet_param5Type };

const char *const at_cnmiSet_lit4Text = at_listComma;

const struct ATNode at_cnmiSet_lit4 = { 0, &at_cnmiSet_param5, &at_cnmiSet_lit4Text };

const struct ATParam at_cnmiSet_param3Type = { 1 };

const struct ATNode at_cnmiSet_param3 = { 2, &at_cnmiSet_lit4, &at_cnmiSet_param3Type };

const char *const at_cnmiSet_lit2Text = at_listComma;

const struct ATNode at_cnmiSet_lit2 = { 0, &at_cnmiSet_param3, &at_cnmiSet_lit2Text };

const struct ATParam at_cnmiSet_param1Type = { 1 };

const struct ATNode at_cnmiSet_param1 = { 2, &at_cnmiSet_lit2, &at_cnmiSet_param1Type };

const struct ATCmd at_cnmiSet = { 70, "+CNMI=", &at_cnmiSet_param1 };

const char at_hexDigits[17] = "0123456789ABCDEF";

const struct ATParam at_cmgsSet_param3Type = { 2, at_hexDigits };

const struct ATNode at_cmgsSet_param3 = { 2, 0, &at_cmgsSet_param3Type };

const char *const at_cmgsSet_lit2Text = "\r";

const struct ATNode at_cmgsSet_lit2 = { 0, &at_cmgsSet_param3, &at_cmgsSet_lit2Text };

const struct ATParam at_cmgsSet_param1Type = { 1 };

const struct ATNode at_cmgsSet_param1 = { 2, &at_cmgsSet_lit2, &at_cmgsSet_param1Type };

const struct ATCmd at_cmgsSet = { 71, "+CMGS=", &at_cmgsSet_param1 };

const struct ATParam at_cmgwSet_param6Type = { 2, at_hexDigits };

const struct ATNode at_cmgwSet_param6 = { 2, 0, &at_cmgwSet_param6Type };

const char *const at_cmgwSet_lit5Text = "\r";

const struct ATNode at_cmgwSet_lit5 = { 0, &at_cmgwSet_param6, &at_cmgwSet_lit5Text };

const struct ATParam at_cmgwSet_param4Type = { 1 };

const struct ATNode at_cmgwSet_param4 = { 2, &at_cmgwSet_lit5, &at_cmgwSet_param4Type };

const char *const at_cmgwSet_lit3Text = at_listComma;

const struct ATNode at_cmgwSet_lit3 = { 0, &at_cmgwSet_param4, &at_cmgwSet_lit3Text };

const struct ATNode *const at_cmgwSet_opt2Alts[1] = { &at_cmgwSet_lit3 };

const struct ATNode at_cmgwSet_opt2 = { 1, &at_cmgwSet_lit5, at_cmgwSet_opt2Alts };

const struct ATParam at_cmgwSet_param1Type = { 1 };

const struct ATNode at_cmgwSet_param1 = { 2, &at_cmgwSet_opt2, &at_cmgwSet_param1Type };

const struct ATCmd at_cmgwSet = { 72, "+CMGW=", &at_cmgwSet_param1 };

const struct ATCmd at_cmccRead = { 73, "^CMCC?" };

const struct ATParam at_cmccSet_param4Type = { 1 };

const struct ATNode at_cmccSet_param4 = { 2, 0, &at_cmccSet_param4Type };

const char *const at_cmccSet_lit3Text = at_listComma;

const struct ATNode at_cmccSet_lit3 = { 0, &at_cmccSet_param4, &at_cmccSet_lit3Text };

const struct ATNode *const at_cmccSet_opt2Alts[1] = { 0 };

const struct ATNode at_cmccSet_opt2 = { 1, &at_cmccSet_lit3, at_cmccSet_opt2Alts };

const struct ATParam at_cmccSet_param1Type = { 1 };

const struct ATNode at_cmccSet_param1 = { 2, &at_cmccSet_opt2, &at_cmccSet_param1Type };

const struct ATCmd at_cmccSet = { 74, "^CMCC=", &at_cmccSet_param1 };

const struct ATParam at_cpbw_0Set_param21Type = { 1 };

const struct ATNode at_cpbw_0Set_param21 = { 2, 0, &at_cpbw_0Set_param21Type };

const char *const at_cpbw_0Set_lit20Text = at_listComma;

const struct ATNode at_cpbw_0Set_lit20 = { 0, &at_cpbw_0Set_param21, &at_cpbw_0Set_lit20Text };

const struct ATParam at_cpbw_0Set_param19Type = { 0 };

const struct ATNode at_cpbw_0Set_param19 = { 2, &at_cpbw_0Set_lit20, &at_cpbw_0Set_param19Type };

const char *const at_cpbw_0Set_lit18Text = at_listComma;

const struct ATNode at_cpbw_0Set_lit18 = { 0, &at_cpbw_0Set_param19, &at_cpbw_0Set_lit18Text };

const struct ATParam at_cpbw_0Set_param17Type = { 0 };

const struct ATNode at_cpbw_0Set_param17 = { 2, &at_cpbw_0Set_lit18, &at_cpbw_0Set_param17Type };

const char *const at_cpbw_0Set_lit16Text = at_listComma;

const struct ATNode at_cpbw_0Set_lit16 = { 0, &at_cpbw_0Set_param17, &at_cpbw_0Set_lit16Text };

const struct ATParam at_cpbw_0Set_param15Type = { 1 };

const struct ATNode at_cpbw_0Set_param15 = { 2, &at_cpbw_0Set_lit16, &at_cpbw_0Set_param15Type };

const char *const at_cpbw_0Set_lit14Text = at_listComma;

const struct ATNode at_cpbw_0Set_lit14 = { 0, &at_cpbw_0Set_param15, &at_cpbw_0Set_lit14Text };

const struct ATParam at_cpbw_0Set_param13Type = { 1 };

const struct ATNode at_cpbw_0Set_param13 = { 2, &at_cpbw_0Set_lit14, &at_cpbw_0Set_param13Type };

const char *const at_cpbw_0Set_lit12Text = at_listComma;

const struct ATNode at_cpbw_0Set_lit12 = { 0, &at_cpbw_0Set_param13, &at_cpbw_0Set_lit12Text };

const struct ATParam at_cpbw_0Set_param11Type = { 0 };

const struct ATNode at_cpbw_0Set_param11 = { 2, &at_cpbw_0Set_lit12, &at_cpbw_0Set_param11Type };

const char *const at_cpbw_0Set_lit10Text = at_listComma;

const struct ATNode at_cpbw_0Set_lit10 = { 0, &at_cpbw_0Set_param11, &at_cpbw_0Set_lit10Text };

const struct ATParam at_cpbw_0Set_param9Type = { 1 };

const struct ATNode at_cpbw_0Set_param9 = { 2, &at_cpbw_0Set_lit10, &at_cpbw_0Set_param9Type };

const char *const at_cpbw_0Set_lit8Text = at_listComma;

const struct ATNode at_cpbw_0Set_lit8 = { 0, &at_cpbw_0Set_param9, &at_cpbw_0Set_lit8Text };

const struct ATParam at_cpbw_0Set_param7Type = { 0 };

const struct ATNode at_cpbw_0Set_param7 = { 2, &at_cpbw_0Set_lit8, &at_cpbw_0Set_param7Type };

const char *const at_cpbw_0Set_lit6Text = at_listComma;

const struct ATNode at_cpbw_0Set_lit6 = { 0, &at_cpbw_0Set_param7, &at_cpbw_0Set_lit6Text };

const struct ATParam at_cpbw_0Set_param5Type = { 1 };

const struct ATNode at_cpbw_0Set_param5 = { 2, &at_cpbw_0Set_lit6, &at_cpbw_0Set_param5Type };

const char *const at_cpbw_0Set_lit4Text = at_listComma;

const struct ATNode at_cpbw_0Set_lit4 = { 0, &at_cpbw_0Set_param5, &at_cpbw_0Set_lit4Text };

const struct ATParam at_cpbw_0Set_param3Type = { 0 };

const struct ATNode at_cpbw_0Set_param3 = { 2, &at_cpbw_0Set_lit4, &at_cpbw_0Set_param3Type };

const char *const at_cpbw_0Set_lit2Text = at_listComma;

const struct ATNode at_cpbw_0Set_lit2 = { 0, &at_cpbw_0Set_param3, &at_cpbw_0Set_lit2Text };

const struct ATParam at_cpbw_0Set_param1Type = { 0 };

const struct ATNode at_cpbw_0Set_param1 = { 2, &at_cpbw_0Set_lit2, &at_cpbw_0Set_param1Type };

const struct ATCmd at_cpbw_0Set = { 75, "^CPBW=0,", &at_cpbw_0Set_param1 };

const struct ATParam at_cpbw_1Set_param9Type = { 1 };

const struct ATNode at_cpbw_1Set_param9 = { 2, 0, &at_cpbw_1Set_param9Type };

const char *const at_cpbw_1Set_lit8Text = at_listComma;

const struct ATNode at_cpbw_1Set_lit8 = { 0, &at_cpbw_1Set_param9, &at_cpbw_1Set_lit8Text };

const struct ATParam at_cpbw_1Set_param7Type = { 0 };

const struct ATNode at_cpbw_1Set_param7 = { 2, &at_cpbw_1Set_lit8, &at_cpbw_1Set_param7Type };

const char *const at_cpbw_1Set_lit6Text = at_listComma;

const struct ATNode at_cpbw_1Set_lit6 = { 0, &at_cpbw_1Set_param7, &at_cpbw_1Set_lit6Text };

const struct ATParam at_cpbw_1Set_param5Type = { 0 };

const struct ATNode at_cpbw_1Set_param5 = { 2, &at_cpbw_1Set_lit6, &at_cpbw_1Set_param5Type };

const char *const at_cpbw_1Set_lit4Text = ",,,,,,,";

const struct ATNode at_cpbw_1Set_lit4 = { 0, &at_cpbw_1Set_param5, &at_cpbw_1Set_lit4Text };

const struct ATParam at_cpbw_1Set_param3Type = { 0 };

const struct ATNode at_cpbw_1Set_param3 = { 2, &at_cpbw_1Set_lit4, &at_cpbw_1Set_param3Type };

const char *const at_cpbw_1Set_lit2Text = at_listComma;

const struct ATNode at_cpbw_1Set_lit2 = { 0, &at_cpbw_1Set_param3, &at_cpbw_1Set_lit2Text };

const struct ATParam at_cpbw_1Set_param1Type = { 0 };

const struct ATNode at_cpbw_1Set_param1 = { 2, &at_cpbw_1Set_lit2, &at_cpbw_1Set_param1Type };

const struct ATCmd at_cpbw_1Set = { 76, "^CPBW=1,", &at_cpbw_1Set_param1 };

const struct ATParam at_cpbw_2Set_param15Type = { 1 };

const struct ATNode at_cpbw_2Set_param15 = { 2, 0, &at_cpbw_2Set_param15Type };

const char *const at_cpbw_2Set_lit14Text = at_listComma;

const struct ATNode at_cpbw_2Set_lit14 = { 0, &at_cpbw_2Set_param15, &at_cpbw_2Set_lit14Text };

const struct ATParam at_cpbw_2Set_param13Type = { 1 };

const struct ATNode at_cpbw_2Set_param13 = { 2, &at_cpbw_2Set_lit14, &at_cpbw_2Set_param13Type };

const char *const at_cpbw_2Set_lit12Text = at_listComma;

const struct ATNode at_cpbw_2Set_lit12 = { 0, &at_cpbw_2Set_param13, &at_cpbw_2Set_lit12Text };

const struct ATParam at_cpbw_2Set_param11Type = { 0 };

const struct ATNode at_cpbw_2Set_param11 = { 2, &at_cpbw_2Set_lit12, &at_cpbw_2Set_param11Type };

const char *const at_cpbw_2Set_lit10Text = at_listComma;

const struct ATNode at_cpbw_2Set_lit10 = { 0, &at_cpbw_2Set_param11, &at_cpbw_2Set_lit10Text };

const struct ATParam at_cpbw_2Set_param9Type = { 1 };

const struct ATNode at_cpbw_2Set_param9 = { 2, &at_cpbw_2Set_lit10, &at_cpbw_2Set_param9Type };

const char *const at_cpbw_2Set_lit8Text = at_listComma;

const struct ATNode at_cpbw_2Set_lit8 = { 0, &at_cpbw_2Set_param9, &at_cpbw_2Set_lit8Text };

const struct ATParam at_cpbw_2Set_param7Type = { 0 };

const struct ATNode at_cpbw_2Set_param7 = { 2, &at_cpbw_2Set_lit8, &at_cpbw_2Set_param7Type };

const char *const at_cpbw_2Set_lit6Text = at_listComma;

const struct ATNode at_cpbw_2Set_lit6 = { 0, &at_cpbw_2Set_param7, &at_cpbw_2Set_lit6Text };

const struct ATParam at_cpbw_2Set_param5Type = { 1 };

const struct ATNode at_cpbw_2Set_param5 = { 2, &at_cpbw_2Set_lit6, &at_cpbw_2Set_param5Type };

const char *const at_cpbw_2Set_lit4Text = at_listComma;

const struct ATNode at_cpbw_2Set_lit4 = { 0, &at_cpbw_2Set_param5, &at_cpbw_2Set_lit4Text };

const struct ATParam at_cpbw_2Set_param3Type = { 0 };

const struct ATNode at_cpbw_2Set_param3 = { 2, &at_cpbw_2Set_lit4, &at_cpbw_2Set_param3Type };

const char *const at_cpbw_2Set_lit2Text = at_listComma;

const struct ATNode at_cpbw_2Set_lit2 = { 0, &at_cpbw_2Set_param3, &at_cpbw_2Set_lit2Text };

const struct ATParam at_cpbw_2Set_param1Type = { 0 };

const struct ATNode at_cpbw_2Set_param1 = { 2, &at_cpbw_2Set_lit2, &at_cpbw_2Set_param1Type };

const struct ATCmd at_cpbw_2Set = { 77, "^CPBW=2,", &at_cpbw_2Set_param1 };

const struct ATParam at_cpbw_3Set_param3Type = { 0 };

const struct ATNode at_cpbw_3Set_param3 = { 2, 0, &at_cpbw_3Set_param3Type };

const char *const at_cpbw_3Set_lit2Text = at_listComma;

const struct ATNode at_cpbw_3Set_lit2 = { 0, &at_cpbw_3Set_param3, &at_cpbw_3Set_lit2Text };

const struct ATParam at_cpbw_3Set_param1Type = { 0 };

const struct ATNode at_cpbw_3Set_param1 = { 2, &at_cpbw_3Set_lit2, &at_cpbw_3Set_param1Type };

const struct ATCmd at_cpbw_3Set = { 78, "^CPBW=3,", &at_cpbw_3Set_param1 };

const struct ATCmd at_cscaRead = { 79, "+CSCA?" };

const struct ATParam at_cscaSet_param3Type = { 1 };

const struct ATNode at_cscaSet_param3 = { 2, 0, &at_cscaSet_param3Type };

const char *const at_cscaSet_lit2Text = at_listComma;

const struct ATNode at_cscaSet_lit2 = { 0, &at_cscaSet_param3, &at_cscaSet_lit2Text };

const struct ATParam at_cscaSet_param1Type = { 0 };

const struct ATNode at_cscaSet_param1 = { 2, &at_cscaSet_lit2, &at_cscaSet_param1Type };

const struct ATCmd at_cscaSet = { 80, "+CSCA=", &at_cscaSet_param1 };

const struct ATParam at_vgsSet_param1Type = { 1 };

const struct ATNode at_vgsSet_param1 = { 2, 0, &at_vgsSet_param1Type };

const struct ATCmd at_vgsSet = { 81, "+VGS=", &at_vgsSet_param1 };

const struct ATParam at_ckpdSet_param1Type = { 1 };

const struct ATNode at_ckpdSet_param1 = { 2, 0, &at_ckpdSet_param1Type };

const struct ATCmd at_ckpdSet = { 82, "+CKPD=", &at_ckpdSet_param1 };

const struct ATCmd at_cmerTest = { 83, "+CMER=?" };

const struct ATCmd at_cmerRead = { 84, "+CMER?" };

const struct ATParam at_cmerSet_param8Type = { 1 };

const struct ATNode at_cmerSet_param8 = { 2, 0, &at_cmerSet_param8Type };

const char *const at_cmerSet_lit7Text = at_listComma;

const struct ATNode at_cmerSet_lit7 = { 0, &at_cmerSet_param8, &at_cmerSet_lit7Text };

const struct ATParam at_cmerSet_param6Type = { 1 };

const struct ATNode at_cmerSet_param6 = { 2, &at_cmerSet_lit7, &at_cmerSet_param6Type };

const char *const at_cmerSet_lit5Text = at_listComma;

const struct ATNode at_cmerSet_lit5 = { 0, &at_cmerSet_param6, &at_cmerSet_lit5Text };

const struct ATParam at_cmerSet_param4Type = { 1 };

const struct ATNode at_cmerSet_param4 = { 2, &at_cmerSet_lit5, &at_cmerSet_param4Type };

const char *const at_cmerSet_lit3Text = at_listComma;

const struct ATNode at_cmerSet_lit3 = { 0, &at_cmerSet_param4, &at_cmerSet_lit3Text };

const struct ATNode *const at_cmerSet_opt2Alts[1] = { 0 };

const struct ATNode at_cmerSet_opt2 = { 1, &at_cmerSet_lit3, at_cmerSet_opt2Alts };

const struct ATParam at_cmerSet_param1Type = { 1 };

const struct ATNode at_cmerSet_param1 = { 2, &at_cmerSet_opt2, &at_cmerSet_param1Type };

const struct ATCmd at_cmerSet = { 85, "+CMER=", &at_cmerSet_param1 };

const struct ATCmd at_cmeeTest = { 86, "+CMEE=?" };

const struct ATCmd at_cmeeRead = { 87, "+CMEE?" };

const struct ATParam at_cmeeSet_param1Type = { 1 };

const struct ATNode at_cmeeSet_param1 = { 2, 0, &at_cmeeSet_param1Type };

const struct ATCmd at_cmeeSet = { 88, "+CMEE=", &at_cmeeSet_param1 };

const struct ATParam at_csmsSet_param5Type = { 1 };

const struct ATNode at_csmsSet_param5 = { 2, 0, &at_csmsSet_param5Type };

const char *const at_csmsSet_lit4Text = at_listComma;

const struct ATNode at_csmsSet_lit4 = { 0, &at_csmsSet_param5, &at_csmsSet_lit4Text };

const struct ATParam at_csmsSet_param3Type = { 1 };

const struct ATNode at_csmsSet_param3 = { 2, &at_csmsSet_lit4, &at_csmsSet_param3Type };

const char *const at_csmsSet_lit2Text = at_listComma;

const struct ATNode at_csmsSet_lit2 = { 0, &at_csmsSet_param3, &at_csmsSet_lit2Text };

const struct ATParam at_csmsSet_param1Type = { 1 };

const struct ATNode at_csmsSet_param1 = { 2, &at_csmsSet_lit2, &at_csmsSet_param1Type };

const struct ATCmd at_csmsSet = { 89, "^CSMS=", &at_csmsSet_param1 };

const struct ATParam at_clapSet_param3Type = { 0 };

const struct ATNode at_clapSet_param3 = { 2, 0, &at_clapSet_param3Type };

const char at_ctapComma[2] = ",";

const char *const at_clapSet_lit2Text = at_ctapComma;

const struct ATNode at_clapSet_lit2 = { 0, &at_clapSet_param3, &at_clapSet_lit2Text };

const struct ATParam at_clapSet_param1Type = { 1 };

const struct ATNode at_clapSet_param1 = { 2, &at_clapSet_lit2, &at_clapSet_param1Type };

const struct ATCmd at_clapSet = { 90, "^CLAP=", &at_clapSet_param1 };

const struct ATCmd at_clapRead = { 91, "^CLAP?" };

const struct ATParam at_cabvSet_param15Type = { 1 };

const struct ATNode at_cabvSet_param15 = { 2, 0, &at_cabvSet_param15Type };

const char *const at_cabvSet_lit14Text = at_ctapComma;

const struct ATNode at_cabvSet_lit14 = { 0, &at_cabvSet_param15, &at_cabvSet_lit14Text };

const struct ATNode *const at_cabvSet_opt13Alts[1] = { 0 };

const struct ATNode at_cabvSet_opt13 = { 1, &at_cabvSet_lit14, at_cabvSet_opt13Alts };

const struct ATParam at_cabvSet_param12Type = { 1 };

const struct ATNode at_cabvSet_param12 = { 2, &at_cabvSet_opt13, &at_cabvSet_param12Type };

const char *const at_cabvSet_lit11Text = at_ctapComma;

const struct ATNode at_cabvSet_lit11 = { 0, &at_cabvSet_param12, &at_cabvSet_lit11Text };

const struct ATNode *const at_cabvSet_opt10Alts[1] = { 0 };

const struct ATNode at_cabvSet_opt10 = { 1, &at_cabvSet_lit11, at_cabvSet_opt10Alts };

const struct ATParam at_cabvSet_param9Type = { 1 };

const struct ATNode at_cabvSet_param9 = { 2, &at_cabvSet_opt10, &at_cabvSet_param9Type };

const char *const at_cabvSet_lit8Text = at_ctapComma;

const struct ATNode at_cabvSet_lit8 = { 0, &at_cabvSet_param9, &at_cabvSet_lit8Text };

const struct ATParam at_cabvSet_param7Type = { 1 };

const struct ATNode at_cabvSet_param7 = { 2, &at_cabvSet_lit8, &at_cabvSet_param7Type };

const char *const at_cabvSet_lit6Text = at_ctapComma;

const struct ATNode at_cabvSet_lit6 = { 0, &at_cabvSet_param7, &at_cabvSet_lit6Text };

const struct ATParam at_cabvSet_param5Type = { 1 };

const struct ATNode at_cabvSet_param5 = { 2, &at_cabvSet_lit6, &at_cabvSet_param5Type };

const char *const at_cabvSet_lit4Text = at_ctapComma;

const struct ATNode at_cabvSet_lit4 = { 0, &at_cabvSet_param5, &at_cabvSet_lit4Text };

const struct ATParam at_cabvSet_param3Type = { 1 };

const struct ATNode at_cabvSet_param3 = { 2, &at_cabvSet_lit4, &at_cabvSet_param3Type };

const char *const at_cabvSet_lit2Text = at_ctapComma;

const struct ATNode at_cabvSet_lit2 = { 0, &at_cabvSet_param3, &at_cabvSet_lit2Text };

const struct ATParam at_cabvSet_param1Type = { 1 };

const struct ATNode at_cabvSet_param1 = { 2, &at_cabvSet_lit2, &at_cabvSet_param1Type };

const struct ATCmd at_cabvSet = { 92, "^CABV=", &at_cabvSet_param1 };

const struct ATParam at_cavwSet_param3Type = { 1 };

const struct ATNode at_cavwSet_param3 = { 2, 0, &at_cavwSet_param3Type };

const char *const at_cavwSet_lit2Text = at_ctapComma;

const struct ATNode at_cavwSet_lit2 = { 0, &at_cavwSet_param3, &at_cavwSet_lit2Text };

const struct ATParam at_cavwSet_param1Type = { 1 };

const struct ATNode at_cavwSet_param1 = { 2, &at_cavwSet_lit2, &at_cavwSet_param1Type };

const struct ATCmd at_cavwSet = { 93, "^CAVW=", &at_cavwSet_param1 };

const struct ATParam at_cabdSet_param4Type = { 1 };

const struct ATNode at_cabdSet_param4 = { 2, 0, &at_cabdSet_param4Type };

const char *const at_cabdSet_lit3Text = at_ctapComma;

const struct ATNode at_cabdSet_lit3 = { 0, &at_cabdSet_param4, &at_cabdSet_lit3Text };

const struct ATNode *const at_cabdSet_opt2Alts[1] = { 0 };

const struct ATNode at_cabdSet_opt2 = { 1, &at_cabdSet_lit3, at_cabdSet_opt2Alts };

const struct ATParam at_cabdSet_param1Type = { 1 };

const struct ATNode at_cabdSet_param1 = { 2, &at_cabdSet_opt2, &at_cabdSet_param1Type };

const struct ATCmd at_cabdSet = { 94, "^CABD=", &at_cabdSet_param1 };

const struct ATParam at_cassSet_param4Type = { 0 };

const struct ATNode at_cassSet_param4 = { 2, 0, &at_cassSet_param4Type };

const char *const at_cassSet_lit3Text = at_ctapComma;

const struct ATNode at_cassSet_lit3 = { 0, &at_cassSet_param4, &at_cassSet_lit3Text };

const struct ATNode *const at_cassSet_opt2Alts[1] = { 0 };

const struct ATNode at_cassSet_opt2 = { 1, &at_cassSet_lit3, at_cassSet_opt2Alts };

const struct ATParam at_cassSet_param1Type = { 1 };

const struct ATNode at_cassSet_param1 = { 2, &at_cassSet_opt2, &at_cassSet_param1Type };

const struct ATCmd at_cassSet = { 95, "^CASS=", &at_cassSet_param1 };

const struct ATParam at_carnSet_param6Type = { 0 };

const struct ATNode at_carnSet_param6 = { 2, &at_carnSet_opt4, &at_carnSet_param6Type };

const char *const at_carnSet_lit5Text = at_ctapComma;

const struct ATNode at_carnSet_lit5 = { 0, &at_carnSet_param6, &at_carnSet_lit5Text };

const struct ATNode *const at_carnSet_opt4Alts[1] = { 0 };

const struct ATNode at_carnSet_opt4 = { 1, &at_carnSet_lit5, at_carnSet_opt4Alts };

const struct ATParam at_carnSet_param3Type = { 0 };

const struct ATNode at_carnSet_param3 = { 2, &at_carnSet_opt4, &at_carnSet_param3Type };

const char *const at_carnSet_lit2Text = at_ctapComma;

const struct ATNode at_carnSet_lit2 = { 0, &at_carnSet_param3, &at_carnSet_lit2Text };

const struct ATParam at_carnSet_param1Type = { 1 };

const struct ATNode at_carnSet_param1 = { 2, &at_carnSet_lit2, &at_carnSet_param1Type };

const struct ATCmd at_carnSet = { 96, "^CARN=", &at_carnSet_param1 };

const struct ATParam at_cawcSet_param14Type = { 1 };

const struct ATNode at_cawcSet_param14 = { 2, &at_cawcSet_opt8, &at_cawcSet_param14Type };

const char *const at_cawcSet_lit13Text = at_ctapComma;

const struct ATNode at_cawcSet_lit13 = { 0, &at_cawcSet_param14, &at_cawcSet_lit13Text };

const struct ATParam at_cawcSet_param12Type = { 1 };

const struct ATNode at_cawcSet_param12 = { 2, &at_cawcSet_lit13, &at_cawcSet_param12Type };

const char *const at_cawcSet_lit11Text = at_ctapComma;

const struct ATNode at_cawcSet_lit11 = { 0, &at_cawcSet_param12, &at_cawcSet_lit11Text };

const struct ATParam at_cawcSet_param10Type = { 0 };

const struct ATNode at_cawcSet_param10 = { 2, &at_cawcSet_lit11, &at_cawcSet_param10Type };

const char *const at_cawcSet_lit9Text = at_ctapComma;

const struct ATNode at_cawcSet_lit9 = { 0, &at_cawcSet_param10, &at_cawcSet_lit9Text };

const struct ATNode *const at_cawcSet_opt8Alts[1] = { 0 };

const struct ATNode at_cawcSet_opt8 = { 1, &at_cawcSet_lit9, at_cawcSet_opt8Alts };

const struct ATParam at_cawcSet_param7Type = { 1 };

const struct ATNode at_cawcSet_param7 = { 2, &at_cawcSet_opt8, &at_cawcSet_param7Type };

const char *const at_cawcSet_lit6Text = at_ctapComma;

const struct ATNode at_cawcSet_lit6 = { 0, &at_cawcSet_param7, &at_cawcSet_lit6Text };

const struct ATParam at_cawcSet_param5Type = { 0 };

const struct ATNode at_cawcSet_param5 = { 2, &at_cawcSet_lit6, &at_cawcSet_param5Type };

const char *const at_cawcSet_lit4Text = at_ctapComma;

const struct ATNode at_cawcSet_lit4 = { 0, &at_cawcSet_param5, &at_cawcSet_lit4Text };

const struct ATParam at_cawcSet_param3Type = { 0 };

const struct ATNode at_cawcSet_param3 = { 2, &at_cawcSet_lit4, &at_cawcSet_param3Type };

const char *const at_cawcSet_lit2Text = at_ctapComma;

const struct ATNode at_cawcSet_lit2 = { 0, &at_cawcSet_param3, &at_cawcSet_lit2Text };

const struct ATParam at_cawcSet_param1Type = { 0 };

const struct ATNode at_cawcSet_param1 = { 2, &at_cawcSet_lit2, &at_cawcSet_param1Type };

const struct ATCmd at_cawcSet = { 97, "^CAWC=", &at_cawcSet_param1 };

const struct ATParam at_cawuSet_param18Type = { 1 };

const struct ATNode at_cawuSet_param18 = { 2, &at_cawuSet_opt12, &at_cawuSet_param18Type };

const char *const at_cawuSet_lit17Text = at_ctapComma;

const struct ATNode at_cawuSet_lit17 = { 0, &at_cawuSet_param18, &at_cawuSet_lit17Text };

const struct ATParam at_cawuSet_param16Type = { 1 };

const struct ATNode at_cawuSet_param16 = { 2, &at_cawuSet_lit17, &at_cawuSet_param16Type };

const char *const at_cawuSet_lit15Text = at_ctapComma;

const struct ATNode at_cawuSet_lit15 = { 0, &at_cawuSet_param16, &at_cawuSet_lit15Text };

const struct ATParam at_cawuSet_param14Type = { 0 };

const struct ATNode at_cawuSet_param14 = { 2, &at_cawuSet_lit15, &at_cawuSet_param14Type };

const char *const at_cawuSet_lit13Text = at_ctapComma;

const struct ATNode at_cawuSet_lit13 = { 0, &at_cawuSet_param14, &at_cawuSet_lit13Text };

const struct ATNode *const at_cawuSet_opt12Alts[1] = { 0 };

const struct ATNode at_cawuSet_opt12 = { 1, &at_cawuSet_lit13, at_cawuSet_opt12Alts };

const struct ATParam at_cawuSet_param11Type = { 1 };

const struct ATNode at_cawuSet_param11 = { 2, &at_cawuSet_opt12, &at_cawuSet_param11Type };

const char *const at_cawuSet_lit10Text = at_ctapComma;

const struct ATNode at_cawuSet_lit10 = { 0, &at_cawuSet_param11, &at_cawuSet_lit10Text };

const struct ATParam at_cawuSet_param9Type = { 0 };

const struct ATNode at_cawuSet_param9 = { 2, &at_cawuSet_lit10, &at_cawuSet_param9Type };

const char *const at_cawuSet_lit8Text = at_ctapComma;

const struct ATNode at_cawuSet_lit8 = { 0, &at_cawuSet_param9, &at_cawuSet_lit8Text };

const struct ATParam at_cawuSet_param7Type = { 0 };

const struct ATNode at_cawuSet_param7 = { 2, &at_cawuSet_lit8, &at_cawuSet_param7Type };

const char *const at_cawuSet_lit6Text = at_ctapComma;

const struct ATNode at_cawuSet_lit6 = { 0, &at_cawuSet_param7, &at_cawuSet_lit6Text };

const struct ATParam at_cawuSet_param5Type = { 0 };

const struct ATNode at_cawuSet_param5 = { 2, &at_cawuSet_lit6, &at_cawuSet_param5Type };

const char *const at_cawuSet_lit4Text = at_ctapComma;

const struct ATNode at_cawuSet_lit4 = { 0, &at_cawuSet_param5, &at_cawuSet_lit4Text };

const struct ATParam at_cawuSet_param3Type = { 1 };

const struct ATNode at_cawuSet_param3 = { 2, &at_cawuSet_lit4, &at_cawuSet_param3Type };

const char *const at_cawuSet_lit2Text = at_ctapComma;

const struct ATNode at_cawuSet_lit2 = { 0, &at_cawuSet_param3, &at_cawuSet_lit2Text };

const struct ATParam at_cawuSet_param1Type = { 1 };

const struct ATNode at_cawuSet_param1 = { 2, &at_cawuSet_lit2, &at_cawuSet_param1Type };

const struct ATCmd at_cawuSet = { 98, "^CAWU=", &at_cawuSet_param1 };

const struct ATParam at_cawdSet_param4Type = { 1 };

const struct ATNode at_cawdSet_param4 = { 2, 0, &at_cawdSet_param4Type };

const char *const at_cawdSet_lit3Text = at_ctapComma;

const struct ATNode at_cawdSet_lit3 = { 0, &at_cawdSet_param4, &at_cawdSet_lit3Text };

const struct ATNode *const at_cawdSet_opt2Alts[1] = { 0 };

const struct ATNode at_cawdSet_opt2 = { 1, &at_cawdSet_lit3, at_cawdSet_opt2Alts };

const struct ATParam at_cawdSet_param1Type = { 1 };

const struct ATNode at_cawdSet_param1 = { 2, &at_cawdSet_opt2, &at_cawdSet_param1Type };

const struct ATCmd at_cawdSet = { 99, "^CAWD=", &at_cawdSet_param1 };

const struct ATParam at_ctapSet_param1Type = { 1 };

const struct ATNode at_ctapSet_param1 = { 2, 0, &at_ctapSet_param1Type };

const struct ATCmd at_ctapSet = { 100, "^CTAP=", &at_ctapSet_param1 };

const struct ATCmd *at_commands[102] __asm__("d_083b0514") = {
    &at_d, &at_h, &at_a, &at_cindTest, &at_cindRead, &at_f1, &at_chdsSet, &at_cmutSet, &at_cmutRead, &at_chprvSet,
    &at_chsaSet, &at_vtsSet, &at_cpinRead, &at_cpinSet, &at_clccRead, &at_clccSet, &at_chldSet, &at_copsRead,
    &at_copsTest, &at_cops_0Set, &at_cops_1Set, &at_cops_1_2Set, &at_cpbidSet, &at_cpbidSet2, &at_ctelSet,
    &at_ctelRead, &at_cfunSet, &at_ctregSet, &at_cregRead, &at_chviTest, &at_chviSet, &at_chdiTest, &at_chdiSet,
    &at_cimiRead, &at_cimiSet, &at_cgsnRead, &at_cgsnSet, &at_cpbsSet, &at_cpbsRead, &at_cpbsTest, &at_cpbrSet,
    &at_cpbrTest, &at_cpbuSet, &at_clirTest, &at_clirRead, &at_clirSet, &at_ccwaTest, &at_ccwaRead, &at_ccwa_0Set,
    &at_cpwdTest, &at_cpwd_scSet, &at_clckTest, &at_clckSet, &at_ccfcTest, &at_ccfcSet, &at_srtcRead, &at_srtc,
    &at_srtcSet, &at_cmglTest, &at_cmglSet, &at_cmgrSet, &at_cmgdSet, &at_cmgrSet2, &at_cpmsTest, &at_cpmsRead,
    &at_cmssSet, &at_cmgoRead, &at_cmgoSet, &at_cnmiRead, &at_cnmiSet, &at_cmgsSet, &at_cmgwSet, &at_cmccRead,
    &at_cmccSet, &at_cpbw_0Set, &at_cpbw_1Set, &at_cpbw_2Set, &at_cpbw_3Set, &at_cscaRead, &at_cscaSet, &at_vgsSet,
    &at_ckpdSet, &at_cmerTest, &at_cmerRead, &at_cmerSet, &at_cmeeTest, &at_cmeeRead, &at_cmeeSet, &at_csmsSet,
    &at_clapSet, &at_clapRead, &at_cabvSet, &at_cavwSet, &at_cabdSet, &at_cassSet, &at_carnSet, &at_cawcSet,
    &at_cawuSet, &at_cawdSet, &at_ctapSet, 0, 0
};

const struct ATCmdSet AT_cmdSet __asm__("d_083044f8") = { at_commands, 60 };

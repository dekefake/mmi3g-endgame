/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCLIPOIFSM __asm__("d_09ce1490");
extern const char *const stateNames[] __asm__("d_095799ec");
extern const char textTriggerCalled[] __asm__("s_09579550");
extern const char textPoiStartSpellerAlongRouteCalled[] __asm__("s_09579648");
extern const char textCLIPOIFSMCpp[] __asm__("s_095794dc");
extern const char textIllegalCall[] __asm__("s_09579590");
extern const char textCLIPOIFSM[] __asm__("s_095795c4");
extern const char textNotProcessed[] __asm__("s_095795d0");
extern const char textETC_CountryAbbreviationResultReceived[] __asm__("s_095796dc");
extern const char textTransition[] __asm__("s_09579510");
extern const char stateSt_LI_GetCoutryAbbreviationAfterTransform_0[] __asm__("s_09579084");
extern const char stateSt_LI_Main_41[] __asm__("s_09578edc");
extern const char stateSt_Top_LI_0[] __asm__("s_09578ed0");
extern const char stateSt_LI_GetCountryAbbreviation_84[] __asm__("s_095790b0");
extern const char textLiStartSpellerCalled[] __asm__("s_09579790");
extern const char textLI_GetLocationDescriptionTransformResultReceived[] __asm__("s_095798bc");
extern const char stateSt_LI_GetLocationDescriptionTransform_70[] __asm__("s_09579038");
extern const char textLI_GetDetailsResultReceived[] __asm__("s_095798f0");
extern const char stateSt_POI_LI_GetDetails_5[] __asm__("s_095792a4");
extern const char stateSt_POI_Main_29[] __asm__("s_095791b8");
extern const char stateSt_Top_POI_1[] __asm__("s_09579190");
extern const char stateSt_POI_LanguageSpellableCharacters_137[] __asm__("s_09579390");
extern const char stateSt_LI_LI_GetDetails_20[] __asm__("s_09578fb4");
extern const char stateSt_LI_GetDetailsForSetCurrentLD_114[] __asm__("s_09579124");
extern const char stateSt_LI_LanguageSpellableCharacters_134[] __asm__("s_09579168");

class CLIPOIFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12();
    virtual void v16();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v32();
    virtual void v36();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v52();
    virtual void v56();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v72();
    virtual void v76();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v92();
    virtual void v96();
    virtual void v100();
    virtual void v104(const int &, const int &, const int &, const int &, const int &, const int &);
    virtual void v108(const int &, const int &, const int &, const int &);
    virtual void v112(const int &, const int &);
    virtual void v116();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v132();
    virtual void v136();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v152();
    virtual void v156();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v172();
    virtual void v176();
    virtual void v180(const int &, const int &);
    virtual void v184(const int &);
};

class CLIPOIFSM {
public:
    void poiStartSpellerAlongRouteCalled(const int &SelectionCriterion) __asm__("FUN_085a51b0");
    void ETC_CountryAbbreviationResultReceived() __asm__("FUN_085a6054");
    void liStartSpellerCalled(const int &SelectionCriterion) __asm__("FUN_085a687c");
    void LI_GetLocationDescriptionTransformResultReceived() __asm__("FUN_085a7440");
    void LI_GetDetailsResultReceived() __asm__("FUN_085a763c");

private:
    int isInState(int state) __asm__("FUN_085a4078");
    void transition(int parent, int from, int to) __asm__("FUN_085a475c");
    void exitState(int state) __asm__("FUN_085a40b4");
    void enterState(int state) __asm__("FUN_085a4174");

    int m_pad0[1];
    CLIPOIFSMActionHandler *m_handler;
    int m_pad8[1];
    int m_12;
    int m_pad16[23];
    int m_108;
    int m_pad112[29];
    int m_state;
    int m_isProcessing;
    int m_pad236[3];
    int m_248;
    int m_pad252[3];
    int m_264;
    int m_268;
    int m_pad272[19];
    int m_348;
    int m_pad352[31];
    int m_476;
    int m_480;
    int m_pad484[1];
    int m_488;
    int m_pad492[7];
    int m_520;
    int m_pad524[7];
    int m_552;
    int m_pad556[7];
    int m_584;
    int m_pad588[8];
    int m_620;
    int m_624;
    int m_pad628[5];
    int m_648;
    int m_652;
    int m_pad656[12];
    int m_704;
    int m_pad708[7];
    int m_736;
};

void CLIPOIFSM::poiStartSpellerAlongRouteCalled(const int &SelectionCriterion)
{
    CHBTrace trace(&traceCLIPOIFSM);
    trace.info(textTriggerCalled, textPoiStartSpellerAlongRouteCalled);
    if (m_state == 54) {
        hbAssertFailed(2718, textCLIPOIFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCLIPOIFSM, textPoiStartSpellerAlongRouteCalled);
        hbErrorMsg(2721, textCLIPOIFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (SelectionCriterion == 32769 && isInState(1)) {
                transition(0, 1, 45);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CLIPOIFSM::ETC_CountryAbbreviationResultReceived()
{
    CHBTrace trace(&traceCLIPOIFSM);
    trace.info(textTriggerCalled, textETC_CountryAbbreviationResultReceived);
    if (m_state == 54) {
        hbAssertFailed(2026, textCLIPOIFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCLIPOIFSM, textETC_CountryAbbreviationResultReceived);
        hbErrorMsg(2029, textCLIPOIFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(42)) {
                transition(25, 42, 37);
            } else if (isInState(18)) {
                trace.info(textTransition, stateSt_LI_GetCoutryAbbreviationAfterTransform_0, stateSt_LI_Main_41, stateSt_Top_LI_0);
                exitState(18);
                m_handler->v108(m_520, m_476, m_480, m_488);
                enterState(2);
                m_12 = 2;
            } else if (isInState(19)) {
                trace.info(textTransition, stateSt_LI_GetCountryAbbreviation_84, stateSt_LI_Main_41, stateSt_Top_LI_0);
                exitState(19);
                m_handler->v112(m_264, m_268);
                enterState(2);
                m_12 = 2;
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CLIPOIFSM::liStartSpellerCalled(const int &SelectionCriterion)
{
    CHBTrace trace(&traceCLIPOIFSM);
    trace.info(textTriggerCalled, textLiStartSpellerCalled);
    if (m_state == 54) {
        hbAssertFailed(1621, textCLIPOIFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCLIPOIFSM, textLiStartSpellerCalled);
        hbErrorMsg(1624, textCLIPOIFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (SelectionCriterion == 32769 && isInState(48)) {
                transition(0, 48, 49);
            } else if (SelectionCriterion == 32771 && isInState(48)) {
                transition(0, 48, 51);
            } else if (SelectionCriterion == 32776 && isInState(48)) {
                transition(0, 48, 52);
            } else if (SelectionCriterion == 32770 && isInState(48)) {
                transition(0, 48, 50);
            } else if (SelectionCriterion == 32777 && isInState(48)) {
                transition(0, 48, 53);
            } else if (SelectionCriterion == 32774 && isInState(48)) {
                transition(0, 48, 46);
            } else if (SelectionCriterion == 32775 && isInState(48)) {
                transition(0, 48, 47);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CLIPOIFSM::LI_GetLocationDescriptionTransformResultReceived()
{
    CHBTrace trace(&traceCLIPOIFSM);
    trace.info(textTriggerCalled, textLI_GetLocationDescriptionTransformResultReceived);
    if (m_state == 54) {
        hbAssertFailed(1110, textCLIPOIFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCLIPOIFSM, textLI_GetLocationDescriptionTransformResultReceived);
        hbErrorMsg(1113, textCLIPOIFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (m_248 && isInState(38)) {
                transition(25, 38, 37);
            } else if (!m_248 && isInState(38)) {
                transition(25, 38, 42);
            } else if (m_248 && isInState(16)) {
                trace.info(textTransition, stateSt_LI_GetLocationDescriptionTransform_70, stateSt_LI_Main_41, stateSt_Top_LI_0);
                exitState(16);
                m_handler->v108(m_520, m_476, m_480, m_488);
                enterState(2);
                m_12 = 2;
            } else if (!m_248 && isInState(16)) {
                transition(1, 16, 18);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CLIPOIFSM::LI_GetDetailsResultReceived()
{
    CHBTrace trace(&traceCLIPOIFSM);
    trace.info(textTriggerCalled, textLI_GetDetailsResultReceived);
    if (m_state == 54) {
        hbAssertFailed(951, textCLIPOIFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCLIPOIFSM, textLI_GetDetailsResultReceived);
        hbErrorMsg(954, textCLIPOIFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(36)) {
                trace.info(textTransition, stateSt_POI_LI_GetDetails_5, stateSt_POI_Main_29, stateSt_Top_POI_1);
                exitState(36);
                m_handler->v180(m_552, m_348);
                enterState(27);
                m_108 = 27;
            } else if (isInState(43)) {
                trace.info(textTransition, stateSt_POI_LanguageSpellableCharacters_137, stateSt_POI_Main_29, stateSt_Top_POI_1);
                exitState(43);
                m_handler->v184(m_584);
                enterState(27);
                m_108 = 27;
            } else if (isInState(11)) {
                trace.info(textTransition, stateSt_LI_LI_GetDetails_20, stateSt_LI_Main_41, stateSt_Top_LI_0);
                exitState(11);
                m_handler->v180(m_552, m_348);
                enterState(2);
                m_12 = 2;
            } else if (isInState(20)) {
                transition(1, 20, 21);
            } else if (isInState(22)) {
                trace.info(textTransition, stateSt_LI_GetDetailsForSetCurrentLD_114, stateSt_LI_Main_41, stateSt_Top_LI_0);
                exitState(22);
                m_handler->v104(m_736, m_620, m_624, m_704, m_648, m_652);
                enterState(2);
                m_12 = 2;
            } else if (isInState(17)) {
                transition(1, 17, 23);
            } else if (isInState(24)) {
                trace.info(textTransition, stateSt_LI_LanguageSpellableCharacters_134, stateSt_LI_Main_41, stateSt_Top_LI_0);
                exitState(24);
                m_handler->v184(m_584);
                enterState(2);
                m_12 = 2;
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

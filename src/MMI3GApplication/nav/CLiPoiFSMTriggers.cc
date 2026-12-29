/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo gCLiPoiFSMTrace __asm__("d_09ce1490");
extern const char gCLiPoiFSMFile[] __asm__("s_095794dc");
extern const char gCLiPoiFSMTriggerFmt[] __asm__("s_09579550");
extern const char gCLiPoiFSMTransitionFmt[] __asm__("d_09579510");
extern const char gCLiPoiFSMIllegalCall[] __asm__("s_09579590");
extern const char gCLiPoiFSMName[] __asm__("s_095795c4");
extern const char gCLiPoiFSMNotProcessed[] __asm__("s_095795d0");
extern const char *const gCLiPoiFSMStateNames[] __asm__("d_095799ec");
extern const char s_poiRestoreStateCalled[] __asm__("s_095795ec");
extern const char s_poiSelectSelectionCriteriaCalled[] __asm__("s_09579608");
extern const char s_poiSetSortOrderCalled[] __asm__("s_0957962c");
extern const char s_requestEtcGetCountryAbbreviationCalled[] __asm__("s_095796b0");
extern const char s_lispCancelSpellerCalled[] __asm__("s_09579708");
extern const char s_liStartMultiCriteriaSpellerCalled[] __asm__("s_0957981c");
extern const char s_liStartSpellerCalled[] __asm__("s_09579844");
extern const char s_liGetLocationDescriptionTransformIsCalled[] __asm__("s_0957985c");
extern const char s_liSetCurrentLDCalled[] __asm__("s_0957988c");
extern const char s_liRestoreStateCalled[] __asm__("s_095798a4");
extern const char s_returnToPOI[] __asm__("s_09579948");
extern const char s_returnToLI[] __asm__("s_09579958");
extern const char s_languageSpellableCharactersCalled[] __asm__("s_09579568");
extern const char s_poiSetContextCalled[] __asm__("s_09579698");
extern const char s_lispUndoCharacterCalled[] __asm__("s_09579724");
extern const char s_lispSetInputCalled[] __asm__("s_09579740");
extern const char s_lispSelectListItemCalled[] __asm__("s_09579758");
extern const char s_lispSelectInputCalled[] __asm__("s_09579774");
extern const char s_lispRequestValueListCalled[] __asm__("s_095797bc");
extern const char s_lispDeleteAllCharactersCalled[] __asm__("s_095797dc");
extern const char s_lispAddCharacterCalled[] __asm__("s_09579800");
extern const char s_getDetailsForLDCalled[] __asm__("s_0957992c");

class CLiPoiFSM {
public:
    int isInState(int state) __asm__("FUN_085a4078");
    void exitState(int state) __asm__("FUN_085a40b4");
    void enterState(int state) __asm__("FUN_085a4174");
    void transition(int parent, int from, int to) __asm__("FUN_085a475c");
    void poiRestoreStateCalled() __asm__("FUN_085a4e38");
    void poiSelectSelectionCriteriaCalled() __asm__("FUN_085a4f60");
    void poiSetSortOrderCalled() __asm__("FUN_085a5088");
    void requestEtcGetCountryAbbreviationCalled() __asm__("FUN_085a5f2c");
    void lispCancelSpellerCalled() __asm__("FUN_085a6244");
    void liStartMultiCriteriaSpellerCalled() __asm__("FUN_085a6e78");
    void liStartSpellerCalled() __asm__("FUN_085a6fa0");
    void liGetLocationDescriptionTransformIsCalled() __asm__("FUN_085a70c8");
    void liSetCurrentLDCalled() __asm__("FUN_085a71f0");
    void liRestoreStateCalled() __asm__("FUN_085a7318");
    void returnToPOI() __asm__("FUN_085a8448");
    void returnToLI() __asm__("FUN_085a8570");
    void languageSpellableCharactersCalled() __asm__("FUN_085a4cf4");
    void poiSetContextCalled() __asm__("FUN_085a5de8");
    void lispUndoCharacterCalled() __asm__("FUN_085a636c");
    void lispSetInputCalled() __asm__("FUN_085a64b0");
    void lispSelectListItemCalled() __asm__("FUN_085a65f4");
    void lispSelectInputCalled() __asm__("FUN_085a6738");
    void lispRequestValueListCalled() __asm__("FUN_085a6aac");
    void lispDeleteAllCharactersCalled() __asm__("FUN_085a6bf0");
    void lispAddCharacterCalled() __asm__("FUN_085a6d34");
    void getDetailsForLDCalled() __asm__("FUN_085a8304");

private:
    char m_0[8];
    int m_active[55];
    int m_state;
    int m_inAction;
};

void CLiPoiFSM::transition(int parent, int from, int to)
{
    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTransitionFmt, gCLiPoiFSMStateNames[from], gCLiPoiFSMStateNames[to], gCLiPoiFSMStateNames[parent]);
    exitState(from);
    enterState(to);
    m_active[parent] = to;
}

void CLiPoiFSM::poiRestoreStateCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_poiRestoreStateCalled);
    if (m_state == 54) {
        hbAssertFailed(2863, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_poiRestoreStateCalled);
        hbErrorMsg(2866, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 35);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::poiSelectSelectionCriteriaCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_poiSelectSelectionCriteriaCalled);
    if (m_state == 54) {
        hbAssertFailed(2815, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_poiSelectSelectionCriteriaCalled);
        hbErrorMsg(2818, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 34);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::poiSetSortOrderCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_poiSetSortOrderCalled);
    if (m_state == 54) {
        hbAssertFailed(2767, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_poiSetSortOrderCalled);
        hbErrorMsg(2770, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 40);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::requestEtcGetCountryAbbreviationCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_requestEtcGetCountryAbbreviationCalled);
    if (m_state == 54) {
        hbAssertFailed(2114, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_requestEtcGetCountryAbbreviationCalled);
        hbErrorMsg(2117, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 19);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::lispCancelSpellerCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_lispCancelSpellerCalled);
    if (m_state == 54) {
        hbAssertFailed(1978, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_lispCancelSpellerCalled);
        hbErrorMsg(1981, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 10);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::liStartMultiCriteriaSpellerCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_liStartMultiCriteriaSpellerCalled);
    if (m_state == 54) {
        hbAssertFailed(1396, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_liStartMultiCriteriaSpellerCalled);
        hbErrorMsg(1399, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 14);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::liStartSpellerCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_liStartSpellerCalled);
    if (m_state == 54) {
        hbAssertFailed(1348, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_liStartSpellerCalled);
        hbErrorMsg(1351, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 15);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::liGetLocationDescriptionTransformIsCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_liGetLocationDescriptionTransformIsCalled);
    if (m_state == 54) {
        hbAssertFailed(1300, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_liGetLocationDescriptionTransformIsCalled);
        hbErrorMsg(1303, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 16);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::liSetCurrentLDCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_liSetCurrentLDCalled);
    if (m_state == 54) {
        hbAssertFailed(1252, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_liSetCurrentLDCalled);
        hbErrorMsg(1255, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 13);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::liRestoreStateCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_liRestoreStateCalled);
    if (m_state == 54) {
        hbAssertFailed(1204, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_liRestoreStateCalled);
        hbErrorMsg(1207, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 12);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::returnToPOI()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_returnToPOI);
    if (m_state == 54) {
        hbAssertFailed(427, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_returnToPOI);
        hbErrorMsg(430, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                transition(0, 1, 25);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::returnToLI()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_returnToLI);
    if (m_state == 54) {
        hbAssertFailed(379, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_returnToLI);
        hbErrorMsg(382, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(25)) {
                transition(0, 25, 1);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::languageSpellableCharactersCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_languageSpellableCharactersCalled);
    if (m_state == 54) {
        hbAssertFailed(2911, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_languageSpellableCharactersCalled);
        hbErrorMsg(2914, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 43);
            } else if (isInState(2)) {
                transition(1, 2, 24);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::poiSetContextCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_poiSetContextCalled);
    if (m_state == 54) {
        hbAssertFailed(2162, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_poiSetContextCalled);
        hbErrorMsg(2165, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                transition(0, 1, 48);
            } else if (isInState(25)) {
                transition(0, 25, 48);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::lispUndoCharacterCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_lispUndoCharacterCalled);
    if (m_state == 54) {
        hbAssertFailed(1919, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_lispUndoCharacterCalled);
        hbErrorMsg(1922, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 33);
            } else if (isInState(2)) {
                transition(1, 2, 9);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::lispSetInputCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_lispSetInputCalled);
    if (m_state == 54) {
        hbAssertFailed(1860, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_lispSetInputCalled);
        hbErrorMsg(1863, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 32);
            } else if (isInState(2)) {
                transition(1, 2, 8);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::lispSelectListItemCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_lispSelectListItemCalled);
    if (m_state == 54) {
        hbAssertFailed(1801, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_lispSelectListItemCalled);
        hbErrorMsg(1804, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 31);
            } else if (isInState(2)) {
                transition(1, 2, 7);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::lispSelectInputCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_lispSelectInputCalled);
    if (m_state == 54) {
        hbAssertFailed(1742, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_lispSelectInputCalled);
        hbErrorMsg(1745, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 30);
            } else if (isInState(2)) {
                transition(1, 2, 6);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::lispRequestValueListCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_lispRequestValueListCalled);
    if (m_state == 54) {
        hbAssertFailed(1562, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_lispRequestValueListCalled);
        hbErrorMsg(1565, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 29);
            } else if (isInState(2)) {
                transition(1, 2, 5);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::lispDeleteAllCharactersCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_lispDeleteAllCharactersCalled);
    if (m_state == 54) {
        hbAssertFailed(1503, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_lispDeleteAllCharactersCalled);
        hbErrorMsg(1506, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 28);
            } else if (isInState(2)) {
                transition(1, 2, 3);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::lispAddCharacterCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_lispAddCharacterCalled);
    if (m_state == 54) {
        hbAssertFailed(1444, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_lispAddCharacterCalled);
        hbErrorMsg(1447, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 26);
            } else if (isInState(2)) {
                transition(1, 2, 4);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CLiPoiFSM::getDetailsForLDCalled()
{

    CHBTrace trace(&gCLiPoiFSMTrace);
    trace.info(gCLiPoiFSMTriggerFmt, s_getDetailsForLDCalled);
    if (m_state == 54) {
        hbAssertFailed(475, gCLiPoiFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCLiPoiFSMIllegalCall, gCLiPoiFSMName, s_getDetailsForLDCalled);
        hbErrorMsg(478, gCLiPoiFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(27)) {
                transition(25, 27, 36);
            } else if (isInState(2)) {
                transition(1, 2, 11);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCLiPoiFSMNotProcessed, gCLiPoiFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

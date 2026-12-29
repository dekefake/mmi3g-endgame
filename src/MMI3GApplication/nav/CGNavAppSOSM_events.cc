/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN16CGNavAppVicinityD1Ev=0x08339df4 _ZN16CGNavAppVicinityC1Ev=0x08339e40 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGNavAppStateMachines.h"
#include "CSGNavEvents.h"

extern const char s_nop_SO_GetVicinityDescriptionResult[] __asm__("s_093f2e70");
extern const char s_invalid_SO_GetVicinityDescriptionResult[] __asm__("s_093f2ec0");
extern const char s_dataInvalid_SO_GetVicinityDescriptionResult[] __asm__("s_093f2f14");
extern const char s_requestError_SO_GetVicinityDescriptionResult[] __asm__("s_093f2f6c");
extern const char s_requestBusy_SO_GetVicinityDescriptionResult[] __asm__("s_093f2fc4");
extern const char s_receivedSOGetVicinityDescriptionResult[] __asm__("s_093f301c");
extern const char s_couldNotRead_ResultCode[] __asm__("s_093f3048");
extern const char s_couldNotRead_CurrentLD[] __asm__("s_093f3074");
extern const char s_couldNotRead_NextLD[] __asm__("s_093f30a0");
extern const char s_couldNotRead_PreviousLD[] __asm__("s_093f30c8");
extern const char s_couldNotRead_CurrentSignPost[] __asm__("s_093f30f4");
extern const char s_couldNotRead_NextSignPost[] __asm__("s_093f3124");
extern const char s_couldNotRead_PreviousSignPost[] __asm__("s_093f3150");
extern const char s_receivedResultCode[] __asm__("s_093f3180");
extern const char s_startingTimerWithIntervall[] __asm__("s_093f3198");
extern const char s_nop_SO_PosPosition[] __asm__("s_093f31bc");
extern const char s_invalid_SO_PosPosition[] __asm__("s_093f31fc");
extern const char s_dataInvalid_SO_PosPosition[] __asm__("s_093f3240");
extern const char s_requestError_SO_PosPosition[] __asm__("s_093f3288");
extern const char s_requestBusy_SO_PosPosition[] __asm__("s_093f32d0");
extern const char s_couldNotRead_SO_PosPosition[] __asm__("s_093f3318");
extern const char s_nop_SO_PosPositionDescription[] __asm__("s_093f3348");
extern const char s_invalid_SO_PosPositionDescription[] __asm__("s_093f3390");
extern const char s_dataInvalid_SO_PosPositionDescription[] __asm__("s_093f33dc");
extern const char s_requestError_SO_PosPositionDescription[] __asm__("s_093f3430");
extern const char s_requestBusy_SO_PosPositionDescription[] __asm__("s_093f3484");
extern const char s_couldNotRead_SO_PosPositionDescription[] __asm__("s_093f34d8");
extern const char s_nop_SO_PosPositionAttributes[] __asm__("s_093f3514");
extern const char s_invalid_SO_PosPositionAttributes[] __asm__("s_093f355c");
extern const char s_dataInvalid_SO_PosPositionAttributes[] __asm__("s_093f35a8");
extern const char s_requestError_SO_PosPositionAttributes[] __asm__("s_093f35f8");
extern const char s_requestBusy_SO_PosPositionAttributes[] __asm__("s_093f364c");
extern const char s_couldNotRead_SO_PosPositionAttributes[] __asm__("s_093f369c");
extern const CHBTraceInfo traceStatemachineSO __asm__("d_09a6dad4");

void CGNavAppSOSM::processNavEvent(const CNavCtrlEvent &event)
{
    CHBTrace trace(&traceStatemachineSO);
    if (event.m_id == 0x80000009) {
        WARN_FAILED_NAV_RESULT(event, trace, s_nop_SO_GetVicinityDescriptionResult, s_invalid_SO_GetVicinityDescriptionResult, s_dataInvalid_SO_GetVicinityDescriptionResult, s_requestError_SO_GetVicinityDescriptionResult, s_requestBusy_SO_GetVicinityDescriptionResult)
    }
    if (event.m_id == 0x80000009) {
        if (trace.isEnabled(64))
            trace.debug(s_receivedSOGetVicinityDescriptionResult);
        int resultCodeState;
        int resultCode = m_ctrl->getNav()->getResultCode(resultCodeState);
        if (resultCodeState != 2)
            trace.warning(s_couldNotRead_ResultCode);
        if (resultCodeState == 2) {
            int currentLDState;
            const CNavLocation &currentLD = m_ctrl->getNav()->getCurrentLD(currentLDState);
            if (currentLDState != 2)
                trace.warning(s_couldNotRead_CurrentLD);
            if (currentLDState == 2) {
                int nextLDState;
                const CNavLocation &nextLD = m_ctrl->getNav()->getNextLD(nextLDState);
                if (nextLDState != 2)
                    trace.warning(s_couldNotRead_NextLD);
                if (nextLDState == 2) {
                    int previousLDState;
                    const CNavLocation &previousLD = m_ctrl->getNav()->getPreviousLD(previousLDState);
                    if (previousLDState != 2)
                        trace.warning(s_couldNotRead_PreviousLD);
                    if (previousLDState == 2) {
                        int currentSignPostState;
                        const CNavSignpost &currentSignPost = m_ctrl->getNav()->getCurrentSignPost(currentSignPostState);
                        if (currentSignPostState != 2)
                            trace.warning(s_couldNotRead_CurrentSignPost);
                        if (currentSignPostState == 2) {
                            int nextSignPostState;
                            const CNavSignpost &nextSignPost = m_ctrl->getNav()->getNextSignPost(nextSignPostState);
                            if (nextSignPostState != 2)
                                trace.warning(s_couldNotRead_NextSignPost);
                            if (nextSignPostState == 2) {
                                int previousSignPostState;
                                const CNavSignpost &previousSignPost = m_ctrl->getNav()->getPreviousSignPost(previousSignPostState);
                                if (previousSignPostState != 2)
                                    trace.warning(s_couldNotRead_PreviousSignPost);
                                if (previousSignPostState == 2) {
                                if (trace.isEnabled(64))
                                    trace.debug(s_receivedResultCode, resultCode);
                                if (resultCode == 0) {
                                    CGNavAppVicinity vicinity;
                                    vicinity.m_currentLocation = currentLD;
                                    vicinity.m_nextLocation = nextLD;
                                    vicinity.m_previousLocation = previousLD;
                                    vicinity.m_currentSignpost = currentSignPost;
                                    vicinity.m_nextSignpost = nextSignPost;
                                    vicinity.m_previousSignpost = previousSignPost;
                                    vicinity.m_0 = ++m_updateId;
                                    m_ctrl->setSO_VicinityDescription(vicinity);
                                }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (m_interval) {
            if (trace.isEnabled(64))
                trace.debug(s_startingTimerWithIntervall, m_interval);
            m_timer.start(m_interval, 1);
        }
        return;
    }
    if (event.m_id == 0xc000000a) {
        WARN_FAILED_NAV_RESULT(event, trace, s_nop_SO_PosPosition, s_invalid_SO_PosPosition, s_dataInvalid_SO_PosPosition, s_requestError_SO_PosPosition, s_requestBusy_SO_PosPosition)
        int positionState;
        m_position = m_ctrl->getNav()->getSO_PosPosition(positionState);
        if (positionState != 2)
            trace.warning(s_couldNotRead_SO_PosPosition);
        if (positionState == 2) {
            m_ctrl->setSO_PosPostion(m_position);
            return;
        }
    }
    if (event.m_id == 0xc000000b) {
        WARN_FAILED_NAV_RESULT(event, trace, s_nop_SO_PosPositionDescription, s_invalid_SO_PosPositionDescription, s_dataInvalid_SO_PosPositionDescription, s_requestError_SO_PosPositionDescription, s_requestBusy_SO_PosPositionDescription)
        int descriptionState;
        const CNavLocation &description = m_ctrl->getNav()->getSO_PosPositionDescription(descriptionState);
        if (descriptionState != 2)
            trace.warning(s_couldNotRead_SO_PosPositionDescription);
        if (descriptionState == 2) {
            m_ctrl->setSO_PosPostionDescription(description);
            return;
        }
    }
    if (event.m_id == 0xc000002b) {
        WARN_FAILED_NAV_RESULT(event, trace, s_nop_SO_PosPositionAttributes, s_invalid_SO_PosPositionAttributes, s_dataInvalid_SO_PosPositionAttributes, s_requestError_SO_PosPositionAttributes, s_requestBusy_SO_PosPositionAttributes)
        int attributesState;
        const CNavPositionAttributes &attributes = m_ctrl->getNav()->getSO_PosPositionAttributes(attributesState);
        if (attributesState != 2)
            trace.warning(s_couldNotRead_SO_PosPositionAttributes);
        if (attributesState == 2) {
            m_ctrl->setSO_PosPostionAttributes(attributes);
            return;
        }
    }
}

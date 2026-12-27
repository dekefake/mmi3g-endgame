/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#include "CAMFMTunerPresCtrl.h"

extern const CHBTraceInfo traceStatusFieldStrength __asm__("d_09cfaaa8");
extern const char sProcessStatusFieldStrengthDIAGPOLLINGSTATUSWAITFORTUNER1FS[] __asm__("s_0962d2d4");
extern const char sProcessStatusFieldStrengthDIAGPOLLINGSTATUSWAITFORTUNER2FS[] __asm__("s_0962d324");
extern const char sProcessStatusFieldStrengthDIAGPOLLINGSTATUSWAITFORTUNER3FS[] __asm__("s_0962d374");

static inline bool isValid(int status) { return status == 2; }

void CAMFMTunerPresCtrl::processStatusFieldStrength()
{
    CHBTrace trace(&traceStatusFieldStrength);
    CSPHAMFMTunerEngineeringStub *stub = this;
    if (stub->backgroundTuner == 1) {
        CSGAMFMTunerEngineeringProxy *engineering = m_engineering;
        int fieldStrengthStatus = engineering->fieldStrengthStatus;
        const unsigned char &fieldStrength = engineering->fieldStrength;
        int numberStatus = engineering->tunerNumberStatus;
        const unsigned char &number = engineering->tunerNumber;
        STunerDiagData &diag = stub->diagData;
        if (isValid(fieldStrengthStatus)) {
            const int &validStatus = numberStatus;
            if (validStatus == 2) {
                switch (m_diagPollingStatus) {
                case 1:
                    trace.info(sProcessStatusFieldStrengthDIAGPOLLINGSTATUSWAITFORTUNER1FS, number);
                    if (number == 1) {
                        diag.fieldStrength[0] = fieldStrength;
                        m_diagPollingStatus = 2;
                        m_engineering->requestFieldStrength(static_cast<CEngineeringClient *>(this), 2);
                    }
                    break;
                case 2:
                    trace.info(sProcessStatusFieldStrengthDIAGPOLLINGSTATUSWAITFORTUNER2FS, number);
                    if (number == 2) {
                        int strength = fieldStrength;
                        diag.fieldStrength[1] = strength;
                        m_diagPollingStatus = 3;
                        m_engineering->requestFieldStrength(static_cast<CEngineeringClient *>(this), 3);
                    }
                    break;
                case 3:
                    trace.info(sProcessStatusFieldStrengthDIAGPOLLINGSTATUSWAITFORTUNER3FS, number);
                    if (number == 3) {
                        int strength = fieldStrength;
                        diag.fieldStrength[2] = strength;
                        m_diagPollingStatus = 4;
                        m_engineering->requestTunerFrequency(static_cast<CEngineeringClient *>(this), 1);
                        stub->notifyEngineeringChanged(0xc000000d);
                    }
                    break;
                }
                diag.changed();
            }
        }
    }
}

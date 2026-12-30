/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTunerTAHandlerC1EP18CGAMFMTunerDevCtrlP16CTunerPropertiesP15CTunerLogDevice=0x0835dae8 _ZN18CTunerPTY31HandlerC1EP18CGAMFMTunerDevCtrlP16CTunerPropertiesP15CTunerLogDevice=0x0835d460 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN22CTunerPTY31HandlerBaseC2Ev=0x083652b4 _ZTV15CTunerTAHandler=0x09493404 _ZTV18CTunerPTY31Handler=0x09493230 .LC0=0x0949325c .LC1=0x09493430 */
#pragma interface

class CGAMFMTunerDevCtrl;
class CPersistenceIntArray;
class CTunerLogDevice;
class CTunerPTY31Handler;
class CTunerPTY31HandlerBase;
class CTunerProperties;
class CTunerTAHandler;

class CTunerPTY31HandlerBase {
public:
    CTunerPTY31HandlerBase();
    virtual ~CTunerPTY31HandlerBase();
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
};

class CTunerPTY31Handler : public CTunerPTY31HandlerBase {
public:
    virtual ~CTunerPTY31Handler();
    CTunerPTY31Handler(CGAMFMTunerDevCtrl *amfmTunerDevCtrl, CTunerProperties *tunerProperties, CTunerLogDevice *tunerLogDevice);

    CGAMFMTunerDevCtrl *m_4;
    CTunerProperties *m_8;
    CTunerLogDevice *m_12;
    CPersistenceIntArray m_16;
};

class CTunerTAHandler : public CTunerPTY31HandlerBase {
public:
    virtual ~CTunerTAHandler();
    CTunerTAHandler(CGAMFMTunerDevCtrl *amfmTunerDevCtrl, CTunerProperties *tunerProperties, CTunerLogDevice *tunerLogDevice);

    CGAMFMTunerDevCtrl *m_4;
    CTunerProperties *m_8;
    CTunerLogDevice *m_12;
    CPersistenceIntArray m_16;
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

CTunerPTY31Handler::CTunerPTY31Handler(CGAMFMTunerDevCtrl *amfmTunerDevCtrl, CTunerProperties *tunerProperties, CTunerLogDevice *tunerLogDevice)
    : m_4(amfmTunerDevCtrl), m_8(tunerProperties), m_12(tunerLogDevice)
{
    if (!m_12)
        hbAssertFailed(66, "CGPTY31ActionHandler.cpp");
}

CTunerTAHandler::CTunerTAHandler(CGAMFMTunerDevCtrl *amfmTunerDevCtrl, CTunerProperties *tunerProperties, CTunerLogDevice *tunerLogDevice)
    : m_4(amfmTunerDevCtrl), m_8(tunerProperties), m_12(tunerLogDevice)
{
    if (!m_12)
        hbAssertFailed(66, "CGTAActionHandler.cpp");
}

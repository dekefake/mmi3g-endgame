/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#pragma interface

#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo speechEventTrace __asm__("d_09d0603c");
extern const char msgEvent[] __asm__("s_096f37d8");
extern const char msgInvalidNotReady[] __asm__("s_096f3808");
extern const char msgInvalidIgnored[] __asm__("s_096f3854");
extern const char msgNotReady[] __asm__("s_096f388c");
extern const char msgWaiting[] __asm__("s_096f38d0");
extern const char msgReady[] __asm__("s_096f391c");
extern const char msgNoHdd[] __asm__("s_096f3970");
extern const char msgUnknownState[] __asm__("s_096f39c8");
extern const char msgUnknownData[] __asm__("s_096f39f0");
extern const char msgRequestError[] __asm__("s_096f3a34");
extern const char speechFile[] __asm__("s_096f3484");
extern const char assertRequestError[] __asm__("s_096f3a68");
extern const char msgSendCommand[] __asm__("s_096f3a8c");
extern const char msgResultError[] __asm__("s_096f3aac");
extern const char assertResultError[] __asm__("s_096f3adc");
extern const char assertUnknownType[] __asm__("s_096f3afc");

void hbAssert(int line, const char *file, const char *text) __asm__("FUN_0807eea8");

enum {
    RESULT_OK = 0x200,
    REQUEST_ERROR = 0x201,
    RESULT_DATA_OK = 0x202,
    RESULT_DATA_INVALID = 0x203
};

enum { UPD_ID_COMMAND = 0x80000000, UPD_ID_STATE = 0xc0000000 };

enum { DEVICE_NOT_READY, DEVICE_WAITING, DEVICE_READY };

struct SSpeechEvent {
    int m_0[6];
    unsigned m_type;
    unsigned m_id;
};

class CSpeechHmiDevice {
public:
    const int &state() const { return m_state; }
    const CHBString &command() const { return m_command; }

private:
    int m_0[25];
    int m_state;
    int m_104[2];
    CHBString m_command;
};

class CSSSPresCtrlStub {
public:
    virtual ~CSSSPresCtrlStub();
    virtual void s2();
    virtual void s3();
    virtual void updateGcfState(const int &state);
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void sendCommand(const CHBString &command);

private:
    int m_4[33];
};

class CSSSPresCtrl : public CSSSPresCtrlStub {
public:
    void onSpeechEvent(const SSpeechEvent &event) __asm__("FUN_0897b290");

private:
    void resolveLanguageList() __asm__("FUN_0897af0c");

    int m_136[28];
    CSpeechHmiDevice *m_speechDevice;
    int m_252[4];
    int m_hddState;
    int m_speechState;
};

void CSSSPresCtrl::onSpeechEvent(const SSpeechEvent &event)
{
    CHBTrace trace(&speechEventTrace);
    unsigned type = event.m_type;
    unsigned id = event.m_id;
    trace.info(msgEvent, id, type);
    CHBString command;
    switch (type) {
    case RESULT_DATA_INVALID:
        if (id == UPD_ID_STATE) {
            m_speechState = 0;
            updateGcfState(0);
            trace.warning(msgInvalidNotReady);
            resolveLanguageList();
        } else {
            trace.warning(msgInvalidIgnored, id);
        }
        break;
    case RESULT_DATA_OK:
        if (id == UPD_ID_STATE) {
            const int state = m_speechDevice->state();
            switch (state) {
            case DEVICE_NOT_READY:
                m_speechState = 0;
                updateGcfState(0);
                trace.info(msgNotReady);
                break;
            case DEVICE_WAITING:
                m_speechState = 0;
                updateGcfState(0);
                trace.info(msgWaiting);
                break;
            case DEVICE_READY:
                m_speechState = 1;
                if (m_hddState == 1) {
                    updateGcfState(1);
                    trace.info(msgReady);
                } else {
                    updateGcfState(0);
                    trace.info(msgNoHdd);
                }
                break;
            default:
                trace.info(msgUnknownState, state);
                break;
            }
            resolveLanguageList();
        } else {
            trace.info(msgUnknownData, id);
        }
        break;
    case REQUEST_ERROR:
    case 0x204:
    case 0x205:
        trace.error(msgRequestError, id);
        hbAssert(300, speechFile, assertRequestError);
        break;
    case RESULT_OK:
        if (id == UPD_ID_COMMAND) {
            command = m_speechDevice->command();
            if (trace.isEnabled(64))
                trace.debug(msgSendCommand, command.c_str());
            sendCommand(command);
        } else {
            trace.error(msgResultError, id);
            hbAssert(313, speechFile, assertResultError);
        }
        break;
    default:
        hbAssert(318, speechFile, assertUnknownType);
        break;
    }
}

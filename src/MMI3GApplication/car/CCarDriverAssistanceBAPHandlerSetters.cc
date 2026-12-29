/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const char sConnectedState[] __asm__("s_0966feac");
extern const char sStatusState[] __asm__("s_0966feb8");
int sendUpdate(char *func, int opType, int param) __asm__("FUN_08c5c738");
char *getAssistFunc_091e46b0(int handle) __asm__("FUN_091e46b0");
int setAssistVal_08858790(char *func, int value) __asm__("FUN_08858790");
extern const CHBTraceInfo trace_sendSetLDWWarningTime __asm__("d_09cfe2a8");
extern const char s_sendSetLDWWarningTime[] __asm__("s_0966ff0c");
int setAssistVal_08858738(char *func, int value) __asm__("FUN_08858738");
extern const CHBTraceInfo trace_sendSetLDWSteeringWheelVibration __asm__("d_09cfe29c");
extern const char s_sendSetLDWSteeringWheelVibration[] __asm__("s_0966ff58");
char *getAssistFunc_091e46e0(int handle) __asm__("FUN_091e46e0");
int setAssistVal_088588f0(char *func, int value) __asm__("FUN_088588f0");
extern const CHBTraceInfo trace_sendSetSWAWarningTime __asm__("d_09cfe278");
extern const char s_sendSetSWAWarningTime[] __asm__("s_09670044");
char *getAssistFunc_091e4416(int handle) __asm__("FUN_091e4416");
int setAssistVal_08858688(char *func, int value) __asm__("FUN_08858688");
extern const CHBTraceInfo trace_sendSetACCDrivingProgram __asm__("d_09cfe248");
extern const char s_sendSetACCDrivingProgram[] __asm__("s_09670170");
int setAssistVal_088586e0(char *func, int value) __asm__("FUN_088586e0");
extern const CHBTraceInfo trace_sendSetLDWSystem __asm__("d_09cfe2b4");
extern const char s_sendSetLDWSystem[] __asm__("s_0966fec4");
int setAssistVal_088587e8(char *func, int value) __asm__("FUN_088587e8");
extern const CHBTraceInfo trace_sendSetSWASystem __asm__("d_09cfe290");
extern const char s_sendSetSWASystem[] __asm__("s_0966ffb0");
char *getAssistFunc_091e4710(int handle) __asm__("FUN_091e4710");
int setAssistVal_08858948(char *func, int value) __asm__("FUN_08858948");
extern const CHBTraceInfo trace_sendSetAWVSystem __asm__("d_09cfe23c");
extern const char s_sendSetAWVSystem[] __asm__("s_096701c0");
int setAssistVal_088589a0(char *func, int value) __asm__("FUN_088589a0");
extern const CHBTraceInfo trace_sendSetAWVWarning __asm__("d_09cfe230");
extern const char s_sendSetAWVWarning[] __asm__("s_09670208");

class CCarDriverAssistanceBAPHandler {
public:
    void sendSetLDWWarningTime(int value) __asm__("FUN_08858af8");
    void sendSetLDWSteeringWheelVibration(int value) __asm__("FUN_08858bac");
    void sendSetSWAWarningTime(int value) __asm__("FUN_08858dd4");
    void sendSetACCDrivingProgram(int value) __asm__("FUN_088590a4");
    void sendSetLDWSystem(int value) __asm__("FUN_08858a50");
    void sendSetSWASystem(int value) __asm__("FUN_08858c60");
    void sendSetAWVSystem(int value) __asm__("FUN_08859158");
    void sendSetAWVWarning(int value) __asm__("FUN_08859200");

private:
    char m_0[20];
    int m_connected;
    int m_deviceHandle;
    int m_ready_28;
    int m_ready_32;
    int m_ready_36;
    int m_ready_40;
};

void CCarDriverAssistanceBAPHandler::sendSetLDWWarningTime(int value)
{
    CHBTrace trace(&trace_sendSetLDWWarningTime);
    trace.info(s_sendSetLDWWarningTime, m_connected ? sConnectedState + 8 : sConnectedState,
        m_ready_32 ? sStatusState + 8 : sStatusState);
    if (m_connected == 1 && m_ready_32 == 1) {
        int mode;
        switch (value) {
        case 1:
            mode = 1;
            break;
        case 2:
            mode = 2;
            break;
        default:
            mode = 0;
            break;
        }
        setAssistVal_08858790(getAssistFunc_091e46b0(m_deviceHandle), mode);
        sendUpdate(getAssistFunc_091e46b0(m_deviceHandle), 0, 3);
    }
}
void CCarDriverAssistanceBAPHandler::sendSetLDWSteeringWheelVibration(int value)
{
    CHBTrace trace(&trace_sendSetLDWSteeringWheelVibration);
    trace.info(s_sendSetLDWSteeringWheelVibration, m_connected ? sConnectedState + 8 : sConnectedState,
        m_ready_32 ? sStatusState + 8 : sStatusState);
    if (m_connected == 1 && m_ready_32 == 1) {
        int mode;
        switch (value) {
        case 1:
            mode = 1;
            break;
        case 2:
            mode = 2;
            break;
        default:
            mode = 0;
            break;
        }
        setAssistVal_08858738(getAssistFunc_091e46b0(m_deviceHandle), mode);
        sendUpdate(getAssistFunc_091e46b0(m_deviceHandle), 0, 2);
    }
}
void CCarDriverAssistanceBAPHandler::sendSetSWAWarningTime(int value)
{
    CHBTrace trace(&trace_sendSetSWAWarningTime);
    trace.info(s_sendSetSWAWarningTime, m_connected ? sConnectedState + 8 : sConnectedState,
        m_ready_36 ? sStatusState + 8 : sStatusState);
    if (m_connected == 1 && m_ready_36 == 1) {
        int mode;
        switch (value) {
        case 1:
            mode = 1;
            break;
        case 2:
            mode = 2;
            break;
        default:
            mode = 0;
            break;
        }
        setAssistVal_088588f0(getAssistFunc_091e46e0(m_deviceHandle), mode);
        sendUpdate(getAssistFunc_091e46e0(m_deviceHandle), 0, 4);
    }
}
void CCarDriverAssistanceBAPHandler::sendSetACCDrivingProgram(int value)
{
    CHBTrace trace(&trace_sendSetACCDrivingProgram);
    trace.info(s_sendSetACCDrivingProgram, m_connected ? sConnectedState + 8 : sConnectedState,
        m_ready_28 ? sStatusState + 8 : sStatusState);
    if (m_connected == 1 && m_ready_28 == 1) {
        int mode;
        switch (value) {
        case 1:
            mode = 1;
            break;
        case 2:
            mode = 2;
            break;
        default:
            mode = 0;
            break;
        }
        setAssistVal_08858688(getAssistFunc_091e4416(m_deviceHandle), mode);
        sendUpdate(getAssistFunc_091e4416(m_deviceHandle), 0, 5);
    }
}
void CCarDriverAssistanceBAPHandler::sendSetLDWSystem(int value)
{
    CHBTrace trace(&trace_sendSetLDWSystem);
    trace.info(s_sendSetLDWSystem, m_connected ? sConnectedState + 8 : sConnectedState,
        m_ready_32 ? sStatusState + 8 : sStatusState);
    if (m_connected == 1 && m_ready_32 == 1) {
        setAssistVal_088586e0(getAssistFunc_091e46b0(m_deviceHandle), !value);
        sendUpdate(getAssistFunc_091e46b0(m_deviceHandle), 0, 1);
    }
}
void CCarDriverAssistanceBAPHandler::sendSetSWASystem(int value)
{
    CHBTrace trace(&trace_sendSetSWASystem);
    trace.info(s_sendSetSWASystem, m_connected ? sConnectedState + 8 : sConnectedState,
        m_ready_36 ? sStatusState + 8 : sStatusState);
    if (m_connected == 1 && m_ready_36 == 1) {
        setAssistVal_088587e8(getAssistFunc_091e46e0(m_deviceHandle), !value);
        sendUpdate(getAssistFunc_091e46e0(m_deviceHandle), 0, 1);
    }
}
void CCarDriverAssistanceBAPHandler::sendSetAWVSystem(int value)
{
    CHBTrace trace(&trace_sendSetAWVSystem);
    trace.info(s_sendSetAWVSystem, m_connected ? sConnectedState + 8 : sConnectedState,
        m_ready_40 ? sStatusState + 8 : sStatusState);
    if (m_connected == 1 && m_ready_40 == 1) {
        setAssistVal_08858948(getAssistFunc_091e4710(m_deviceHandle), !value);
        sendUpdate(getAssistFunc_091e4710(m_deviceHandle), 0, 1);
    }
}
void CCarDriverAssistanceBAPHandler::sendSetAWVWarning(int value)
{
    CHBTrace trace(&trace_sendSetAWVWarning);
    trace.info(s_sendSetAWVWarning, m_connected ? sConnectedState + 8 : sConnectedState,
        m_ready_40 ? sStatusState + 8 : sStatusState);
    if (m_connected == 1 && m_ready_40 == 1) {
        setAssistVal_088589a0(getAssistFunc_091e4710(m_deviceHandle), !value);
        sendUpdate(getAssistFunc_091e4710(m_deviceHandle), 0, 4);
    }
}

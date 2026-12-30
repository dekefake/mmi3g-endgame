/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CCarParkingSystemCDEFHandler;

int sendUpdate(char *func, int opType, int param) __asm__("FUN_08c5c738");
char *getParkingFunc_091e44ca(int handle) __asm__("FUN_091e44ca");
void setParkingByte_0886e744(char *func, unsigned char value) __asm__("FUN_0886e744");
extern const CHBTraceInfo trace_sendSetAPSFrequenceFront __asm__("d_09cfef64");
extern const char s_sendSetAPSFrequenceFront[] __asm__("s_0967a35c");
void setParkingByte_0886e7f4(char *func, unsigned char value) __asm__("FUN_0886e7f4");
extern const CHBTraceInfo trace_sendSetAPSFrequenceRear __asm__("d_09cfef58");
extern const char s_sendSetAPSFrequenceRear[] __asm__("s_0967a378");
void setParkingByte_0886e79c(char *func, unsigned char value) __asm__("FUN_0886e79c");
extern const CHBTraceInfo trace_sendSetAPSVolumeFront __asm__("d_09cfef4c");
extern const char s_sendSetAPSVolumeFront[] __asm__("s_0967a39c");
void setParkingByte_0886e84c(char *func, unsigned char value) __asm__("FUN_0886e84c");
extern const CHBTraceInfo trace_sendSetAPSVolumeRear __asm__("d_09cfef40");
extern const char s_sendSetAPSVolumeRear[] __asm__("s_0967a3bc");

class CCarParkingSystemBAPHandler {
public:
    void sendSetAPSFrequenceFront(const int &value) __asm__("FUN_0886eb88");
    void sendSetAPSFrequenceRear(const int &value) __asm__("FUN_0886ec28");
    void sendSetAPSVolumeFront(const int &value) __asm__("FUN_0886ecc8");
    void sendSetAPSVolumeRear(const int &value) __asm__("FUN_0886ed68");
    void setCDEFHandler(CCarParkingSystemCDEFHandler *cdef) __asm__("FUN_0886eac4");

private:
    void logState(int level, const char *name, int ready) __asm__("FUN_08872378");

    char m_0[20];
    int m_connected;
    int m_deviceHandle;
    char m_28[4];
    int m_ready_32;
    int m_pad36[2];
    CCarParkingSystemCDEFHandler *m_CDEFHandler;
};

void CCarParkingSystemBAPHandler::sendSetAPSFrequenceFront(const int &value)
{
    CHBTrace trace(&trace_sendSetAPSFrequenceFront);
    logState(0, s_sendSetAPSFrequenceFront, m_ready_32);
    if (m_connected == 1 && m_ready_32 == 1) {
        if (value > 9)
            setParkingByte_0886e744(getParkingFunc_091e44ca(m_deviceHandle), 9);
        else
            setParkingByte_0886e744(getParkingFunc_091e44ca(m_deviceHandle), value);
        sendUpdate(getParkingFunc_091e44ca(m_deviceHandle), 0, 1);
    }
}
void CCarParkingSystemBAPHandler::sendSetAPSFrequenceRear(const int &value)
{
    CHBTrace trace(&trace_sendSetAPSFrequenceRear);
    logState(0, s_sendSetAPSFrequenceRear, m_ready_32);
    if (m_connected == 1 && m_ready_32 == 1) {
        if (value > 9)
            setParkingByte_0886e7f4(getParkingFunc_091e44ca(m_deviceHandle), 9);
        else
            setParkingByte_0886e7f4(getParkingFunc_091e44ca(m_deviceHandle), value);
        sendUpdate(getParkingFunc_091e44ca(m_deviceHandle), 0, 3);
    }
}
void CCarParkingSystemBAPHandler::sendSetAPSVolumeFront(const int &value)
{
    CHBTrace trace(&trace_sendSetAPSVolumeFront);
    logState(0, s_sendSetAPSVolumeFront, m_ready_32);
    if (m_connected == 1 && m_ready_32 == 1) {
        if (value > 9)
            setParkingByte_0886e79c(getParkingFunc_091e44ca(m_deviceHandle), 9);
        else
            setParkingByte_0886e79c(getParkingFunc_091e44ca(m_deviceHandle), value);
        sendUpdate(getParkingFunc_091e44ca(m_deviceHandle), 0, 2);
    }
}
void CCarParkingSystemBAPHandler::sendSetAPSVolumeRear(const int &value)
{
    CHBTrace trace(&trace_sendSetAPSVolumeRear);
    logState(0, s_sendSetAPSVolumeRear, m_ready_32);
    if (m_connected == 1 && m_ready_32 == 1) {
        if (value > 9)
            setParkingByte_0886e84c(getParkingFunc_091e44ca(m_deviceHandle), 9);
        else
            setParkingByte_0886e84c(getParkingFunc_091e44ca(m_deviceHandle), value);
        sendUpdate(getParkingFunc_091e44ca(m_deviceHandle), 0, 4);
    }
}

void CCarParkingSystemBAPHandler::setCDEFHandler(CCarParkingSystemCDEFHandler *cdef)
{
    m_CDEFHandler = cdef;
}

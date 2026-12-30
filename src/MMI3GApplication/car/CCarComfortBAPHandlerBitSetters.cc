/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

int readParaByte(char *para) __asm__("FUN_0809d03c");
int sendUpdate(char *func, int opType, int param) __asm__("FUN_08c5c738");
char *getStatusFunc_091e45ba(int handle) __asm__("FUN_091e45ba");
char *getSetFunc_091e45ce(int handle) __asm__("FUN_091e45ce");
int setBitField_088538cc(char *func, int value) __asm__("FUN_088538cc");
extern const CHBTraceInfo trace_sendSetSeatMemoryCoDriverDisplacement __asm__("d_09cfe098");
extern const char s_sendSetSeatMemoryCoDriverDisplacement[] __asm__("s_0966d804");
extern const CHBTraceInfo trace_sendSetSeatMemoryEasyEntryRearLeft __asm__("d_09cfe08c");
extern const char s_sendSetSeatMemoryEasyEntryRearLeft[] __asm__("s_0966d82c");
extern const CHBTraceInfo trace_sendSetSeatMemoryEasyEntryRearRight __asm__("d_09cfe080");
extern const char s_sendSetSeatMemoryEasyEntryRearRight[] __asm__("s_0966d850");
char *getStatusFunc_091e4556(int handle) __asm__("FUN_091e4556");
char *getSetFunc_091e456a(int handle) __asm__("FUN_091e456a");
int setBitField_08853664(char *func, int value) __asm__("FUN_08853664");
extern const CHBTraceInfo trace_sendSetDoorLockingHeckLock __asm__("d_09cfe008");
extern const char s_sendSetDoorLockingHeckLock[] __asm__("s_0966d9f4");
int setBitField_08853714(char *func, int value) __asm__("FUN_08853714");
extern const CHBTraceInfo trace_sendSetDoorLockingHeckrollo __asm__("d_09cfdfe4");
extern const char s_sendSetDoorLockingHeckrollo[] __asm__("s_0966da4c");
int setBitField_088535b4(char *func, int value) __asm__("FUN_088535b4");
extern const CHBTraceInfo trace_sendSetDoorLockingSunRoof __asm__("d_09cfdfd8");
extern const char s_sendSetDoorLockingSunRoof[] __asm__("s_0966da68");

class CCarComfortBAPHandler {
public:
    void sendSetSeatMemoryCoDriverDisplacement(const int &on) __asm__("FUN_08853adc");
    void sendSetSeatMemoryEasyEntryRearLeft(const int &on) __asm__("FUN_08853b90");
    void sendSetSeatMemoryEasyEntryRearRight(const int &on) __asm__("FUN_08853c44");
    void sendSetDoorLockingHeckLock(const int &on) __asm__("FUN_08854148");
    void sendSetDoorLockingHeckrollo(const int &on) __asm__("FUN_08854370");
    void sendSetDoorLockingSunRoof(const int &on) __asm__("FUN_08854424");

private:
    void logState(int level, const char *name, int ready) __asm__("FUN_0885777c");

    char m_0[36];
    int m_connected;
    int m_40;
    int m_deviceHandle;
    char m_48[8];
    int m_doorLockingReady;
    int m_seatMemoryReady;
};

void CCarComfortBAPHandler::sendSetSeatMemoryCoDriverDisplacement(const int &on)
{
    CHBTrace trace(&trace_sendSetSeatMemoryCoDriverDisplacement);
    logState(0, s_sendSetSeatMemoryCoDriverDisplacement, m_seatMemoryReady);
    if (m_connected == 1 && m_seatMemoryReady == 1) {
        int bits = (unsigned char)readParaByte(getStatusFunc_091e45ba(m_deviceHandle) + 712);
        if (!on)
            bits &= 251;
        else
            bits |= 4;
        setBitField_088538cc(getSetFunc_091e45ce(m_deviceHandle), bits);
        sendUpdate(getSetFunc_091e45ce(m_deviceHandle), 0, 3);
    }
}
void CCarComfortBAPHandler::sendSetSeatMemoryEasyEntryRearLeft(const int &on)
{
    CHBTrace trace(&trace_sendSetSeatMemoryEasyEntryRearLeft);
    logState(0, s_sendSetSeatMemoryEasyEntryRearLeft, m_seatMemoryReady);
    if (m_connected == 1 && m_seatMemoryReady == 1) {
        int bits = (unsigned char)readParaByte(getStatusFunc_091e45ba(m_deviceHandle) + 712);
        if (!on)
            bits &= 254;
        else
            bits |= 1;
        setBitField_088538cc(getSetFunc_091e45ce(m_deviceHandle), bits);
        sendUpdate(getSetFunc_091e45ce(m_deviceHandle), 0, 3);
    }
}
void CCarComfortBAPHandler::sendSetSeatMemoryEasyEntryRearRight(const int &on)
{
    CHBTrace trace(&trace_sendSetSeatMemoryEasyEntryRearRight);
    logState(0, s_sendSetSeatMemoryEasyEntryRearRight, m_seatMemoryReady);
    if (m_connected == 1 && m_seatMemoryReady == 1) {
        int bits = (unsigned char)readParaByte(getStatusFunc_091e45ba(m_deviceHandle) + 712);
        if (!on)
            bits &= 253;
        else
            bits |= 2;
        setBitField_088538cc(getSetFunc_091e45ce(m_deviceHandle), bits);
        sendUpdate(getSetFunc_091e45ce(m_deviceHandle), 0, 3);
    }
}
void CCarComfortBAPHandler::sendSetDoorLockingHeckLock(const int &on)
{
    CHBTrace trace(&trace_sendSetDoorLockingHeckLock);
    logState(0, s_sendSetDoorLockingHeckLock, m_doorLockingReady);
    if (m_connected == 1 && m_doorLockingReady == 1) {
        int bits = (unsigned char)readParaByte(getStatusFunc_091e4556(m_deviceHandle) + 664);
        if (!on)
            bits &= 223;
        else
            bits |= 32;
        setBitField_08853664(getSetFunc_091e456a(m_deviceHandle), bits);
        sendUpdate(getSetFunc_091e456a(m_deviceHandle), 0, 4);
    }
}
void CCarComfortBAPHandler::sendSetDoorLockingHeckrollo(const int &on)
{
    CHBTrace trace(&trace_sendSetDoorLockingHeckrollo);
    logState(0, s_sendSetDoorLockingHeckrollo, m_doorLockingReady);
    if (m_connected == 1 && m_doorLockingReady == 1) {
        int bits = (unsigned char)readParaByte(getStatusFunc_091e4556(m_deviceHandle) + 760);
        if (!on)
            bits &= 251;
        else
            bits |= 4;
        setBitField_08853714(getSetFunc_091e456a(m_deviceHandle), bits);
        sendUpdate(getSetFunc_091e456a(m_deviceHandle), 0, 8);
    }
}
void CCarComfortBAPHandler::sendSetDoorLockingSunRoof(const int &on)
{
    CHBTrace trace(&trace_sendSetDoorLockingSunRoof);
    logState(0, s_sendSetDoorLockingSunRoof, m_doorLockingReady);
    if (m_connected == 1 && m_doorLockingReady == 1) {
        int bits = (unsigned char)readParaByte(getStatusFunc_091e4556(m_deviceHandle) + 616);
        if (!on)
            bits &= 239;
        else
            bits |= 16;
        setBitField_088535b4(getSetFunc_091e456a(m_deviceHandle), bits);
        sendUpdate(getSetFunc_091e456a(m_deviceHandle), 0, 2);
    }
}

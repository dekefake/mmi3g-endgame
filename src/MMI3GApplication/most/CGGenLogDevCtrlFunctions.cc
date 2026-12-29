/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBPointer.h"
#include "CHBTrace.h"

class CGGenLogDevCtrlData2;
class CGGenLogDevCtrlData;
class CMostFunction;

class CGGenLogDevCtrlData3 {
public:
    int value() const { return m_value; }

    int m_value;
};

class CGDTCPTimerManager {
public:
    void startTimer(unsigned, int) __asm__("FUN_084403c4");
};

class CGGenLogDevCtrl {
public:
    int raiseDTCPStartProcA() __asm__("FUN_0843d49c");
    void procDisconn() __asm__("FUN_0843d918");
    int isInt() __asm__("FUN_0843d960");
    int isInt2() __asm__("FUN_0903c35c");
    void clearData() __asm__("FUN_0903d3c4");

    int m_pad[5];
    unsigned short m_value;
    CHBPointer<CGGenLogDevCtrlData> m_genLogDevCtrlData;
    unsigned short m_value2;
    CHBPointer<CGGenLogDevCtrlData2> m_genLogDevCtrlData2;
    int m_value3;
    int m_pad2;
    CGGenLogDevCtrlData3 m_genLogDevCtrlData3;
    int m_pad3;
    CHBPointer<CMostFunction> m_mostFunction;
    int m_pad4[3];
    CGDTCPTimerManager m_dtcpTimerManager;
    CGGenLogDevCtrlData3 m_genLogDevCtrlData32;
};

class CMostFunction {
public:
    int send() __asm__("FUN_08c6d43a");
};

class CGGenLogDevCtrlData {
public:
    int m_pad[16];
    char m_fill2[2];
    unsigned short m_value;
};

class CGGenLogDevCtrlData2 {
public:
    int m_pad[16];
    char m_fill2[2];
    unsigned short m_value;
};

class CPResourcePrioManagerDevImpl {
public:
    void deleteValue() __asm__("FUN_0807e414");
};

class CGGenLogDevCtrlData4 {
public:
    int m_pad;
    CHBPointer<CPResourcePrioManagerDevImpl> m_resourcePrioManagerDevImpl;
};

extern const CHBTraceInfo traceCGGeneralLogDevCtrl __asm__("d_09cdc24c");
extern const CHBTraceInfo traceCHBGeneralLogDevCtrl __asm__("d_09d7d970");
extern const char sCGGenLogDevCtrlRaiseDTCPStartProcA0x[] __asm__("s_09519cbc");
extern const char sCGGenLogDevCtrlProcDisconnFBlock0xInStateDISCONN[] __asm__("s_09519ee8");
extern const char sCGGenLogDevCtrlIsIntFBlock0xAddress0x[] __asm__("s_09519f2c");
extern const char sCGGenLogDevCtrlIsIntFBlock0xAt0x[] __asm__("s_099809b0");

int handle(CMostFunction *) __asm__("FUN_0843eb64");
CGGenLogDevCtrlData4 *handle2(CGGenLogDevCtrlData3 *, int) __asm__("FUN_0874bc4c");
void handle3(CGGenLogDevCtrlData3 *, int) __asm__("FUN_0903d3ac");

int CGGenLogDevCtrl::raiseDTCPStartProcA()
{
    CHBTrace trace(&traceCGGeneralLogDevCtrl);
    trace.info(sCGGenLogDevCtrlRaiseDTCPStartProcA0x, m_value);
    int result = handle(m_mostFunction);
    m_mostFunction->send();
    m_dtcpTimerManager.startTimer(1, m_value3);
    return result;
}

void CGGenLogDevCtrl::procDisconn()
{
    CHBTrace trace(&traceCGGeneralLogDevCtrl);
    trace.info(sCGGenLogDevCtrlProcDisconnFBlock0xInStateDISCONN, m_value);
}

int CGGenLogDevCtrl::isInt()
{
    CHBTrace trace(&traceCGGeneralLogDevCtrl);
    trace.info(sCGGenLogDevCtrlIsIntFBlock0xAddress0x, m_value, m_genLogDevCtrlData->m_value);
    return !m_genLogDevCtrlData->m_value;
}

int CGGenLogDevCtrl::isInt2()
{
    CHBTrace trace(&traceCHBGeneralLogDevCtrl);
    trace.info(sCGGenLogDevCtrlIsIntFBlock0xAt0x, m_value2, m_genLogDevCtrlData2->m_value);
    return !m_genLogDevCtrlData2->m_value;
}

void CGGenLogDevCtrl::clearData()
{
    while (m_genLogDevCtrlData3.value() > 0) {
        handle2(&m_genLogDevCtrlData3, 0)->m_resourcePrioManagerDevImpl->deleteValue();
        handle3(&m_genLogDevCtrlData3, 0);
    }
    while (m_genLogDevCtrlData32.value() > 0) {
        handle2(&m_genLogDevCtrlData32, 0)->m_resourcePrioManagerDevImpl->deleteValue();
        handle3(&m_genLogDevCtrlData32, 0);
    }
}

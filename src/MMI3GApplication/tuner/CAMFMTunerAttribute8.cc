/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN13SWavebandInfoC1Ev=0x09073888 */
#include "CHBString.h"
#include "CHBTrace.h"

class CTVStationData;

class STunerStation {
public:
    STunerStation &operator=(STunerStation &) __asm__("FUN_08445fb0");

    int m_pad[2];
};

class CAMFMTunerAttribute8 : public STunerStation {
public:
    CAMFMTunerAttribute8 &operator=(CAMFMTunerAttribute8 &mfmTunerAttribute8) __asm__("FUN_08446024");

    int m_value;
    int m_value2;
    int m_value3;
};

class CHBInputStream {
public:
    CHBInputStream &operator>>(const unsigned char &) __asm__("FUN_0805e960");
};

class CSWDataBuffer : public CHBInputStream {
public:
    CSWDataBuffer &read(CTVStationData &) __asm__("FUN_0805e9d8");
};

class CHBTimer {
public:
    void start(int, int) __asm__("FUN_08094afc");
};

class SWavebandInfoList {
public:
    void clear() __asm__("FUN_087e305c");
};

class SWavebandInfo {
public:
    SWavebandInfo();

    int m_pad[5];
};

class CTVStationData {
public:
    int m_value;
    CHBString m_string;
    int m_value2;
    unsigned char m_flag;
};

class CAMFMTunerPresCtrlData {
public:
    int m_pad[330];
    CHBTimer *m_timer;
};

extern const CHBTraceInfo traceProcessProcessingSelectStationHD __asm__("d_09cfaa48");
extern const char sProcessProcessingSelectStationHDTriggerProcessin[] __asm__("s_0962cf60");

CHBInputStream &operator>>(CHBInputStream &, CHBString &) __asm__("FUN_0807809c");
int stateFromByte(const unsigned char &) __asm__("FUN_08473c84");
void resize(SWavebandInfoList *, int, SWavebandInfo *) __asm__("FUN_087e2fdc");
CSWDataBuffer &operatorValue(CSWDataBuffer *swDataBuffer, CTVStationData *tvStationData) __asm__("FUN_08473f0c");
void tunerHandleSignal(CAMFMTunerPresCtrlData *mfmTunerPresCtrlData) __asm__("FUN_087dda6c");

CAMFMTunerAttribute8 &CAMFMTunerAttribute8::operator=(CAMFMTunerAttribute8 &mfmTunerAttribute8)
{
    if (&mfmTunerAttribute8 != this) {
        STunerStation::operator=(mfmTunerAttribute8);
        m_value = mfmTunerAttribute8.m_value;
        m_value2 = mfmTunerAttribute8.m_value2;
        m_value3 = mfmTunerAttribute8.m_value3;
    }
    return *this;
}

CSWDataBuffer &operatorValue(CSWDataBuffer *swDataBuffer, CTVStationData *tvStationData)
{
    swDataBuffer->read(*tvStationData);
    *swDataBuffer >> tvStationData->m_string;
    unsigned char value = 0;
    *swDataBuffer >> value;
    tvStationData->m_value2 = stateFromByte(value);
    *swDataBuffer >> tvStationData->m_flag;
    return *swDataBuffer;
}

void tunerHandleSignal(CAMFMTunerPresCtrlData *mfmTunerPresCtrlData)
{
    CHBTrace trace(&traceProcessProcessingSelectStationHD);
    trace.info(sProcessProcessingSelectStationHDTriggerProcessin);
    mfmTunerPresCtrlData->m_timer->start(1300, 1);
}

void SWavebandInfoList::clear()
{
    SWavebandInfo wavebandInfo;
    resize(this, 0, &wavebandInfo);
}

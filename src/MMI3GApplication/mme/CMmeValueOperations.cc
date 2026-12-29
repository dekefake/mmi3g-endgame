/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 .LC0=0x095024ec .LC1=0x09502588 .LC2=0x095f0698 */
#include "CHBString.h"
#include "CHBTrace.h"

class CDvdZoneListener;
class CDvdZoneListenerData;
class CGMmeDvdImpl;
class CGMmeDvdImplRef;
class CPIPodDetailInfoCtrl;
class CPIPodPlayerPresCtrl;
class CPIPodPlayerPresCtrlData;
class CPIPodPlayingEntry;
class CZoneInfo;
class CZoneInfoRef;

class CGMmeDvdImplRef {
public:
    CGMmeDvdImpl *operator->() const { return m_0; }

    CGMmeDvdImpl *m_0;
};

class CZoneInfoRef {
public:
    CZoneInfo *operator->() const { return m_0; }

    CZoneInfo *m_0;
};

class CDvdZoneListener {
public:
    void vf4c(CDvdZoneListenerData *dvdZoneListenerData) __asm__("FUN_083f4480");
    void vf5c(CDvdZoneListenerData *dvdZoneListenerData) __asm__("FUN_083f4624");

    int m_0[81];
    CGMmeDvdImplRef m_324;
    CZoneInfoRef m_328;
};

class CDvdZoneListenerData {
public:
    int m_0;
};

class CGMmeDvdImpl {
public:
    void setAudioStream(const CDvdZoneListenerData &index) __asm__("FUN_083f39f8");
    void pressButton(const CDvdZoneListenerData &button) __asm__("FUN_083f31e0");
};

class CPIPodDetailInfoCtrl {
public:
    int getTitleInfo(const unsigned long long &entryID, CHBString &title, CHBString &folderName) __asm__("FUN_0878a794");

    int m_0;
};

class CPIPodPlayingEntry {
public:
    unsigned long long entryId() const { return m_44; }

    int m_0[11];
    unsigned long long m_44;
    int m_52[13];
};

class CPIPodPlayerPresCtrl {
public:
    void vfa8(CPIPodPlayerPresCtrlData *data) __asm__("FUN_08784774");

    int m_0[14];
    CPIPodDetailInfoCtrl m_56;
    int m_60[256];
    CPIPodPlayingEntry m_1084;
    CHBString m_1188;
    int m_1192;
    int m_1196;
};

class CPIPodPlayerPresCtrlData {
public:
    int m_0[11];
    int m_44;
    int m_48[2];
    CHBString m_56;
};

class CZoneInfo {
public:
    char m_0[17];
    char m_17[1];
};

const char *dvdCommandName(unsigned) __asm__("FUN_08f757c8");

extern CHBTraceInfo traceIPodPlayerPresCtrl __asm__("d_09cf87c4");
extern CHBTraceInfo traceRequestDvd __asm__("d_09cdaddc");

void CDvdZoneListener::vf4c(CDvdZoneListenerData *dvdZoneListenerData)
{
    CHBTrace trace(&traceRequestDvd);
    trace.info("Zone[%s] << request AudioStream=%d", m_328->m_17, dvdZoneListenerData->m_0);
    m_324->setAudioStream(*dvdZoneListenerData);
}

void CDvdZoneListener::vf5c(CDvdZoneListenerData *dvdZoneListenerData)
{
    CHBTrace trace(&traceRequestDvd);
    trace.info("Zone[%s] << request ExecDvdCmd=%s", m_328->m_17, dvdCommandName(dvdZoneListenerData->m_0));
    m_324->pressButton(*dvdZoneListenerData);
}

void CPIPodPlayerPresCtrl::vfa8(CPIPodPlayerPresCtrlData *data)
{
    CHBTrace trace(&traceIPodPlayerPresCtrl);
    CHBString text;
    CHBString text2;
    if (m_56.getTitleInfo(m_1084.m_44, text, text2))
        m_1188 = text2;
    else
        trace.warning("[iPodPresCtrl] Failed to store the title of the playing entry 0x%llX.", m_1084.entryId());
    data->m_56 = m_1188;
    data->m_44 = m_1196;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CProfileManagerCommandHandlerAddressbookJob5Data;
class CProfileManagerCommandHandlerAddressbookJob7Data;
class CProfileManagerCommandHandlerAddressbookJob9Data;
class CProfileManagerCommandHandlerAddressbookJobData;
class CProfileManagerPresCtrl;

class CDatabaseStartupJob {
public:
    const char *getName() const __asm__("FUN_08898dec");
    int vf10() const __asm__("FUN_08898e00");
    void vf08() __asm__("FUN_08898fa4");
};

class CDeleteProfileJob {
public:
    const char *getName() const __asm__("FUN_08898e8c");
};

class CDeviceConnectedJob {
public:
    const char *getName() const __asm__("FUN_08898ea0");
    void processDeviceConnected(const CHBString &address, const CHBString &imsi, const CHBString &name) __asm__("FUN_08899070");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
};

class CDeviceDisconnectedJob {
public:
    const char *getName() const __asm__("FUN_08898edc");
    void processDeviceDisconnected() __asm__("FUN_088990cc");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
};

class CDownloadFinishedJob {
public:
    const char *getName() const __asm__("FUN_08898ec8");
    void processDownloadFinished(const int &meDevicePid, const int &simDevicePid) __asm__("FUN_088990ac");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
    int m_12;
    int m_16;
};

class CDownloadToProfileJob {
public:
    const char *getName() const __asm__("FUN_08898e14");
    void processDownloadToProfile(const unsigned &profile) __asm__("FUN_08898fb4");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
    unsigned m_12;
};

class CMoveHomeProfileJob {
public:
    const char *getName() const __asm__("FUN_08898ef0");
    void processMoveHomeProfile(const unsigned &profile, const int &copy, const int &remove) __asm__("FUN_088990e4");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
    unsigned m_12;
    int m_16;
    int m_20;
};

class CProfileManagerCommandHandlerAddressbookJob {
public:
    const char *getName() const __asm__("FUN_08898e28");
    void vf08() __asm__("FUN_08898fd0");

    int m_0[2];
    CProfileManagerCommandHandlerAddressbookJobData *m_8;
};

class CProfileManagerCommandHandlerAddressbookJob10 {
public:
    const char *getName() const __asm__("FUN_08898f7c");
    void setLocale(const CHBString &locale) __asm__("FUN_088991a8");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
    CHBString m_12;
};

class CProfileManagerCommandHandlerAddressbookJob11 {
public:
    const char *getName() const __asm__("FUN_08898f90");
    void requestProfileSize() __asm__("FUN_088991c4");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
};

class CProfileManagerCommandHandlerAddressbookJob2 {
public:
    const char *getName() const __asm__("FUN_08898e50");
};

class CProfileManagerCommandHandlerAddressbookJob3 {
public:
    const char *getName() const __asm__("FUN_08898e64");
    void processSavePIN() __asm__("FUN_08899020");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
};

class CProfileManagerCommandHandlerAddressbookJob4 {
public:
    const char *getName() const __asm__("FUN_08898e78");
    void processSetProfileName(const CHBString &name) __asm__("FUN_08899038");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
    CHBString m_12;
};

class CProfileManagerCommandHandlerAddressbookJob5 {
public:
    const char *getName() const __asm__("FUN_08898eb4");
    void vf08() __asm__("FUN_08899094");

    int m_0[2];
    CProfileManagerCommandHandlerAddressbookJob5Data *m_8;
};

class CProfileManagerCommandHandlerAddressbookJob5Data {
public:
    void vf08() __asm__("FUN_088930c8");
};

class CProfileManagerCommandHandlerAddressbookJob6 {
public:
    const char *getName() const __asm__("FUN_08898f04");
    void requestProfileIdent() __asm__("FUN_08899108");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
};

class CProfileManagerCommandHandlerAddressbookJob7 {
public:
    const char *getName() const __asm__("FUN_08898f18");
    void vf08() __asm__("FUN_08899120");

    int m_0[2];
    CProfileManagerCommandHandlerAddressbookJob7Data *m_8;
};

class CProfileManagerCommandHandlerAddressbookJob7Data {
public:
    void vf08() __asm__("FUN_08893e3c");
};

class CProfileManagerCommandHandlerAddressbookJob8 {
public:
    const char *getName() const __asm__("FUN_08898f54");
    void requestEntryMeter() __asm__("FUN_08899178");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
};

class CProfileManagerCommandHandlerAddressbookJob9 {
public:
    const char *getName() const __asm__("FUN_08898f68");
    void vf08() __asm__("FUN_08899190");

    int m_0[2];
    CProfileManagerCommandHandlerAddressbookJob9Data *m_8;
};

class CProfileManagerCommandHandlerAddressbookJob9Data {
public:
    void vf08() __asm__("FUN_08893dbc");
};

class CProfileManagerCommandHandlerAddressbookJobData {
public:
    void vf08() __asm__("FUN_08891ffc");
};

class CProfileManagerPresCtrl {
public:
    void processDownloadToProfile(const unsigned &profile) __asm__("FUN_088916c0");
    void processSelectActiveProfile(const unsigned &profile) __asm__("FUN_08892108");
    void processSavePIN() __asm__("FUN_08892484");
    void processSetProfileName(const CHBString &name) __asm__("FUN_08892664");
    void requestProfileSize() __asm__("FUN_0889292c");
    void requestProfileIdent() __asm__("FUN_08892b00");
    void processSetMaximumEntries(const unsigned &localEntries, const unsigned &phoneEntries, const unsigned &topDestEntries) __asm__("FUN_08892cbc");
    void processDownloadFinished(const int &meDevicePid, const int &simDevicePid) __asm__("FUN_0889351c");
    void processDeviceDisconnected() __asm__("FUN_0889369c");
    void processMoveHomeProfile(const unsigned &profile, const int &copy, const int &remove) __asm__("FUN_088939c0");
    void requestEntryMeter() __asm__("FUN_0889437c");
    void setLocale(const CHBString &locale) __asm__("FUN_088948b4");
    void processDeviceConnected(const CHBString &address, const CHBString &imsi, const CHBString &name) __asm__("FUN_08897d28");
};

class CSelectActiveProfileJob {
public:
    const char *getName() const __asm__("FUN_08898e3c");
    void processSelectActiveProfile(const unsigned &profile) __asm__("FUN_08898fe8");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
    unsigned m_12;
};

class CSetMaximumCacheSizeJob {
public:
    const char *getName() const __asm__("FUN_08898f40");
};

class CSetMaximumEntriesJob {
public:
    const char *getName() const __asm__("FUN_08898f2c");
    void processSetMaximumEntries(const unsigned &localEntries, const unsigned &phoneEntries, const unsigned &topDestEntries) __asm__("FUN_08899138");

    int m_0[2];
    CProfileManagerPresCtrl *m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
};

extern const char textCProfileManagerActionInitialize[] __asm__("s_0968d62c");
extern const char textCProfileManagerActionDownloadToP[] __asm__("s_0968d64c");
extern const char textCProfileManagerActionRestartDown[] __asm__("s_0968d674");
extern const char textCProfileManagerActionSelectActiv[] __asm__("s_0968d69c");
extern const char textCProfileManagerActionSetPIN[] __asm__("s_0968d6c8");
extern const char textCProfileManagerActionSavePIN[] __asm__("s_0968d6e4");
extern const char textCProfileManagerActionSetProfileN[] __asm__("s_0968d704");
extern const char textCProfileManagerActionDeleteProfi[] __asm__("s_0968d728");
extern const char textCProfileManagerActionDeviceConne[] __asm__("s_0968d74c");
extern const char textCProfileManagerActionLockDatabas[] __asm__("s_0968d774");
extern const char textCProfileManagerActionDownloadFin[] __asm__("s_0968d798");
extern const char textCProfileManagerActionDeviceDisco[] __asm__("s_0968d7c0");
extern const char textCProfileManagerActionMoveHomePro[] __asm__("s_0968d7e8");
extern const char textCProfileManagerActionProfileIden[] __asm__("s_0968d810");
extern const char textCProfileManagerActionDeleteAllPr[] __asm__("s_0968d834");
extern const char textCProfileManagerActionSetMaximumE[] __asm__("s_0968d85c");
extern const char textCProfileManagerActionSetMaximumC[] __asm__("s_0968d884");
extern const char textCProfileManagerActionEntryMeter[] __asm__("s_0968d8b0");
extern const char textCProfileManagerActionEnablePhone[] __asm__("s_0968d8d0");
extern const char textCProfileManagerActionSetLanguage[] __asm__("s_0968d900");
extern const char textCProfileManagerActionProfileSize[] __asm__("s_0968d928");

const char *CDatabaseStartupJob::getName() const
{
    return textCProfileManagerActionInitialize;
}

int CDatabaseStartupJob::vf10() const
{
    return 300000;
}

const char *CDownloadToProfileJob::getName() const
{
    return textCProfileManagerActionDownloadToP;
}

const char *CProfileManagerCommandHandlerAddressbookJob::getName() const
{
    return textCProfileManagerActionRestartDown;
}

const char *CSelectActiveProfileJob::getName() const
{
    return textCProfileManagerActionSelectActiv;
}

const char *CProfileManagerCommandHandlerAddressbookJob2::getName() const
{
    return textCProfileManagerActionSetPIN;
}

const char *CProfileManagerCommandHandlerAddressbookJob3::getName() const
{
    return textCProfileManagerActionSavePIN;
}

const char *CProfileManagerCommandHandlerAddressbookJob4::getName() const
{
    return textCProfileManagerActionSetProfileN;
}

const char *CDeleteProfileJob::getName() const
{
    return textCProfileManagerActionDeleteProfi;
}

const char *CDeviceConnectedJob::getName() const
{
    return textCProfileManagerActionDeviceConne;
}

const char *CProfileManagerCommandHandlerAddressbookJob5::getName() const
{
    return textCProfileManagerActionLockDatabas;
}

const char *CDownloadFinishedJob::getName() const
{
    return textCProfileManagerActionDownloadFin;
}

const char *CDeviceDisconnectedJob::getName() const
{
    return textCProfileManagerActionDeviceDisco;
}

const char *CMoveHomeProfileJob::getName() const
{
    return textCProfileManagerActionMoveHomePro;
}

const char *CProfileManagerCommandHandlerAddressbookJob6::getName() const
{
    return textCProfileManagerActionProfileIden;
}

const char *CProfileManagerCommandHandlerAddressbookJob7::getName() const
{
    return textCProfileManagerActionDeleteAllPr;
}

const char *CSetMaximumEntriesJob::getName() const
{
    return textCProfileManagerActionSetMaximumE;
}

const char *CSetMaximumCacheSizeJob::getName() const
{
    return textCProfileManagerActionSetMaximumC;
}

const char *CProfileManagerCommandHandlerAddressbookJob8::getName() const
{
    return textCProfileManagerActionEntryMeter;
}

const char *CProfileManagerCommandHandlerAddressbookJob9::getName() const
{
    return textCProfileManagerActionEnablePhone;
}

const char *CProfileManagerCommandHandlerAddressbookJob10::getName() const
{
    return textCProfileManagerActionSetLanguage;
}

const char *CProfileManagerCommandHandlerAddressbookJob11::getName() const
{
    return textCProfileManagerActionProfileSize;
}

void CDatabaseStartupJob::vf08()
{
}

void CDownloadToProfileJob::processDownloadToProfile(const unsigned &profile)
{
    m_8->processDownloadToProfile(m_12);
}

void CProfileManagerCommandHandlerAddressbookJob::vf08()
{
    m_8->vf08();
}

void CSelectActiveProfileJob::processSelectActiveProfile(const unsigned &profile)
{
    m_8->processSelectActiveProfile(m_12);
}

void CProfileManagerCommandHandlerAddressbookJob3::processSavePIN()
{
    m_8->processSavePIN();
}

void CProfileManagerCommandHandlerAddressbookJob4::processSetProfileName(const CHBString &name)
{
    m_8->processSetProfileName(m_12);
}

void CDeviceConnectedJob::processDeviceConnected(const CHBString &address, const CHBString &imsi, const CHBString &name)
{
    m_8->processDeviceConnected(m_12, m_16, m_20);
}

void CProfileManagerCommandHandlerAddressbookJob5::vf08()
{
    m_8->vf08();
}

void CDownloadFinishedJob::processDownloadFinished(const int &meDevicePid, const int &simDevicePid)
{
    m_8->processDownloadFinished(m_12, m_16);
}

void CDeviceDisconnectedJob::processDeviceDisconnected()
{
    m_8->processDeviceDisconnected();
}

void CMoveHomeProfileJob::processMoveHomeProfile(const unsigned &profile, const int &copy, const int &remove)
{
    m_8->processMoveHomeProfile(m_12, m_16, m_20);
}

void CProfileManagerCommandHandlerAddressbookJob6::requestProfileIdent()
{
    m_8->requestProfileIdent();
}

void CProfileManagerCommandHandlerAddressbookJob7::vf08()
{
    m_8->vf08();
}

void CSetMaximumEntriesJob::processSetMaximumEntries(const unsigned &localEntries, const unsigned &phoneEntries, const unsigned &topDestEntries)
{
    m_8->processSetMaximumEntries(m_12, m_16, m_20);
}

void CProfileManagerCommandHandlerAddressbookJob8::requestEntryMeter()
{
    m_8->requestEntryMeter();
}

void CProfileManagerCommandHandlerAddressbookJob9::vf08()
{
    m_8->vf08();
}

void CProfileManagerCommandHandlerAddressbookJob10::setLocale(const CHBString &locale)
{
    m_8->setLocale(m_12);
}

void CProfileManagerCommandHandlerAddressbookJob11::requestProfileSize()
{
    m_8->requestProfileSize();
}

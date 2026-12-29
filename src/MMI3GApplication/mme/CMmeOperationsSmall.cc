/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094fe598 .LC1=0x09502910 */
#include "CHBTrace.h"

class CGMmeDvdStub;
class CGMmeIf;
class CGMmeIfData;
class CHBTraceArg;
class CHBTraceCommand;
class CPMMEMediaRecorderPresCtrl;
class CPlaylistEntryList;
class CUsbSdcDevice;
class Str;

class CGMmeIfData {
public:
    int m_0;
};

class CGMmeIf {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(CGMmeIfData *);
    void info(CGMmeIfData *mmeIfData) __asm__("FUN_083e60fc");
};

class CGMmeDvdStub {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70(int &);
    void discRegion(int region) __asm__("FUN_083f4edc");

    int m_4[81];
    int m_328;
};

class CHBTraceCommand {
public:
    void getArg(const CHBTraceArg &arg, int &value) __asm__("FUN_0807c07c");
};

class CHBTraceArg {
public:
};

class CPMMEMediaRecorderPresCtrl {
public:
    void doGetArg(int) __asm__("FUN_08775b2c");
};

class CPlaylistEntryList {
public:
    bool getArg() __asm__("FUN_08776bfc");
};

class Str {
public:
    Str &operator=(const Str &s) __asm__("FUN_08078b38");

    int m_0;
};

class CUsbSdcDevice {
public:
    void store(CUsbSdcDevice *other) __asm__("FUN_089c1a78");

    int m_0;
    int m_4;
    signed char m_8;
    signed char m_9;
    char m_10[2];
    int m_12;
    int m_16;
    Str m_20;
    Str m_24;
    Str m_28;
    Str m_32;
    Str m_36;
    Str m_40;
    int m_44;
    int m_48;
    signed char m_52;
    signed char m_53;
    signed char m_54;
    char m_55;
    int m_56;
};

const char *audioStateText(int) __asm__("FUN_08f759ec");
extern CPMMEMediaRecorderPresCtrl *recorderPresCtrl __asm__("d_09a39b38");
extern CHBTraceInfo traceMmeIf __asm__("d_09cdaaa0");
extern CHBTraceInfo traceMmeDvdStub __asm__("d_09cdada0");
extern CHBTraceArg s_playlistEntryListValue2 __asm__("d_09cf7a34");
extern CHBTraceCommand s_playlistEntryListValue __asm__("d_09cf7a44");
extern CHBTraceInfo tracePlaylistEntryList __asm__("d_09cf7d68");

void CGMmeIf::info(CGMmeIfData *mmeIfData)
{
    CHBTrace trace(&traceMmeIf);
    trace.info("Global >> AudioState=%s", audioStateText(mmeIfData->m_0));
    vf18(mmeIfData);
}

void CGMmeDvdStub::discRegion(int region)
{
    int value = region;
    CHBTrace trace(&traceMmeDvdStub);
    trace.info("Zone[%s] >> response GetMediastoreRegion regioncode=0x%02X", m_328 + 17, value);
    vf70(value);
}

bool CPlaylistEntryList::getArg()
{
    CHBTrace trace(&tracePlaylistEntryList);
    int value = 0;
    s_playlistEntryListValue.getArg(s_playlistEntryListValue2, value);
    if (recorderPresCtrl)
        recorderPresCtrl->doGetArg(value);
    return false;
}

void CUsbSdcDevice::store(CUsbSdcDevice *other)
{
    m_0 = other->m_0;
    m_4 = other->m_4;
    m_8 = other->m_8;
    m_9 = other->m_9;
    m_12 = other->m_12;
    m_16 = other->m_16;
    m_20 = other->m_20;
    m_24 = other->m_24;
    m_28 = other->m_28;
    m_32 = other->m_32;
    m_36 = other->m_36;
    m_40 = other->m_40;
    m_44 = other->m_44;
    m_48 = other->m_48;
    m_52 = other->m_52;
    m_53 = other->m_53;
    m_54 = other->m_54;
    m_56 = other->m_56;
}

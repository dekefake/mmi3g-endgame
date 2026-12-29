/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CSwdlVersionC1Ei=0x086eb0e4 _ZN12CSwdlVersionD1Ev=0x086eb108 */
#include "CASWDLString.h"

extern const char s_open[] __asm__("d_095cdd58");
extern const char s_separator[] __asm__("d_095cdd5c");
extern const char s_close[] __asm__("d_095cdd60");

CASWDLString &assignText(CASWDLString &to, const CASWDLString &from) __asm__("FUN_08609dd0");
CASWDLString &appendText(CASWDLString &to, const CASWDLString &from) __asm__("FUN_08609cd4");
CASWDLString upperCase(const CASWDLString &text) __asm__("FUN_086e34c8");
int formatNumber(CASWDLString &text, unsigned number) __asm__("FUN_086e3a00");
const char *deviceName(int device) __asm__("FUN_086df084");

class CSwdlVersion {
public:
    CSwdlVersion(int version);
    ~CSwdlVersion();
    int m_0[2];
};

struct CSwdlDeviceKey {
    void format(CASWDLString &key, const CASWDLString &module, const CASWDLString &name, unsigned number, int device, const CASWDLString &variant) __asm__("FUN_086df554");
    int m_0[6];
    int m_version;
};

void CSwdlDeviceKey::format(CASWDLString &key, const CASWDLString &module, const CASWDLString &name, unsigned number, int device, const CASWDLString &variant)
{
    CSwdlVersion version(m_version);
    CASWDLString deviceText(deviceName(device));
    CASWDLString numberText;
    formatNumber(numberText, number);
    assignText(key, CASWDLString(s_open));
    appendText(key, module);
    appendText(key, CASWDLString(s_separator));
    appendText(key, name);
    appendText(key, CASWDLString(s_separator));
    appendText(key, numberText);
    appendText(key, CASWDLString(s_separator));
    appendText(key, deviceText);
    appendText(key, CASWDLString(s_separator));
    appendText(key, variant);
    appendText(key, CASWDLString(s_close));
    assignText(key, upperCase(key));
}

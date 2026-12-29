/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN15CSwdlDeviceLockC1EPv=0x086eb0e4 _ZN15CSwdlDeviceLockD1Ev=0x086eb108 */
#include "CASWDLString.h"

#pragma interface

CASWDLString &assignText(CASWDLString &to, const CASWDLString &from) __asm__("FUN_08609dd0");

class CSwdlDeviceLock {
public:
    CSwdlDeviceLock(void *mutex);
    ~CSwdlDeviceLock();
    int m_0[2];
};

struct CSwdlIniFile {
    int read(const CASWDLString &module, const CASWDLString &image, unsigned index, const int device, const CASWDLString &key,
        const CASWDLString &name, CASWDLString &value) __asm__("FUN_086e1a94");
    void findSection(CASWDLString &section, const CASWDLString &module, const CASWDLString &image, unsigned index, const int device,
        const CASWDLString &key) __asm__("FUN_086df554");
    CASWDLString valueOf(const CASWDLString &section, const CASWDLString &name) __asm__("FUN_086e149c");
    int m_0[6];
    void *m_mutex;
};

int CSwdlIniFile::read(const CASWDLString &module, const CASWDLString &image, unsigned index, const int device,
    const CASWDLString &key, const CASWDLString &name, CASWDLString &value)
{
    CSwdlDeviceLock lock(m_mutex);
    CASWDLString section;
    findSection(section, module, image, index, device, key);
    assignText(value, valueOf(section, name));
    return value.isEmpty() ^ 1;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN12CASWDLStringC1ERKS_=0x08609b84 _ZN12CASWDLStringD1Ev=0x08609ae0 */
#include "CASWDLString.h"

void normalize(CASWDLString &name) __asm__("FUN_08686554");

int isWide(const CASWDLString &text) __asm__("FUN_086e47ec");
unsigned wideAt(const CASWDLString &text, unsigned index) __asm__("FUN_086e47d8");
int byteAt(const CASWDLString &text, unsigned index) __asm__("FUN_086e3694");

class CSwdlFileOut {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int writeByte(unsigned char byte);
    int writeText(const CASWDLString &text) __asm__("FUN_086e53a4");
    int m_4[10];
    CASWDLString m_name;
};

int CSwdlFileOut::writeText(const CASWDLString &text)
{
    int ok = 1;
    CASWDLString copy(text);
    normalize(copy);
    if (!m_name.isEmpty()) {
        ok = ok && writeByte(!isWide(copy));
        for (unsigned i = 0; i < copy.length(); i++) {
            if (isWide(copy)) {
                unsigned character = wideAt(copy, i);
                ok = ok && writeByte(character >> 8);
                ok = ok && writeByte(character);
            } else {
                int character = byteAt(copy, i);
                ok = ok && writeByte(character);
            }
        }
        if (isWide(copy)) {
            ok = ok && writeByte(0);
            ok = ok && writeByte(0);
        } else {
            ok = ok && writeByte(0);
        }
    }
    return ok;
}

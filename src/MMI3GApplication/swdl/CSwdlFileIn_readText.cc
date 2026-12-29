/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CASWDLStringC1Ec=0x086e3414 */
#define CASWDLSTRING_FROM_CHARACTER
#include "CASWDLString.h"

extern const char s_empty[] __asm__("d_095ce958");

CASWDLString &assignText(CASWDLString &to, const CASWDLString &from) __asm__("FUN_08609dd0");
CASWDLString &appendText(CASWDLString &to, const CASWDLString &from) __asm__("FUN_08609cd4");
void setNarrow(CASWDLString &text) __asm__("FUN_08686554");
void setWide(CASWDLString &text) __asm__("FUN_08651420");

class CSwdlFileIn {
public:
    virtual void v0();
    virtual void v1();
    virtual int readByte(unsigned char *value);
    virtual int readShort(short *value);
    int readText(CASWDLString &text) __asm__("FUN_086e79b0");
};

int CSwdlFileIn::readText(CASWDLString &text)
{
    unsigned char kind = 0;
    if (!readByte(&kind))
        return 0;
    assignText(text, CASWDLString(s_empty));
    if (kind == 1) {
        setNarrow(text);
        unsigned char value = 0;
        while (1) {
            if (!readByte(&value))
                return 0;
            if (!value)
                break;
            appendText(text, CASWDLString((char)value));
        }
    } else if (kind == 0) {
        setWide(text);
        short value = 0;
        while (1) {
            if (!readShort(&value))
                return 0;
            if (!value)
                break;
            appendText(text, CASWDLString((char)value));
        }
    } else {
        return 0;
    }
    return 1;
}

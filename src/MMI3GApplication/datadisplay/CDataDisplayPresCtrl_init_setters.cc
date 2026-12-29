/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"
#include "CHBParaNumber.h"
#include "CHBParaString.h"

#pragma interface

class CDDAttribute {
public:
    int setLength(unsigned char len) __asm__("FUN_088bc44c");
    int setSymbolType(unsigned char type) __asm__("FUN_088bc48c");
    int setSymbolPos(int pos) __asm__("FUN_088bc4cc");
    int setSymbol(const CHBString &s) __asm__("FUN_088bc50c");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_length;
    CHBParaNumber m_symbolType;
    CHBParaBool m_symbolPos;
    CHBParaString m_symbol;
};

int CDDAttribute::setLength(unsigned char len)
{
    int isSet = m_length.set(len);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CDDAttribute::setSymbolType(unsigned char type)
{
    int isSet = m_symbolType.set(type);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CDDAttribute::setSymbolPos(int pos)
{
    int isSet = m_symbolPos.set(pos);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

int CDDAttribute::setSymbol(const CHBString &s)
{
    int isSet = m_symbol.setValueString(s);
    if (isSet)
        m_mask.set(3);
    return isSet;
}

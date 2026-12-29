/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN19CBrowserElementDataC1EiiRK9CHBString=0x083a49e4 _ZN9CHBStringD1Ev=0x08077774 _ZN19CBrowserElementDataD1Ev=0x083a4a00 _ZN19CBrowserElementDataC1ERKS_=0x083b1ec8 */
#include "CHBString.h"

class CBrowserElementData {
public:
    CBrowserElementData(const CBrowserElementData &other);
    CBrowserElementData(int value1, int value2, const CHBString &string);
    ~CBrowserElementData();

private:
    int m_0;
    int m_4;
    CHBString m_8;
};

CBrowserElementData::CBrowserElementData(int value1, int value2, const CHBString &string)
    : m_0(value1), m_4(value2), m_8(string)
{
}

CBrowserElementData::~CBrowserElementData()
{
}

CBrowserElementData::CBrowserElementData(const CBrowserElementData &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN9CHBStringC2EPKci=0x08078018 _ZN12CASWDLStringC1Ec=0x086e3414 */

class CHBString
{
public:
    CHBString(const char *text, int length);
    int m_0;
};

class CASWDLString : public CHBString
{
public:
    CASWDLString(char value);
    int m_4;
    int m_8;
};

CASWDLString::CASWDLString(char value) : CHBString(&value, 1), m_4(1), m_8(0) {}

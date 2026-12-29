/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CSwdlTextCrcC1Ei=0x086c4c4c _ZN8CSwdlCrcC1Ei=0x08c7cd58 _ZTV12CSwdlTextCrc=0x095c6f3c _ZTV8CSwdlCrc=0x09808164 */
#pragma interface

class CSwdlCrc;
class CSwdlTextCrc;

class CSwdlTextCrc {
public:
    virtual ~CSwdlTextCrc();
    CSwdlTextCrc(int value);

    int m_4;
    int m_8;
};

class CSwdlCrc {
public:
    virtual ~CSwdlCrc();
    CSwdlCrc(int value);

    int m_4;
    int m_8;
};

extern int s_swdlTextCrcTable[] __asm__("d_09a394b4");
extern int s_swdlCrcTable[] __asm__("d_09a5a024");

CSwdlTextCrc::CSwdlTextCrc(int value)
{
    m_4 = value;
    m_8 = s_swdlTextCrcTable[value];
}

CSwdlCrc::CSwdlCrc(int value)
{
    m_4 = value;
    m_8 = s_swdlCrcTable[value];
}

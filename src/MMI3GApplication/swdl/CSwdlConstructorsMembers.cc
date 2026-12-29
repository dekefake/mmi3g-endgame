/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8CSwdlCrcC1Ei=0x08c7cd80 _ZTV8CSwdlCrc=0x09808164 */
#pragma interface

class CSwdlCrc;

class CSwdlCrc {
public:
    virtual ~CSwdlCrc();
    CSwdlCrc(int value);

    int m_4;
    int m_8;
};

extern int s_swdlCrcTable[] __asm__("d_09a5a024");

CSwdlCrc::CSwdlCrc(int value)
{
    m_4 = value;
    m_8 = s_swdlCrcTable[value];
}

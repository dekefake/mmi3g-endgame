/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CRussianTextC1EPKc=0x082cdcbc _ZN22CRoundaboutObject9BaseC1Ev=0x082ce560 */
extern const char emptyText[] __asm__("d_09469028");

class CRussianText {
public:
    CRussianText(const char *text);

private:
    char m_0[150];
};

class CRoundaboutObject9Base {
public:
    CRoundaboutObject9Base();

private:
    int m_0;
    int m_4;
    int m_8;
    CRussianText m_12;
    short m_162;
    CRussianText m_164;
    CRussianText m_314;
    int m_464;
};

CRoundaboutObject9Base::CRoundaboutObject9Base()
    : m_0(0), m_4(0), m_8(0), m_12(emptyText), m_162(0), m_164(emptyText), m_314(emptyText), m_464(1)
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN14CGdbBagContentC1Ei=0x0924ffd0 */
class CGdbBagContent {
public:
    CGdbBagContent(int type);
    void clear(int value) __asm__("FUN_0924fe60");

private:
    int m_0;
    short m_4;
    short m_type;
    short m_8;
    short m_10;
    int m_12[7];
    int m_40;
    int m_44;
    int m_48;
    int m_52[10];
    short m_92;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
    int m_112;
    int m_116;
};

CGdbBagContent::CGdbBagContent(int type) : m_type(type), m_92(0), m_96(0), m_100(0), m_104(0), m_108(0), m_112(0), m_116(0)
{
    clear(0);
    m_8 = 0;
    m_10 = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
}

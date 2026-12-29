/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7Rec12FAC1ERKS_=0x0877facc _ZN14SAutoplayLevelC1ERKS_=0x0878c4f8 */

class Rec12FA {
public:
    Rec12FA(const Rec12FA &other);

    int m_0;
};

class SAutoplayLevel {
public:
    SAutoplayLevel(const SAutoplayLevel &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    Rec12FA m_16;
};

SAutoplayLevel::SAutoplayLevel(const SAutoplayLevel &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16)
{
}

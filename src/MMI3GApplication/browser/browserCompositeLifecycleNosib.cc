/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18SBrowserNosibPartAD1Ev=0x080847ec _ZN18SBrowserNosibPartBD1Ev=0x0839ee24 _ZN22SBrowserNosibCompositeD1Ev=0x0839ee4c */

struct SBrowserNosibPartA { ~SBrowserNosibPartA(); int m_0; };
struct SBrowserNosibPartB { ~SBrowserNosibPartB(); int m_0; };

struct SBrowserNosibComposite {
    ~SBrowserNosibComposite();
    SBrowserNosibPartB m_0;
    SBrowserNosibPartA m_4;
};

SBrowserNosibComposite::~SBrowserNosibComposite()
{
}

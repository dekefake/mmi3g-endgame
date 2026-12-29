/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15SSwdlNosibPartAD1Ev=0x0804d4b0 _ZN15SSwdlNosibPartBD1Ev=0x08077774 _ZN19SSwdlNosibCompositeD1Ev=0x0860cea8 _ZN4BObjD1Ev=0x0858ad58 _ZN9CHBStringD1Ev=0x08077774 _ZN21SSwdlNosibComposite_2D1Ev=0x0860f6f0 */

struct SSwdlNosibPartA { ~SSwdlNosibPartA(); int m_0; };
struct SSwdlNosibPartB { ~SSwdlNosibPartB(); int m_0; };

struct SSwdlNosibComposite {
    ~SSwdlNosibComposite();
    SSwdlNosibPartB m_0;
    SSwdlNosibPartA m_4;
};

struct BObj { ~BObj(); int m_0; };
struct CHBString { ~CHBString(); int m_0; };

struct SSwdlNosibComposite_2 {
    ~SSwdlNosibComposite_2();
    CHBString m_0;
    BObj m_4;
};
SSwdlNosibComposite::~SSwdlNosibComposite()
{
}

SSwdlNosibComposite_2::~SSwdlNosibComposite_2()
{
}

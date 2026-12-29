/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22SAddressbookNosibPartAD1Ev=0x0805f374 _ZN22SAddressbookNosibPartBD1Ev=0x08076c78 _ZN26SAddressbookNosibCompositeD1Ev=0x08076c90 */

struct SAddressbookNosibPartA { ~SAddressbookNosibPartA(); int m_0; };
struct SAddressbookNosibPartB { ~SAddressbookNosibPartB(); int m_0; };

struct SAddressbookNosibComposite {
    ~SAddressbookNosibComposite();
    SAddressbookNosibPartB m_0;
    int m_pad1[6];
    SAddressbookNosibPartA m_28;
};
SAddressbookNosibComposite::~SAddressbookNosibComposite()
{
}

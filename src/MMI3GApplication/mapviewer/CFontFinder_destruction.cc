/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CFontFinderD1Ev=0x08d1d40c _ZN26SMapviewerNosibComposite_2D1Ev=0x092440d0 _ZN5SDataD2Ev=0x08d1d674 */

class SData {
public:
    ~SData();

    char m_data0[40];
};

class SMapviewerNosibComposite_2 {
public:
    ~SMapviewerNosibComposite_2();
    void update() __asm__("FUN_09242404");

    char m_data[4];
};

class CFontFinder : public SData {
public:
    ~CFontFinder();

    SMapviewerNosibComposite_2 m_40;
};

CFontFinder::~CFontFinder()
{
    m_40.update();
}

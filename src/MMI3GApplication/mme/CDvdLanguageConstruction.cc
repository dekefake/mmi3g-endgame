/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CDvdLanguageC1Ev=0x083f2cd0 _ZN12CDvdLanguageC1ERKS_=0x08457404 */

class CDvdLanguage {
public:
    CDvdLanguage();
    CDvdLanguage(const CDvdLanguage &other);

private:
    short m_0;
};

CDvdLanguage::CDvdLanguage()
{
    m_0 = 0;
}

CDvdLanguage::CDvdLanguage(const CDvdLanguage &other)
{
    m_0 = other.m_0;
}

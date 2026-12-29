/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CDvdLanguageC1Ev=0x083f2cd0 _ZN16CSGMmeDVDRequestC1ER14CHBInputStream=0x0845a954 */

class CHBInputStream;

class CDvdLanguage {
public:
    CDvdLanguage();

    int m_0;
};

class CSGMmeDVDRequest {
public:
    CSGMmeDVDRequest(CHBInputStream &stream);

private:
    CDvdLanguage m_0;
    int m_4[4];
    CDvdLanguage m_20;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeDVDRequest &value) __asm__("FUN_0845a8c8");

CSGMmeDVDRequest::CSGMmeDVDRequest(CHBInputStream &stream)
{
    stream >> *this;
}

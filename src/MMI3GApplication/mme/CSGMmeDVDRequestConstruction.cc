/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CDvdLanguageC1Ev=0x083f2cd0 _ZN16CSGMmeDVDRequestC1Ev=0x0845a8a0 */

class CDvdLanguage {
public:
    CDvdLanguage();

    int m_0;
};

class CSGMmeDVDRequest {
public:
    CSGMmeDVDRequest();

private:
    CDvdLanguage m_0;
    int m_4[4];
    CDvdLanguage m_20;
};

CSGMmeDVDRequest::CSGMmeDVDRequest()
{
}

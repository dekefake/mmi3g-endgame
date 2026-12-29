/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPMMEPlayerFolderCtrl {
public:
    void setActive(const int &active) __asm__("FUN_087c0a64");

    int m_0;
};

class CPDVDFolderCache : public CPMMEPlayerFolderCtrl {
public:
    void setActive(const int &active) __asm__("FUN_087c2ccc");
};

void CPDVDFolderCache::setActive(const int &active)
{
    CPMMEPlayerFolderCtrl::setActive(active);
}

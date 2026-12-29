/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaResultSet;

class CPMMEPlayerFolderCtrl {
public:
    void stopQuery(CMediaResultSet **query) __asm__("FUN_0879cea0");

    int m_0[135];
};

class CPMMEPlayerDBLCtrl : public CPMMEPlayerFolderCtrl {
public:
    void vf64() __asm__("FUN_087acc90");
    void doVf64() __asm__("FUN_087d2260");

private:
    CMediaResultSet *m_540;
};

void CPMMEPlayerDBLCtrl::vf64()
{
    stopQuery(&m_540);
    doVf64();
}

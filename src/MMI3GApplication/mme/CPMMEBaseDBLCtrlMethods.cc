/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaResultSet;

class CPMMEPlayerFolderCtrl {
public:
    void stopQuery(CMediaResultSet **query) __asm__("FUN_0879cea0");

    int m_0[92];
};

class CPMMEBaseDBLCtrl : public CPMMEPlayerFolderCtrl {
public:
    void vf54() __asm__("FUN_087d2250");
    void vf64() __asm__("FUN_087d2260");
    void vf68() __asm__("FUN_087d2d84");

private:
    CMediaResultSet *m_368;
    CMediaResultSet *m_372;
    CMediaResultSet *m_376;
    CMediaResultSet *m_380;
    CMediaResultSet *m_384;
    CMediaResultSet *m_388;
};

void CPMMEBaseDBLCtrl::vf54()
{
}

void CPMMEBaseDBLCtrl::vf64()
{
    stopQuery(&m_368);
    stopQuery(&m_372);
    stopQuery(&m_376);
    stopQuery(&m_380);
    stopQuery(&m_384);
    stopQuery(&m_388);
}

void CPMMEBaseDBLCtrl::vf68()
{
}

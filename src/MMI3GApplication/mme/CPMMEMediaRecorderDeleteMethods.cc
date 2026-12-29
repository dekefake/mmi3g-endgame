/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaResultSet;

class CPMMEPlayerFolderCtrl {
public:
    void stopQuery(CMediaResultSet **query) __asm__("FUN_0879cea0");

    int m_0[98];
};

class CPMMEMediaRecorderDelete : public CPMMEPlayerFolderCtrl {
public:
    void vf64() __asm__("FUN_087a30cc");
    void doVf64() __asm__("FUN_087d2260");

private:
    CMediaResultSet *m_392;
    CMediaResultSet *m_396;
};

void CPMMEMediaRecorderDelete::vf64()
{
    stopQuery(&m_392);
    stopQuery(&m_396);
    doVf64();
}

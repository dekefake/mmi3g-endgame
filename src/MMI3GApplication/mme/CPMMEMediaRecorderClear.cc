/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */

class CPMMEMediaRecorderPresCtrl {
public:
    void clearImport() __asm__("FUN_087a4bac");

    int m_0;
    int m_4;
    short m_8;
    short m_10;
};

void CPMMEMediaRecorderPresCtrl::clearImport()
{
    m_10 = 1;
    m_4 = 0;
}

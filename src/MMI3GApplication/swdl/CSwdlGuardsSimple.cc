/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CASWDLTestMD;
class CMediaDetectorAttribute0;

class CMediaDetectorAttribute0 {
public:
    void operator=(const CMediaDetectorAttribute0 &v) __asm__("FUN_08468290");
};

class CASWDLTestMD {
public:
    void updateMedia(const CMediaDetectorAttribute0 &media, const int &state) __asm__("FUN_086377f0");

    int m_0[70];
    CMediaDetectorAttribute0 m_280;
};

void CASWDLTestMD::updateMedia(const CMediaDetectorAttribute0 &media, const int &state)
{
    if (state == 2)
        m_280.operator=(media);
}

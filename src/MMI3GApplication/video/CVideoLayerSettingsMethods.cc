/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVideoLayerSettings {
public:
    CVideoLayerSettings &operator=(const CVideoLayerSettings &settings) __asm__("FUN_08430cac");

private:
    int m_0;
    signed char m_4;
    signed char m_5;
};

CVideoLayerSettings &CVideoLayerSettings::operator=(const CVideoLayerSettings &settings)
{
    m_0 = settings.m_0;
    m_4 = settings.m_4;
    m_5 = settings.m_5;
    return *this;
}

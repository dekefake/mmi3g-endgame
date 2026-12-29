/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMostTrailNumber {
public:
    unsigned value() const __asm__("FUN_0809d514");
};

class CZoomStopProperty {
public:
    int number() const __asm__("FUN_08e0a5bc");

private:
    int m_pad0[107];
    CMostTrailNumber m_mostTrailNumber;
};

int CZoomStopProperty::number() const
{
    return m_mostTrailNumber.value();
}

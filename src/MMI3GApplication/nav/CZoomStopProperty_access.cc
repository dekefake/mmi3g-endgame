/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMostTrailNumber {
public:
    unsigned value() const __asm__("FUN_0809d514");
};

class CHBParaNumber {
public:
    int getInt32() __asm__("FUN_0809d630");
};

class CZoomStopProperty {
public:
    int number() const __asm__("FUN_08e0a5bc");
    int getInt32() __asm__("FUN_08e0a5d8");

private:
    int m_pad0[107];
    CMostTrailNumber m_mostTrailNumber;
    char m_pad429[23];
    CHBParaNumber m_paraNumber;
};

int CZoomStopProperty::number() const
{
    return m_mostTrailNumber.value();
}

int CZoomStopProperty::getInt32()
{
    return m_paraNumber.getInt32();
}

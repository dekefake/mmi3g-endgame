/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBParaNumber {
public:
    int getInt32() __asm__("FUN_0809d630");
};

class CZoomStopProperty {
public:
    int getInt32() __asm__("FUN_08e0a5f4");

private:
    int m_pad0[119];
    CHBParaNumber m_paraNumber;
};

int CZoomStopProperty::getInt32()
{
    return m_paraNumber.getInt32();
}

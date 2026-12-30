/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMostTrailNumber {
public:
    unsigned value() const __asm__("FUN_0809d514");
};

class CObjectPushGetDataProperty {
public:
    int size() __asm__("FUN_090076dc");

private:
    int m_pad0[106];
    CMostTrailNumber m_mostTrailNumber;
};

int CObjectPushGetDataProperty::size()
{
    return m_mostTrailNumber.value();
}

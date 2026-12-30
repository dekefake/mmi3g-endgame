/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBMemoryStream;

class CNavExLogdevParameter {
public:
    const CHBMemoryStream &payload() const __asm__("FUN_0809baa4");
};

class CConvertPositionProperty {
public:
    const CHBMemoryStream &payload() const __asm__("FUN_08dfbd38");

private:
    int m_pad0[89];
    CNavExLogdevParameter m_navExLogdevParameter;
};

const CHBMemoryStream &CConvertPositionProperty::payload() const
{
    return m_navExLogdevParameter.payload();
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMostPayload;

class CNavExLogdevParameter {
public:
    const CMostPayload &payload() const __asm__("FUN_0809baa4");
};

class CConvertPositionProperty {
public:
    const CMostPayload &payload() const __asm__("FUN_08dfbd38");

private:
    int m_pad0[89];
    CNavExLogdevParameter m_navExLogdevParameter;
};

const CMostPayload &CConvertPositionProperty::payload() const
{
    return m_navExLogdevParameter.payload();
}

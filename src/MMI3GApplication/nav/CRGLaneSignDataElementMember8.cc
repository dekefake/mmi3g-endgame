/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CRGLaneSignDataElementMember8 {
public:
    int get12() const __asm__("FUN_082d1844");
    int value() const __asm__("FUN_082ed2ec");

private:
    int m_pad0[3];
    int m_12;
};

int CRGLaneSignDataElementMember8::get12() const
{
    return m_12;
}

int CRGLaneSignDataElementMember8::value() const
{
    return 6;
}

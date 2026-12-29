/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CAudioManagerBaseObject;

extern unsigned s_audioObjectLimit __asm__("d_094990e4");

class CAudioManagerBaseObject {
public:
    bool vf08() __asm__("FUN_0838cc14");
    bool isBelowLimit() const { return m_4 < s_audioObjectLimit; }

    int m_0;
    unsigned m_4;
};

bool CAudioManagerBaseObject::vf08()
{
    return isBelowLimit() ? 0 : 1;
}

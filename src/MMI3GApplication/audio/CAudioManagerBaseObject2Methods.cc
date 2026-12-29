/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SAudioManagerBaseObject2Data {
public:
    int m_0;
};

class CAudioManagerBaseObject2 {
public:
    SAudioManagerBaseObject2Data *vf10() __asm__("FUN_0838cc34");

private:
    int m_0;
    SAudioManagerBaseObject2Data m_4;
};

SAudioManagerBaseObject2Data *CAudioManagerBaseObject2::vf10()
{
    return &m_4;
}

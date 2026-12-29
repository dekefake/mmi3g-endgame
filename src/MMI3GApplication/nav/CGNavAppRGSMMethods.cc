/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGNavAppRGSMData {
public:
    int m_0;
};

class CGNavAppRGSM {
public:
    SGNavAppRGSMData *vf38() __asm__("FUN_0813731c");

private:
    int m_0[65];
    SGNavAppRGSMData m_260;
};

SGNavAppRGSMData *CGNavAppRGSM::vf38()
{
    return &m_260;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CManeuverFlagsMember40C1Ev=0x0820228c _ZN23CSectionOptionsDataDataD1Ev=0x08202028 _ZTV22CManeuverFlagsMember40=0x09418fb0 */

#pragma interface

class CSectionOptionsDataData {
public:
    ~CSectionOptionsDataData();

    char m_data[4];
};

class CManeuverFlagsMember40 {
public:
    CManeuverFlagsMember40();
    virtual void vf00();
    void update2() __asm__("FUN_08202244");

    CSectionOptionsDataData m_4;
};

CManeuverFlagsMember40::CManeuverFlagsMember40()
{
    m_4.~CSectionOptionsDataData();
    update2();
}

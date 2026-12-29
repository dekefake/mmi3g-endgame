/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CGMmeGlobalOnOffActions=0x094f8e70 _ZN23CGMmeGlobalOnOffActionsC2Ev=0x083d4754 _ZN23CGMmeGlobalOnOffActionsD2Ev=0x083d4770 */

#pragma interface

class CGMmeGlobalOnOffActions {
public:
    CGMmeGlobalOnOffActions();
    virtual ~CGMmeGlobalOnOffActions();

private:
    int m_4;
};

CGMmeGlobalOnOffActions::CGMmeGlobalOnOffActions()
{
    m_4 = 0;
}

CGMmeGlobalOnOffActions::~CGMmeGlobalOnOffActions()
{
    m_4 = 0;
}

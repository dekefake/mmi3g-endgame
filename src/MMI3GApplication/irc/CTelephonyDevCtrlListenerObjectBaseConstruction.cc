/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CTelephonyDevCtrlListenerObjectBase=0x099e3bb0 _ZN35CTelephonyDevCtrlListenerObjectBaseD2Ev=0x092182c0 */

#pragma interface

class CTelephonyDevCtrlListenerObjectBase {
public:
    virtual ~CTelephonyDevCtrlListenerObjectBase();

private:
    int m_4;
};

CTelephonyDevCtrlListenerObjectBase::~CTelephonyDevCtrlListenerObjectBase()
{
    m_4 = 0;
}

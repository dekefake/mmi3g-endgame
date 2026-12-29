/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16Browser7BaseBase=0x09934cf8 _ZN16Browser7BaseBaseD1Ev=0x08f7751c _ZN16Browser7BaseBaseD0Ev=0x08f77538 _ZdlPv=0x0807e414 */

#pragma interface

class Browser7BaseBase {
public:
    virtual ~Browser7BaseBase();

private:
    int m_4;
};

Browser7BaseBase::~Browser7BaseBase()
{
    m_4 = 0;
}

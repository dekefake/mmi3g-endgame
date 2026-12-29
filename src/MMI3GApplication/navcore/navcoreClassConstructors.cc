/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CNavcoreObject=0x09874f6c _ZN14CNavcoreObjectC1Ev=0x08e83760 */

#pragma interface

class CNavcoreObject {
public:
    CNavcoreObject();
    virtual void vf0();

private:
    int m_4;
};
CNavcoreObject::CNavcoreObject() : m_4(0)
{
}

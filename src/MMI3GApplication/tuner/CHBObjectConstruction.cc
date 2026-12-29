/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CHBObject=0x093d514c _ZN9CHBObjectD2Ev=0x080753b4 */

#pragma interface

class CHBObject {
public:
    virtual ~CHBObject();

private:
    int m_4[2];
    int m_12;
    int m_16;
};

CHBObject::~CHBObject()
{
    m_12 = 0;
    m_16 = 0;
}

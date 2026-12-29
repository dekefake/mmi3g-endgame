/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSyncResourceDescriptor=0x099827f8 _ZN23CSyncResourceDescriptorC2Ev=0x090434c8 _ZN23CSyncResourceDescriptorD2Ev=0x090434e4 */

#pragma interface

class CSyncResourceDescriptor {
public:
    CSyncResourceDescriptor();
    virtual ~CSyncResourceDescriptor();

private:
    int m_4;
};

CSyncResourceDescriptor::CSyncResourceDescriptor()
{
    m_4 = 1;
}

CSyncResourceDescriptor::~CSyncResourceDescriptor()
{
}

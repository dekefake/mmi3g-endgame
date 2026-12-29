/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV15CHBStateRequest=0x093d4678 _ZN14CHBRequestBaseD2Ev=0x0808257c _ZN15CHBStateRequestD1Ev=0x0806cc14 */
#pragma interface

class CHBRequestBase {
public:
    virtual ~CHBRequestBase();
};

class CHBStateRequest : public CHBRequestBase {
public:
    virtual ~CHBStateRequest();

protected:
    int m_pad0;
    int m_8;
};

CHBStateRequest::~CHBStateRequest()
{
    m_8 = 0;
}

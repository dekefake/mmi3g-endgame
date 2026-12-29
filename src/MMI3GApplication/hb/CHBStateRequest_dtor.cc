/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CHBRequestBaseD2Ev=0x0808257c _ZN15CHBStateRequestD1Ev=0x0806cc14 _ZTV15CHBStateRequest=0x093d4678 _ZdlPv=0x0807e414 */
#pragma interface

class CHBRequestBase {
public:
    virtual ~CHBRequestBase();

    int m_4;
};

class CHBStateRequest : public CHBRequestBase {
public:
    virtual ~CHBStateRequest();

private:
    int m_8;
};

CHBStateRequest::~CHBStateRequest()
{
    m_8 = 0;
}

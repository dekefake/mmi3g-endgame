/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CNdlLoadRequestD1Ev=0x0823723c _ZN15CNdlLoadRequestD2Ev=0x08237218 _ZN7INdlJobD2Ev=0x08237184 _ZTV15CNdlLoadRequest=0x094260e4 _ZdlPv=0x0807e414 */
#pragma interface

class INdlJob {
public:
    virtual ~INdlJob();

    int m_4[2];
};

class CNdlLoadRequest : public INdlJob {
public:
    virtual ~CNdlLoadRequest();

private:
    int m_12;
};

CNdlLoadRequest::~CNdlLoadRequest()
{
    m_12 = 0;
}

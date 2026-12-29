/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN23CAudioClientChannelBaseD2Ev=0x08fa55b0 _ZN25CAudioClientChannelClientD2Ev=0x08f9e1b8 _ZN19CAudioClientChannelD0Ev=0x08fa3c60 _ZTV19CAudioClientChannel=0x0994bcb4 */
#pragma interface

class CAudioClientChannelBase {
public:
    virtual ~CAudioClientChannelBase();

private:
    char m_pad[304];
};

class CAudioClientChannelClient {
public:
    virtual void onClient();
    ~CAudioClientChannelClient();
};

class CAudioClientChannel : public CAudioClientChannelBase, public CAudioClientChannelClient {
public:
    virtual void key();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    ~CAudioClientChannel();
};

CAudioClientChannel::~CAudioClientChannel()
{
}

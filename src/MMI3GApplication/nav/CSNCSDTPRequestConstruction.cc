/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CChannelListD1Ev=0x0808588c _ZN15CSNCSDTPRequestD1Ev=0x08e4cbac */

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CSNCSDTPRequest {
public:
    ~CSNCSDTPRequest();

private:
    int m_0[2];
    CChannelList m_8;
    int m_12[3];
    CChannelList m_24;
};

CSNCSDTPRequest::~CSNCSDTPRequest()
{
}

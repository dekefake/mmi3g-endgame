/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN11SAIndexListC1Ei=0x08069378 _ZN11SAIndexListD1Ev=0x0804d504 */
#pragma interface

class CTmcIdList;

class SAIndexList
{
public:
    SAIndexList(int size);
    ~SAIndexList();
    int m_0[4];
};

class CWndClientBase
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void flush();
    virtual void send(const int &type, const int &state, const SAIndexList &indices);
    int m_4[54];
};

class CWndClient
{
public:
    int close() __asm__("FUN_085ab98c");
    int m_0[5];
    CWndClientBase m_client;
    int m_state;
};

int CWndClient::close()
{
    CWndClientBase *client = &m_client;
    client->flush();
    client->send(1, 0, SAIndexList(0));
    m_state = 1;
    return 240;
}

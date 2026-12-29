/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
#pragma interface

class CProxyConnection
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void attach(int client);
};

class CHBProxyBase
{
public:
    void attach(int client) __asm__("FUN_080df44c");
    int m_0[4];
    CProxyConnection *m_connection;
    int m_20[7];
    int m_client;
};

void CHBProxyBase::attach(int client)
{
    if (m_connection)
        m_connection->attach(client);
    m_client = client;
}

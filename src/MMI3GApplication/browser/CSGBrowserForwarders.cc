/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGBrowserClient {
public:
    int requestFirst(int b, int c, int d) __asm__("FUN_0839b3d4");
    int requestSecond(int b, int c, int d) __asm__("FUN_0839c0a0");
};

class CSGBrowserForwarder {
public:
    int forwardFirst(int b, int c, int d) __asm__("FUN_0839b3e4");
    int forwardSecond(int b, int c, int d) __asm__("FUN_0839c0b0");

private:
    CSGBrowserClient *m_client;
};

int CSGBrowserForwarder::forwardFirst(int b, int c, int d)
{
    if (!m_client)
        return 0;
    return m_client->requestFirst(b, c, d);
}

int CSGBrowserForwarder::forwardSecond(int b, int c, int d)
{
    if (!m_client)
        return 0;
    return m_client->requestSecond(b, c, d);
}

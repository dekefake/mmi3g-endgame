/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#pragma interface

class CGTelStartupListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(const int &state);
};

class CGTelStartupHandler {
public:
    void stopListener() __asm__("FUN_0841606c");

private:
    int m_0;
    CGTelStartupListener *m_listener;
};

void CGTelStartupHandler::stopListener()
{
    m_listener->v6(0);
}

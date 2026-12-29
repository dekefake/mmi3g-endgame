/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIComponent;

class CDSIProxy {
public:
    int id() __asm__("FUN_086fcf64");
    short type() __asm__("FUN_086fcf76");
    CDSIComponent *component() __asm__("FUN_086fd076");

private:
    int m_0[5];
    CDSIComponent *m_component;
    short m_id;
    short m_type;
};

int CDSIProxy::id()
{
    return m_id;
}

short CDSIProxy::type()
{
    return m_type;
}

CDSIComponent *CDSIProxy::component()
{
    return m_component;
}

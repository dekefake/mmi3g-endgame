/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CPTmcConfig {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(void *data);
};

class CGTmcDataHandler {
public:
    void setConfig(CPTmcConfig *config) __asm__("FUN_080dd19c");

private:
    int m_0[59];
    int m_236[1];
};

void CGTmcDataHandler::setConfig(CPTmcConfig *config)
{
    config->vf10(m_236);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIComponent {
public:
    const char *version() __asm__("FUN_086fd618");

private:
    int m_pad0[8];
    const char *m_version;
};

const char *CDSIComponent::version()
{
    return m_version;
}

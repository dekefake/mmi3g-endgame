/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSecDriver {
public:
    const char *deviceName() const __asm__("FUN_083007d0");

private:
    int m_pad0[98];
    const char *m_deviceName;
};

const char *CSecDriver::deviceName() const
{
    return m_deviceName;
}

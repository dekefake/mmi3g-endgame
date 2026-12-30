/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CTMCSourceSettings {
public:
    CTMCSourceSettings &operator=(const CTMCSourceSettings &other) __asm__("FUN_081b2aec");
    int m_0;
};

class CSNCTMCTunerStub {
public:
    int notify(int id) __asm__("FUN_081b2b2c");
    int update(const CTMCSourceSettings &value) __asm__("FUN_081b2e00");

private:
    int m_pad[38];
    CTMCSourceSettings m_param;
};

int CSNCTMCTunerStub::update(const CTMCSourceSettings &value)
{
    m_param = value;
    return notify(-1073741822);
}

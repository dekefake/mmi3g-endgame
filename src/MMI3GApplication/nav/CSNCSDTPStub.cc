/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSdtpData {
public:
    CSdtpData &operator=(const CSdtpData &other) __asm__("FUN_08e4afe8");
    int m_0;
};

class CSNCSDTPStub {
public:
    int notify(int id) __asm__("FUN_08e4b62c");
    int update(const CSdtpData &value) __asm__("FUN_08e4b758");

private:
    int m_pad[30];
    CSdtpData m_param;
};

int CSNCSDTPStub::update(const CSdtpData &value)
{
    m_param = value;
    return notify(-1073741822);
}

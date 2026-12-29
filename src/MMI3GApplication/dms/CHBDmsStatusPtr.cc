/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
class CHBDmsStatus {
public:
    CHBDmsStatus(int code) : m_code(code) {}
    CHBDmsStatus(const CHBDmsStatus &status) : m_code(status.m_code) {}

private:
    int m_code;
};

class CHBDmsStatusPtr {
public:
    CHBDmsStatus status() const __asm__("FUN_0833260c");

private:
    int m_p;
};

CHBDmsStatus CHBDmsStatusPtr::status() const
{
    int code = 0;
    if (m_p)
        code = m_p;
    return code;
}

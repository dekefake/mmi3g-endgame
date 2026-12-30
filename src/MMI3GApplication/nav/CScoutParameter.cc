/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CScoutParameter {
public:
    void setValid(int valid) __asm__("FUN_08209e48");

private:
    int m_pad0[61];
    int m_valid;
};

void CScoutParameter::setValid(int valid)
{
    m_valid = valid;
}

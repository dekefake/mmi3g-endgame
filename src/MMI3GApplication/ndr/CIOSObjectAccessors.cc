/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CValue {
public:
    CValue &operator=(const CValue &other) __asm__("FUN_08f52240");

    int m_0;
};

class CIOSObject {
public:
    int vf4c(const CValue &value) __asm__("FUN_08f590fc");

private:
    int m_0[21];
    CValue m_value;
};

int CIOSObject::vf4c(const CValue &value)
{
    m_value = value;
    return 1;
}

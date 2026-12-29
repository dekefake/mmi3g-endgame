/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CValue {
public:
    CValue &operator=(const CValue &other) __asm__("FUN_08f52240");

    int m_0;
};

class CIOSErrorObject {
public:
    void setData(const CValue &value) __asm__("FUN_08f58b48");
    CValue &data() __asm__("FUN_08f58b60");

private:
    int m_0[27];
    CValue m_data;
};

void CIOSErrorObject::setData(const CValue &value)
{
    m_data = value;
}

CValue &CIOSErrorObject::data()
{
    return m_data;
}

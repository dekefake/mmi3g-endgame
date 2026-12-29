/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFieldJ {
public:
    CFieldJ &operator=(const CFieldJ &other) __asm__("FUN_08736b08");

    int m_0;
};

class CSPHTelephonyStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_091b39c0");

    int m_0[97];
};

class CPhoneBase : public CSPHTelephonyStub {
public:
    void setFieldJ(const CFieldJ &value) __asm__("FUN_091b41b8");

private:
    CFieldJ m_388;
};

void CPhoneBase::setFieldJ(const CFieldJ &value)
{
    m_388 = value;
    sendAttribute(0xc0000010);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIRCLogAccess {
public:
    int m_0;
};

class CIRCLogDevice {
public:
    CIRCLogAccess *status() __asm__("FUN_090021e8");
    CIRCLogAccess *notification() __asm__("FUN_090021fc");
    CIRCLogAccess *result() __asm__("FUN_09002210");
    CIRCLogAccess *erase() __asm__("FUN_09002224");

private:
    int m_0[3948];
    CIRCLogAccess m_status;
    int m_15796[122];
    CIRCLogAccess m_notification;
    int m_16288[146];
    CIRCLogAccess m_result;
    int m_16876[113];
    CIRCLogAccess m_erase;
};

CIRCLogAccess *CIRCLogDevice::status()
{
    return &m_status;
}

CIRCLogAccess *CIRCLogDevice::notification()
{
    return &m_notification;
}

CIRCLogAccess *CIRCLogDevice::result()
{
    return &m_result;
}

CIRCLogAccess *CIRCLogDevice::erase()
{
    return &m_erase;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    char m_data[4];
};

class CDTCPProcedure {
public:
    void setNotificationTimeout(int ms) __asm__("FUN_0843cf4c");
    void setBusyTimeout(int ms) __asm__("FUN_0843cf80");
    void setRetryTimeout(int ms) __asm__("FUN_0843cfb4");

    char m_unused0[136];
    SData m_136;
};

class CPDeviceAudiNetworkMaster {
public:
    int setField16(SData *, int) __asm__("FUN_08c59a00");
    int setField20(SData *, int) __asm__("FUN_08c599a8");
    int setField36(SData *, int) __asm__("FUN_08c59950");

    char m_data[4];
};

class SData2 {
public:
    CPDeviceAudiNetworkMaster m_0;
};

SData2 *current(CDTCPProcedure *) __asm__("FUN_08c59114");

void CDTCPProcedure::setNotificationTimeout(int ms)
{
    current(this)->m_0.setField16(&m_136, ms);
}

void CDTCPProcedure::setBusyTimeout(int ms)
{
    current(this)->m_0.setField20(&m_136, ms);
}

void CDTCPProcedure::setRetryTimeout(int ms)
{
    current(this)->m_0.setField36(&m_136, ms);
}

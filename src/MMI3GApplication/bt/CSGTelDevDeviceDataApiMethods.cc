/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGcfApiBase {
public:
    void setEventDestination() __asm__("FUN_08f73870");

    int m_0;
};

class CSGTelDevDeviceDataApi : public CGcfApiBase {
public:
    void setEventDestination() __asm__("FUN_084bdc6c");
};

class CSGTelDevDeviceDataApiStateLs45Data {
public:
    void vf1c() __asm__("FUN_084c0e40");

    int m_0;
};

class CSGTelDevDeviceDataApiStateLs45 {
public:
    void vf1c() __asm__("FUN_084c0fbc");

    int m_0;
    CSGTelDevDeviceDataApiStateLs45Data m_4;
};

void CSGTelDevDeviceDataApi::setEventDestination()
{
    CGcfApiBase::setEventDestination();
}

void CSGTelDevDeviceDataApiStateLs45::vf1c()
{
    m_4.vf1c();
}

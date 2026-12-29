/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGcfApiBase {
public:
    void setEventDestination() __asm__("FUN_08f73870");

    int m_0;
};

class CGcfResultStateLs45Data {
public:
    void vf1c() __asm__("FUN_084a4f48");

    int m_0;
};

class CGcfResultStateLs45 {
public:
    void vf1c() __asm__("FUN_084a5078");

    int m_0;
    CGcfResultStateLs45Data m_4;
};

class CSGTelDevSMSApi : public CGcfApiBase {
public:
    void setEventDestination() __asm__("FUN_084a19e4");
};

void CSGTelDevSMSApi::setEventDestination()
{
    CGcfApiBase::setEventDestination();
}

void CGcfResultStateLs45::vf1c()
{
    m_4.vf1c();
}

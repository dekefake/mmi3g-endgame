/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarRecord {
public:
    int m_0;
};

class CNADTelStartupHandlerObjectData {
public:
    CCarRecord *vf1c() __asm__("FUN_0850a0ac");
    CCarRecord *vf2c() __asm__("FUN_0850a19c");

private:
    int m_0[11839];
    CCarRecord m_47356;
    int m_47360[1444];
    CCarRecord m_53136;
};

CCarRecord *CNADTelStartupHandlerObjectData::vf1c()
{
    return &m_47356;
}

CCarRecord *CNADTelStartupHandlerObjectData::vf2c()
{
    return &m_53136;
}

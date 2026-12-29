/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarRecord {
public:
    int m_0;
};

class CMostTrailSotComData {
public:
    CCarRecord *detach() __asm__("FUN_081a9204");

    int m_0[14972];
    CCarRecord m_detach;
};

class CNavExLogdevRouteGuidanceData {
public:
    CCarRecord *registerClients() __asm__("FUN_081a90cc");

    int m_0[12925];
    CCarRecord m_registerClients;
};

CCarRecord *CNavExLogdevRouteGuidanceData::registerClients()
{
    return &m_registerClients;
}

CCarRecord *CMostTrailSotComData::detach()
{
    return &m_detach;
}

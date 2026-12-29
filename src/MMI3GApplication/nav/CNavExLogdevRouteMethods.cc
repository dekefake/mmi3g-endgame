/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarBAPHandlerBase {
public:
    int m_0;
};

class CCarRecord {
public:
    void addListener(CCarBAPHandlerBase *listener) __asm__("FUN_08c6dc20");
};

class CGNavDevFunctions {
public:
    CCarRecord *sections() __asm__("FUN_081a9414");
};

class CNavExLogdevRoute {
public:
    void registerClients() __asm__("FUN_08e2c650");

private:
    int m_0;
    CCarBAPHandlerBase m_4;
    int m_8[34];
    CGNavDevFunctions *m_144;
};

void CNavExLogdevRoute::registerClients()
{
    m_144->sections()->addListener(&m_4);
}

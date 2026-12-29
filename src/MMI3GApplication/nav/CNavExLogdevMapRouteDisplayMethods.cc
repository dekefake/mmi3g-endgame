/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavExLogicalDevice;

class CCarBAPHandlerBase {
public:
    int m_0;
};

class CCarRecord {
public:
    void addListener(CCarBAPHandlerBase *listener) __asm__("FUN_08c6dc20");
};

class CNavExLogdevMapRouteDisplay {
public:
    void registerClients() __asm__("FUN_08e2dd08");

private:
    int m_0;
    CCarBAPHandlerBase m_4;
    int m_8[34];
    CNavExLogicalDevice *m_144;
};

class CNavExLogicalDevice {
public:
    CCarRecord *mapRouteSegments() __asm__("FUN_081a94bc");
};

void CNavExLogdevMapRouteDisplay::registerClients()
{
    m_144->mapRouteSegments()->addListener(&m_4);
}

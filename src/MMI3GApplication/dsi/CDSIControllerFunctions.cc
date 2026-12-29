/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CElement;

class CDSIServiceAdapter {
public:
    void connect() __asm__("FUN_086fd638");
    void disconnect() __asm__("FUN_086fd6c8");
};

class CGMapViewConfigurationList {
public:
    CElement *const &at(int) __asm__("FUN_0805f3e4");
    int value() const { return m_value; }

    int m_value;
};

class CElement : public CDSIServiceAdapter {
public:
};

class CDSIController {
public:
    void connectChannels() __asm__("FUN_086f9fc8");

    int m_pad[60];
    CGMapViewConfigurationList m_mapViewConfigurationList;
};

class CDSIControllerData {
public:
    int m_pad[60];
    CGMapViewConfigurationList m_mapViewConfigurationList;
};

void disconnect(CDSIControllerData *dsiControllerData) __asm__("FUN_086f9f7c");

void disconnect(CDSIControllerData *dsiControllerData)
{
    for (int i = 0; i < dsiControllerData->m_mapViewConfigurationList.value(); i++)
        dsiControllerData->m_mapViewConfigurationList.at(i)->disconnect();
}

void CDSIController::connectChannels()
{
    for (int i = 0; i < m_mapViewConfigurationList.value(); i++)
        m_mapViewConfigurationList.at(i)->connect();
}

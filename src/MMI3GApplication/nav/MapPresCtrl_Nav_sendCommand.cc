/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "MapPresCtrl.h"

class CMapNavObject {
public:
    virtual void object();

private:
    int m_4[3];
};

class CMapNavListener {
public:
    virtual void listener();
};

class CMapNavClient : public CMapNavObject, public CMapNavListener {
};

int requestSendACLineCommand(CNavDevice *device, CMapNavListener *listener,
    const CHBString &command) __asm__("FUN_08105fb0");

void MapPresCtrl_Nav::sendCommand(const CHBString &command)
{
    CMapNavClient *client = (CMapNavClient *)this;
    CMapNavListener *listener = client;
    requestSendACLineCommand(m_device, listener, command);
}

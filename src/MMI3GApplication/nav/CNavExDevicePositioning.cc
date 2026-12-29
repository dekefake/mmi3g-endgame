/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN29CNavExDevicePositioningClientC1Ev=0x08e24574 _ZTV23CNavExDevicePositioning=0x09864064 _ZN23CNavExDevicePositioningC1Ei=0x08e245c4 */
#include "CNavExDevicePositioning.h"

extern const CHBTraceInfo setPositionTrace __asm__("d_09d10964");

CNavExDevicePositioning::CNavExDevicePositioning(int instance)
    : m_instance(instance), m_device(CNavExRemoteDevice::create(instance, &m_client, 0)), m_buffer(2048)
{
    registerClients();
}

int CNavExDevicePositioning::setPos_Position(CNavPosition &position)
{
    CHBTrace trace(&setPositionTrace);
    CNavExPositionSettingFunction &function = m_device->positionSetting();
    position.m_mask = function.mask();
    position.m_longitude = function.longitude();
    position.m_latitude = function.latitude();
    position.m_direction = function.direction();
    position.m_height = function.height();
    return 1;
}

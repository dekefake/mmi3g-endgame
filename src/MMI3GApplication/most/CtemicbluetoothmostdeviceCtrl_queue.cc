/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CtemicbluetoothmostdeviceCtrl.h"


int CtemicbluetoothmostdeviceCtrl::connectService(CtemicbluetoothDeviceInfo *info, const CHBString &address, const CHBString &name, const CHBString &service, unsigned short instance)
{
    int result = 1;
    m_mutex.lock();
    if (m_servicesState == 1) {
        m_connectState = 2;
        if (!info)
            m_connectInfo = 0;
        else
            m_connectInfo = info->clone(info);
        m_connectAddress = address;
        m_connectName = name;
        m_connectService = service;
        m_connectInstance = instance;
    } else {
        CtemicbluetoothPlatform *api = platform();
        m_connectState = 1;
        result = api->connectService(info, address, name, service, instance);
    }
    m_mutex.unlock();
    return result;
}

int CtemicbluetoothmostdeviceCtrl::setBluetoothEnabled(CtemicbluetoothDeviceInfo *info, int enabled)
{
    int result = 1;
    m_mutex.lock();
    if (enabled) {
        result = platform()->setEnabled(info, enabled);
    } else if (m_servicesState == 1 || m_connectState == 1) {
        m_enableState = 2;
        if (!info)
            m_enableInfo = 0;
        else
            m_enableInfo = info->clone(info);
    } else {
        CtemicbluetoothPlatform *api = platform();
        m_enableState = 1;
        result = api->setEnabled(info, enabled);
    }
    m_mutex.unlock();
    return result;
}

void CtemicbluetoothmostdeviceCtrl::storeAddress()
{
    if (m_128 && m_addressValid) {
        m_fblock->bluetoothStatus.setState(0);
        m_fblock->bluetoothStatus.send();
    }
}

int CtemicbluetoothmostdeviceCtrl::requestServices(CtemicbluetoothDeviceInfo *info, const CHBString &address)
{
    int result = 1;
    m_mutex.lock();
    if (m_connectState == 1) {
        m_servicesState = 2;
        if (!info)
            m_servicesInfo = 0;
        else
            m_servicesInfo = info->clone(info);
        m_servicesAddress = address;
    } else {
        CtemicbluetoothPlatform *api = platform();
        m_servicesState = 1;
        result = api->requestServices(info, address);
    }
    m_mutex.unlock();
    return result;
}

void CtemicbluetoothmostdeviceCtrl::updateState()
{
    m_mutex.lock();
    if (m_servicesState == 2) {
        CtemicbluetoothPlatform *api = platform();
        m_servicesState = 1;
        api->requestServices(m_servicesInfo, m_servicesAddress);
        delete m_servicesInfo;
    }
    m_connectState = 0;
    if (m_enableState == 2 && m_servicesState == 0) {
        CtemicbluetoothPlatform *api = platform();
        m_enableState = 1;
        api->setEnabled(m_enableInfo, 0);
        delete m_enableInfo;
    }
    m_mutex.unlock();
}

void CtemicbluetoothmostdeviceCtrl::finishServiceRequest()
{
    m_mutex.lock();
    if (m_connectState == 2) {
        CtemicbluetoothPlatform *api = platform();
        m_connectState = 1;
        api->connectService(m_connectInfo, m_connectAddress, m_connectName, m_connectService, m_connectInstance);
        delete m_connectInfo;
    }
    m_servicesState = 0;
    if (m_enableState == 2 && m_connectState == 0) {
        CtemicbluetoothPlatform *api = platform();
        m_enableState = 1;
        api->setEnabled(m_enableInfo, 0);
        delete m_enableInfo;
    }
    m_mutex.unlock();
}

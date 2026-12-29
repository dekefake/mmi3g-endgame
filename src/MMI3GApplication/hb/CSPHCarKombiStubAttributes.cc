/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarKombiStub.h"

void CSPHCarKombiStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sIAServiceData = sIAServiceData();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sIAOilInspection = sIAOilInspection();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_clockDate = clockDate();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_clockTime = clockTime();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_clockSource = clockSource();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_bCDisplay = bCDisplay();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_bCWarningVelocity = bCWarningVelocity();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_shiftUpIndicationStatus = shiftUpIndicationStatus();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_language = language();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_temperatureUnit = temperatureUnit();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_distanceUnit = distanceUnit();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_distanceSpeedUnit = distanceSpeedUnit();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_pressureUnit = pressureUnit();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_volumeUnit = volumeUnit();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_consumptionUnit = consumptionUnit();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_clockFormat = clockFormat();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_dateFormat = dateFormat();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_bCCapabilities = bCCapabilities();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sIACapabilities = sIACapabilities();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_settingsCapabilites = settingsCapabilites();
            send(client, msg);
        }
        break;
    case 0xc0000014:
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_bCDisplayMenueCapabilities = bCDisplayMenueCapabilities();
            send(client, msg);
        }
        break;
    case 0xc0000015:
        m_states[21] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_bCLangauge = bCLangauge();
            send(client, msg);
        }
        break;
    case 0xc0000016:
        m_states[22] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarKombiStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_clockDateByUserIsChanged = clockDateByUserIsChanged();
            send(client, msg);
        }
        break;
    }
}

void CSPHCarKombiStub::setBCLangauge(const CHBString &value)
{
    if (m_states[21] != 2 || !(m_attributes.m_bCLangauge == value)) {
        m_attributes.m_bCLangauge = value;
        sendAttribute(0xc0000015);
    }
}

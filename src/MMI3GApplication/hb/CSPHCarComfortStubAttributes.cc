/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarComfortStub.h"

void CSPHCarComfortStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryCapabilities = seatMemoryCapabilities();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemorySpecialPosition = seatMemorySpecialPosition();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryFrontLeftStopButton = seatMemoryFrontLeftStopButton();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryFrontRightStopButton = seatMemoryFrontRightStopButton();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryRearLeftStopButton = seatMemoryRearLeftStopButton();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryRearRightStopButton = seatMemoryRearRightStopButton();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryCoDriverDisplacement = seatMemoryCoDriverDisplacement();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryEasyEntryRearLeft = seatMemoryEasyEntryRearLeft();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryEasyEntryRearRight = seatMemoryEasyEntryRearRight();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryRadioKeyMode = seatMemoryRadioKeyMode();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryRadioKeyPos = seatMemoryRadioKeyPos();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryRadioKeyAutomatic = seatMemoryRadioKeyAutomatic();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemoryFPIAutomatic = seatMemoryFPIAutomatic();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_seatMemory = seatMemory();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_rDKCapabilities = rDKCapabilities();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_rDKCurrentPressures = rDKCurrentPressures();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_rDKTargetPressures = rDKTargetPressures();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_rDKCurrentTemperatures = rDKCurrentTemperatures();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_rDKTireStatus = rDKTireStatus();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_rDKSensorStatus = rDKSensorStatus();
            send(client, msg);
        }
        break;
    case 0xc0000014:
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_rDKStatus = rDKStatus();
            send(client, msg);
        }
        break;
    case 0xc0000015:
        m_states[21] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_doorLockingCapabilities = doorLockingCapabilities();
            send(client, msg);
        }
        break;
    case 0xc0000016:
        m_states[22] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_doorLockingTheftWarning = doorLockingTheftWarning();
            send(client, msg);
        }
        break;
    case 0xc0000017:
        m_states[23] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_doorLockingMirrorProtection = doorLockingMirrorProtection();
            send(client, msg);
        }
        break;
    case 0xc0000018:
        m_states[24] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_doorLockingHeckLock = doorLockingHeckLock();
            send(client, msg);
        }
        break;
    case 0xc0000019:
        m_states[25] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_doorLockingAutoLock = doorLockingAutoLock();
            send(client, msg);
        }
        break;
    case 0xc000001a:
        m_states[26] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_doorLockingFunctionality = doorLockingFunctionality();
            send(client, msg);
        }
        break;
    case 0xc000001b:
        m_states[27] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_doorLockingHeckrollo = doorLockingHeckrollo();
            send(client, msg);
        }
        break;
    case 0xc000001c:
        m_states[28] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_doorLockingSunRoof = doorLockingSunRoof();
            send(client, msg);
        }
        break;
    case 0xc000001d:
        m_states[29] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_doorLockingComfort = doorLockingComfort();
            send(client, msg);
        }
        break;
    case 0xc000001e:
        m_states[30] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_wiperCapabilities = wiperCapabilities();
            send(client, msg);
        }
        break;
    case 0xc000001f:
        m_states[31] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_wiperServicePosition = wiperServicePosition();
            send(client, msg);
        }
        break;
    case 0xc0000022:
        m_states[32] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_wiperWinterPosition = wiperWinterPosition();
            send(client, msg);
        }
        break;
    case 0xc0000020:
        m_states[33] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_wiperTearsWiping = wiperTearsWiping();
            send(client, msg);
        }
        break;
    case 0xc0000021:
        m_states[34] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_wiperRearWiping = wiperRearWiping();
            send(client, msg);
        }
        break;
    case 0xc0000023:
        m_states[35] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_wiperRainSensor = wiperRainSensor();
            send(client, msg);
        }
        break;
    case 0xc0000024:
        m_states[36] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarComfortStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_wiperRainSensorConfig = wiperRainSensorConfig();
            send(client, msg);
        }
        break;
    }
}

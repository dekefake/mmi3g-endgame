/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarClimateStub.h"

void CSPHCarClimateStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000021:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCConfiguration = aCConfiguration();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCCapabilities = aCCapabilities();
            send(client, msg);
        }
        break;
    case 0xc0000000:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCTempFrontLeft = aCTempFrontLeft();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCTempFrontRight = aCTempFrontRight();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCTempRearLeft = aCTempRearLeft();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCTempRearRight = aCTempRearRight();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCTempMetrics = aCTempMetrics();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCAirDistributionFrontLeft = aCAirDistributionFrontLeft();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCAirDistributionFrontRight = aCAirDistributionFrontRight();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCAirDistributionRearLeft = aCAirDistributionRearLeft();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCAirDistributionRearRight = aCAirDistributionRearRight();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCAirVolumeFrontLeft = aCAirVolumeFrontLeft();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCAirVolumeFrontRight = aCAirVolumeFrontRight();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCAirVolumeRearLeft = aCAirVolumeRearLeft();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCAirVolumeRearRight = aCAirVolumeRearRight();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCEcon = aCEcon();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCAircirculation = aCAircirculation();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCMiddleExhaustion = aCMiddleExhaustion();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCIndirectAirVentilation = aCIndirectAirVentilation();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCSolar = aCSolar();
            send(client, msg);
        }
        break;
    case 0xc0000023:
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCSyncMode = aCSyncMode();
            send(client, msg);
        }
        break;
    case 0xc0000022:
        m_states[21] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCSetupInfo = aCSetupInfo();
            send(client, msg);
        }
        break;
    case 0xc0000016:
        m_states[22] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aUXHeaterCapabilities = aUXHeaterCapabilities();
            send(client, msg);
        }
        break;
    case 0xc0000024:
        m_states[23] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aUXAuxHeater = aUXAuxHeater();
            send(client, msg);
        }
        break;
    case 0xc0000025:
        m_states[24] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aUXVentilation = aUXVentilation();
            send(client, msg);
        }
        break;
    case 0xc0000026:
        m_states[25] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aUXEnginePreHeater = aUXEnginePreHeater();
            send(client, msg);
        }
        break;
    case 0xc0000014:
        m_states[26] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aUXHeater = aUXHeater();
            send(client, msg);
        }
        break;
    case 0xc0000015:
        m_states[27] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aUXQuickheater = aUXQuickheater();
            send(client, msg);
        }
        break;
    case 0xc0000017:
        m_states[28] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aUXOperationTime = aUXOperationTime();
            send(client, msg);
        }
        break;
    case 0xc0000018:
        m_states[29] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aUXTimerStatus = aUXTimerStatus();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[30] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sEATCapabilities = sEATCapabilities();
            send(client, msg);
        }
        break;
    case 0xc0000019:
        m_states[31] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sEATHeaterFrontLeft = sEATHeaterFrontLeft();
            send(client, msg);
        }
        break;
    case 0xc000001a:
        m_states[32] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sEATHeaterFrontRight = sEATHeaterFrontRight();
            send(client, msg);
        }
        break;
    case 0xc000001b:
        m_states[33] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sEATHeaterRearLeft = sEATHeaterRearLeft();
            send(client, msg);
        }
        break;
    case 0xc000001c:
        m_states[34] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sEATHeaterRearRight = sEATHeaterRearRight();
            send(client, msg);
        }
        break;
    case 0xc000001d:
        m_states[35] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sEATVentilationFrontLeft = sEATVentilationFrontLeft();
            send(client, msg);
        }
        break;
    case 0xc000001e:
        m_states[36] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sEATVentilationFrontRight = sEATVentilationFrontRight();
            send(client, msg);
        }
        break;
    case 0xc000001f:
        m_states[37] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sEATVentilationRearLeft = sEATVentilationRearLeft();
            send(client, msg);
        }
        break;
    case 0xc0000020:
        m_states[38] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sEATVentilationRearRight = sEATVentilationRearRight();
            send(client, msg);
        }
        break;
    case 0xc0000027:
        m_states[39] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aUXTimer1 = aUXTimer1();
            send(client, msg);
        }
        break;
    case 0xc0000028:
        m_states[40] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aUXTimer2 = aUXTimer2();
            send(client, msg);
        }
        break;
    case 0xc0000029:
        m_states[41] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aUXTimer3 = aUXTimer3();
            send(client, msg);
        }
        break;
    case 0xc000002a:
        m_states[42] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCRequestPopupMode = aCRequestPopupMode();
            send(client, msg);
        }
        break;
    case 0xc000002b:
        m_states[43] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCStgONOffState = aCStgONOffState();
            send(client, msg);
        }
        break;
    case 0xc000002c:
        m_states[44] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarClimateStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aCTempMetricsRear = aCTempMetricsRear();
            send(client, msg);
        }
        break;
    }
}

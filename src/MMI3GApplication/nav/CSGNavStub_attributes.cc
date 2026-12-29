/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSGNavStub.h"

void CSGNavStub::sendAttributes(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000007:
        m_0_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_0 = attribute0();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000009:
        m_4_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_4 = attribute4();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000008:
        m_8_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_8 = attribute8();
            sendAttribute(client, message);
        }
        break;
    case 0xc000000f:
        m_12_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_12 = attribute12();
            sendAttribute(client, message);
        }
        break;
    case 0xc000003d:
        m_statusState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_status = status();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000013:
        m_guidanceStatusState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_guidanceStatus = guidanceStatus();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000044:
        m_streamStatusState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_streamStatus = streamStatus();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000012:
        m_28_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_28 = attribute28();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000011:
        m_demoModeState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_demoMode = demoMode();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000006:
        m_positionStatusState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_positionStatus = positionStatus();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000027:
        m_routeStatusState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_routeStatus = routeStatus();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000029:
        m_routeState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_route = route();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000028:
        m_locationState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_location = location();
            sendAttribute(client, message);
        }
        break;
    case 0xc000003a:
        m_locationInputState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_locationInput = locationInput();
            sendAttribute(client, message);
        }
        break;
    case 0xc000001d:
        m_spellerStatusState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_spellerStatus = spellerStatus();
            sendAttribute(client, message);
        }
        break;
    case 0xc000002a:
        m_260_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_260 = attribute260();
            sendAttribute(client, message);
        }
        break;
    case 0xc000001f:
        m_sortOrderState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_sortOrder = sortOrder();
            sendAttribute(client, message);
        }
        break;
    case 0xc000001e:
        m_268_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_268 = attribute268();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000041:
        m_272_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_272 = attribute272();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000040:
        m_routeInfoState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_routeInfo = routeInfo();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000020:
        m_308_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_308 = attribute308();
            sendAttribute(client, message);
        }
        break;
    case 0xc000000e:
        m_312_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_312 = attribute312();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000001:
        m_316_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_316 = attribute316();
            sendAttribute(client, message);
        }
        break;
    case 0xc000000d:
        m_320_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_320 = attribute320();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000005:
        m_324_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_324 = attribute324();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000003:
        m_voiceListState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_voiceList = voiceList();
            sendAttribute(client, message);
        }
        break;
    case 0xc000003f:
        m_distanceInfoState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_distanceInfo = distanceInfo();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000025:
        m_arrivalInfoState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_arrivalInfo = arrivalInfo();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000014:
        m_spellerInfoState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_spellerInfo = spellerInfo();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000024:
        m_byteStreamState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_byteStream = byteStream();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000045:
        m_byteStream2State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_byteStream2 = byteStream2();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000004:
        m_maneuverListState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_maneuverList = maneuverList();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000039:
        m_maneuverList2State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_maneuverList2 = maneuverList2();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000031:
        m_byteStream3State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_byteStream3 = byteStream3();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000030:
        m_messageInfoState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_messageInfo = messageInfo();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000038:
        m_trailModeState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_trailMode = trailMode();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000000:
        m_trailStatusState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_trailStatus = trailStatus();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000037:
        m_600_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_600 = attribute600();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000026:
        m_additionalDataState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_additionalData = additionalData();
            sendAttribute(client, message);
        }
        break;
    case 0xc000000c:
        m_628_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_628 = attribute628();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000043:
        m_632_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_632 = attribute632();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000002:
        m_636_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_636 = attribute636();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000010:
        m_routeOptionState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_routeOption = routeOption();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000022:
        m_652_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_652 = attribute652();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000023:
        m_poiInfoState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_poiInfo = poiInfo();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000021:
        m_692_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_692 = attribute692();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000018:
        m_696_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_696 = attribute696();
            sendAttribute(client, message);
        }
        break;
    case 0xc000001b:
        m_700_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_700 = attribute700();
            sendAttribute(client, message);
        }
        break;
    case 0xc000001c:
        m_704_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_704 = attribute704();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000019:
        m_708_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_708 = attribute708();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000016:
        m_locationElementsState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_locationElements = locationElements();
            sendAttribute(client, message);
        }
        break;
    case 0xc000001a:
        m_1092_state = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_1092 = attribute1092();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000015:
        m_locationElements2State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_locationElements2 = locationElements2();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000017:
        m_locationElements3State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_locationElements3 = locationElements3();
            sendAttribute(client, message);
        }
        break;
    case 0xc000002c:
        m_requestLocationState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_requestLocation = requestLocation();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000036:
        m_locationElements4State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_locationElements4 = locationElements4();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000042:
        m_locationElements5State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_locationElements5 = locationElements5();
            sendAttribute(client, message);
        }
        break;
    case 0xc000003c:
        m_locationElements6State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_locationElements6 = locationElements6();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000034:
        m_locationElements7State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_locationElements7 = locationElements7();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000035:
        m_locationElements8State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_locationElements8 = locationElements8();
            sendAttribute(client, message);
        }
        break;
    case 0xc000000a:
        m_positionState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_position = position();
            sendAttribute(client, message);
        }
        break;
    case 0xc000002b:
        m_mapStateState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_mapState = mapState();
            sendAttribute(client, message);
        }
        break;
    case 0xc000000b:
        m_location2State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_location2 = location2();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000033:
        m_countryState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_country = country();
            sendAttribute(client, message);
        }
        break;
    case 0xc0000032:
        m_textInfoState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_textInfo = textInfo();
            sendAttribute(client, message);
        }
        break;
    case 0xc000003e:
        m_timeInfoState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_timeInfo = timeInfo();
            sendAttribute(client, message);
        }
        break;
    case 0xc000002e:
        m_zoomInfoState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_zoomInfo = zoomInfo();
            sendAttribute(client, message);
        }
        break;
    case 0xc000002f:
        m_mediumStatusState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_mediumStatus = mediumStatus();
            sendAttribute(client, message);
        }
        break;
    case 0xc000002d:
        m_locationElements9State = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_locationElements9 = locationElements9();
            sendAttribute(client, message);
        }
        break;
    case 0xc000003b:
        m_configurationState = 2;
        client = findClient(id);
        if (client >= 0) {
            CSGNavMessage *message = createMessage(m_clients.at(client));
            message->data().m_configuration = configuration();
            sendAttribute(client, message);
        }
        break;
    }
}

void CSGNavStub::setConfiguration(const CNavConfiguration &value)
{
    if (m_configurationState != 2 || !(m_configuration == value)) {
        m_configuration = value;
        sendAttributes(0xc000003b);
    }
}

void CSGNavStub::setLocationElements9(const CNavLocationElements &value)
{
    if (m_locationElements9State != 2 || !(m_locationElements9 == value)) {
        m_locationElements9 = value;
        sendAttributes(0xc000002d);
    }
}

void CSGNavStub::setZoomInfo(const CNavZoomInfo &value)
{
    if (m_zoomInfoState != 2 || !(m_zoomInfo == value)) {
        m_zoomInfo = value;
        sendAttributes(0xc000002e);
    }
}

void CSGNavStub::setTimeInfo(const CNavTimeInfo &value)
{
    if (m_timeInfoState != 2 || !(m_timeInfo == value)) {
        m_timeInfo = value;
        sendAttributes(0xc000003e);
    }
}

void CSGNavStub::setTextInfo(const CNavTextInfo &value)
{
    if (m_textInfoState != 2 || !(m_textInfo == value)) {
        m_textInfo = value;
        sendAttributes(0xc0000032);
    }
}

void CSGNavStub::setCountry(const CNavCountry &value)
{
    if (m_countryState != 2 || !(m_country == value)) {
        m_country = value;
        sendAttributes(0xc0000033);
    }
}

void CSGNavStub::setMapState(const CNavMapState &value)
{
    if (m_mapStateState != 2 || !(m_mapState == value)) {
        m_mapState = value;
        sendAttributes(0xc000002b);
    }
}

void CSGNavStub::setLocationElements8(const CNavLocationElements &value)
{
    if (m_locationElements8State != 2 || !(m_locationElements8 == value)) {
        m_locationElements8 = value;
        sendAttributes(0xc0000035);
    }
}

void CSGNavStub::setLocationElements7(const CNavLocationElements &value)
{
    if (m_locationElements7State != 2 || !(m_locationElements7 == value)) {
        m_locationElements7 = value;
        sendAttributes(0xc0000034);
    }
}

void CSGNavStub::setLocationElements6(const CNavLocationElements &value)
{
    if (m_locationElements6State != 2 || !(m_locationElements6 == value)) {
        m_locationElements6 = value;
        sendAttributes(0xc000003c);
    }
}

void CSGNavStub::setLocationElements5(const CNavLocationElements &value)
{
    if (m_locationElements5State != 2 || !(m_locationElements5 == value)) {
        m_locationElements5 = value;
        sendAttributes(0xc0000042);
    }
}

void CSGNavStub::setLocationElements4(const CNavLocationElements &value)
{
    if (m_locationElements4State != 2 || !(m_locationElements4 == value)) {
        m_locationElements4 = value;
        sendAttributes(0xc0000036);
    }
}

void CSGNavStub::setRequestLocation(const CNavRequestLocation &value)
{
    if (m_requestLocationState != 2 || !(m_requestLocation == value)) {
        m_requestLocation = value;
        sendAttributes(0xc000002c);
    }
}

void CSGNavStub::setLocationElements3(const CNavLocationElements &value)
{
    if (m_locationElements3State != 2 || !(m_locationElements3 == value)) {
        m_locationElements3 = value;
        sendAttributes(0xc0000017);
    }
}

void CSGNavStub::setLocationElements2(const CNavLocationElements &value)
{
    if (m_locationElements2State != 2 || !(m_locationElements2 == value)) {
        m_locationElements2 = value;
        sendAttributes(0xc0000015);
    }
}

void CSGNavStub::setPoiInfo(const CNavPoiInfo &value)
{
    if (m_poiInfoState != 2 || !(m_poiInfo == value)) {
        m_poiInfo = value;
        sendAttributes(0xc0000023);
    }
}

void CSGNavStub::set636(const CHBString &value)
{
    if (m_636_state != 2 || !(m_636 == value)) {
        m_636 = value;
        sendAttributes(0xc0000002);
    }
}

void CSGNavStub::setAdditionalData(const CNavAdditionalData &value)
{
    if (m_additionalDataState != 2 || !(m_additionalData == value)) {
        m_additionalData = value;
        sendAttributes(0xc0000026);
    }
}

void CSGNavStub::setMessageInfo(const CNavMessageInfo &value)
{
    if (m_messageInfoState != 2 || !(m_messageInfo == value)) {
        m_messageInfo = value;
        sendAttributes(0xc0000030);
    }
}

void CSGNavStub::setManeuverList2(const CNavManeuverList &value)
{
    if (m_maneuverList2State != 2 || !(m_maneuverList2 == value)) {
        m_maneuverList2 = value;
        sendAttributes(0xc0000039);
    }
}

void CSGNavStub::setManeuverList(const CNavManeuverList &value)
{
    if (m_maneuverListState != 2 || !(m_maneuverList == value)) {
        m_maneuverList = value;
        sendAttributes(0xc0000004);
    }
}

void CSGNavStub::setSpellerInfo(const CNavSpellerInfo &value)
{
    if (m_spellerInfoState != 2 || !(m_spellerInfo == value)) {
        m_spellerInfo = value;
        sendAttributes(0xc0000014);
    }
}

void CSGNavStub::setArrivalInfo(const CNavArrivalInfo &value)
{
    if (m_arrivalInfoState != 2 || !(m_arrivalInfo == value)) {
        m_arrivalInfo = value;
        sendAttributes(0xc0000025);
    }
}

void CSGNavStub::setDistanceInfo(const CNavDistanceInfo &value)
{
    if (m_distanceInfoState != 2 || !(m_distanceInfo == value)) {
        m_distanceInfo = value;
        sendAttributes(0xc000003f);
    }
}

void CSGNavStub::setVoiceList(const CNavVoiceList &value)
{
    if (m_voiceListState != 2 || !(m_voiceList == value)) {
        m_voiceList = value;
        sendAttributes(0xc0000003);
    }
}

void CSGNavStub::set316(const CHBString &value)
{
    if (m_316_state != 2 || !(m_316 == value)) {
        m_316 = value;
        sendAttributes(0xc0000001);
    }
}

void CSGNavStub::setRouteInfo(const CNavRouteInfo &value)
{
    if (m_routeInfoState != 2 || !(m_routeInfo == value)) {
        m_routeInfo = value;
        sendAttributes(0xc0000040);
    }
}

void CSGNavStub::setRoute(const CNavRoute &value)
{
    if (m_routeState != 2 || !(m_route == value)) {
        m_route = value;
        sendAttributes(0xc0000029);
    }
}

void CSGNavStub::setLocationInput(const CNavLocationInput &value)
{
    if (m_locationInputState != 2 || !(m_locationInput == value)) {
        m_locationInput = value;
        sendAttributes(0xc000003a);
    }
}

void CSGNavStub::setMediumStatus(const ENavMediumStatus &value)
{
    if (m_mediumStatusState == 2 && m_mediumStatus == value)
        return;
    m_mediumStatus = value;
    sendAttributes(0xc000002f);
}

void CSGNavStub::set1092(long value)
{
    if (m_1092_state == 2 && m_1092 == value)
        return;
    m_1092 = value;
    sendAttributes(0xc000001a);
}

void CSGNavStub::set708(long value)
{
    if (m_708_state == 2 && m_708 == value)
        return;
    m_708 = value;
    sendAttributes(0xc0000019);
}

void CSGNavStub::set704(long value)
{
    if (m_704_state == 2 && m_704 == value)
        return;
    m_704 = value;
    sendAttributes(0xc000001c);
}

void CSGNavStub::set700(long value)
{
    if (m_700_state == 2 && m_700 == value)
        return;
    m_700 = value;
    sendAttributes(0xc000001b);
}

void CSGNavStub::set696(long value)
{
    if (m_696_state == 2 && m_696 == value)
        return;
    m_696 = value;
    sendAttributes(0xc0000018);
}

void CSGNavStub::set692(long value)
{
    if (m_692_state == 2 && m_692 == value)
        return;
    m_692 = value;
    sendAttributes(0xc0000021);
}

void CSGNavStub::set652(unsigned value)
{
    if (m_652_state == 2 && m_652 == value)
        return;
    m_652 = value;
    sendAttributes(0xc0000022);
}

void CSGNavStub::set632(int value)
{
    if (m_632_state == 2 && m_632 == value)
        return;
    m_632 = value;
    sendAttributes(0xc0000043);
}

void CSGNavStub::set628(int value)
{
    if (m_628_state == 2 && m_628 == value)
        return;
    m_628 = value;
    sendAttributes(0xc000000c);
}

void CSGNavStub::set600(long value)
{
    if (m_600_state == 2 && m_600 == value)
        return;
    m_600 = value;
    sendAttributes(0xc0000037);
}

void CSGNavStub::setTrailStatus(const ENavTrailStatus &value)
{
    if (m_trailStatusState == 2 && m_trailStatus == value)
        return;
    m_trailStatus = value;
    sendAttributes(0xc0000000);
}

void CSGNavStub::setTrailMode(const ENavTrailMode &value)
{
    if (m_trailModeState == 2 && m_trailMode == value)
        return;
    m_trailMode = value;
    sendAttributes(0xc0000038);
}

void CSGNavStub::set324(int value)
{
    if (m_324_state == 2 && m_324 == value)
        return;
    m_324 = value;
    sendAttributes(0xc0000005);
}

void CSGNavStub::set320(bool value)
{
    if (m_320_state == 2 && m_320 == value)
        return;
    m_320 = value;
    sendAttributes(0xc000000d);
}

void CSGNavStub::set312(unsigned value)
{
    if (m_312_state == 2 && m_312 == value)
        return;
    m_312 = value;
    sendAttributes(0xc000000e);
}

void CSGNavStub::set308(int value)
{
    if (m_308_state == 2 && m_308 == value)
        return;
    m_308 = value;
    sendAttributes(0xc0000020);
}

void CSGNavStub::set268(long value)
{
    if (m_268_state == 2 && m_268 == value)
        return;
    m_268 = value;
    sendAttributes(0xc000001e);
}

void CSGNavStub::setSortOrder(const ENavSortOrder &value)
{
    if (m_sortOrderState == 2 && m_sortOrder == value)
        return;
    m_sortOrder = value;
    sendAttributes(0xc000001f);
}

void CSGNavStub::set260(bool value)
{
    if (m_260_state == 2 && m_260 == value)
        return;
    m_260 = value;
    sendAttributes(0xc000002a);
}

void CSGNavStub::setSpellerStatus(const ENavSpellerStatus &value)
{
    if (m_spellerStatusState == 2 && m_spellerStatus == value)
        return;
    m_spellerStatus = value;
    sendAttributes(0xc000001d);
}

void CSGNavStub::setPositionStatus(const ENavPositionStatus &value)
{
    if (m_positionStatusState == 2 && m_positionStatus == value)
        return;
    m_positionStatus = value;
    sendAttributes(0xc0000006);
}

void CSGNavStub::set28(unsigned value)
{
    if (m_28_state == 2 && m_28 == value)
        return;
    m_28 = value;
    sendAttributes(0xc0000012);
}

void CSGNavStub::setStreamStatus(const ENavStreamStatus &value)
{
    if (m_streamStatusState == 2 && m_streamStatus == value)
        return;
    m_streamStatus = value;
    sendAttributes(0xc0000044);
}

void CSGNavStub::setStatus(const ENavStatus &value)
{
    if (m_statusState == 2 && m_status == value)
        return;
    m_status = value;
    sendAttributes(0xc000003d);
}

void CSGNavStub::set12(unsigned value)
{
    if (m_12_state == 2 && m_12 == value)
        return;
    m_12 = value;
    sendAttributes(0xc000000f);
}

void CSGNavStub::set8(unsigned value)
{
    if (m_8_state == 2 && m_8 == value)
        return;
    m_8 = value;
    sendAttributes(0xc0000008);
}

void CSGNavStub::set4(unsigned value)
{
    if (m_4_state == 2 && m_4 == value)
        return;
    m_4 = value;
    sendAttributes(0xc0000009);
}

void CSGNavStub::set0(unsigned value)
{
    if (m_0_state == 2 && m_0 == value)
        return;
    m_0 = value;
    sendAttributes(0xc0000007);
}

void CSGNavStub::set272(long value)
{
    m_272 = value;
    sendAttributes(0xc0000041);
}

void CSGNavStub::setLocation2(const CNavLocation &value)
{
    if (m_location2State != 2 || !(m_location2 == value)) {
        m_location2 = value;
        sendAttributes(0xc000000b);
    }
}

void CSGNavStub::setPosition(const CNavPosition &value)
{
    if (m_positionState != 2 || !(m_position == value)) {
        m_position = value;
        sendAttributes(0xc000000a);
    }
}

void CSGNavStub::setByteStream3(const CHBByteStream &value)
{
    if (m_byteStream3State != 2 || !(m_byteStream3 == value)) {
        m_byteStream3 = value;
        sendAttributes(0xc0000031);
    }
}

void CSGNavStub::setByteStream2(const CHBByteStream &value)
{
    if (m_byteStream2State != 2 || !(m_byteStream2 == value)) {
        m_byteStream2 = value;
        sendAttributes(0xc0000045);
    }
}

void CSGNavStub::setByteStream(const CHBByteStream &value)
{
    if (m_byteStreamState != 2 || !(m_byteStream == value)) {
        m_byteStream = value;
        sendAttributes(0xc0000024);
    }
}

void CSGNavStub::setLocation(const CNavLocation &value)
{
    if (m_locationState != 2 || !(m_location == value)) {
        m_location = value;
        sendAttributes(0xc0000028);
    }
}

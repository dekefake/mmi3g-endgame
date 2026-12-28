/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN11SDeviceInfoC1Ev=0x09194564 _ZN11SDeviceInfoD1Ev=0x091945ac _ZN9CByteListC1Ev=0x08085636 _ZN9CByteListC1Ei=0x081b5dbc _ZN9CByteListD1Ev=0x0808588c _Znaj=0x0807e760 _ZdaPv=0x0807e79c */
#include "CMOSTInfoPresCtrl.h"

extern const CHBTraceInfo traceNodeCount __asm__("d_09d01aa8");
extern const CHBTraceInfo traceCommunicationState __asm__("d_09d01a9c");
extern const CHBTraceInfo traceDeviceInfoGeneral __asm__("d_09d01a90");
extern const char textTrue[] __asm__("s_096a6224");
extern const char textFalse[] __asm__("s_096a622c");
extern const char textCommunicationState[] __asm__("s_096a6234");
extern const CHBTraceInfo traceDeviceInfo __asm__("d_09d01a84");
extern const char textRequestError[] __asm__("s_096a62ac");
extern const char textUnhandledDescription[] __asm__("s_096a62d0");

void CMOSTInfoPresCtrl::processNodeCount()
{
    CHBTrace trace(&traceNodeCount);
    int validity = m_netBlock->nodeCountValidity();
    unsigned char count = m_netBlock->nodeCount();
    if (validity == 2)
        updateNodeCount(count);
}

void CMOSTInfoPresCtrl::processCommunicationState()
{
    CHBTrace trace(&traceCommunicationState);
    int validity = m_netBlock->communicationStateValidity();
    int state = m_netBlock->communicationState();
    trace.info(textCommunicationState, validity == 2 ? textTrue : textFalse, state == 1 ? textTrue : textFalse);
    if (validity == 2) {
        int communication = 0;
        switch (state) {
        case 0:
            communication = 1;
            break;
        case 1:
            communication = 2;
            break;
        }
        updateCommunicationState(communication);
    }
}

void CMOSTInfoPresCtrl::processDeviceInfoGeneral()
{
    CHBTrace trace(&traceDeviceInfoGeneral);
    int validity;
    const SNetBlockDeviceInfo &general = m_netBlock->getGeneral(validity);
    if (validity == 2) {
        SDeviceInfo info;
        info.m_deviceId = general.m_deviceId;
        info.m_groupId = general.m_groupId;
        info.m_instance = general.m_instance;
        updateDeviceInfo(info);
    }
}

void CMOSTInfoPresCtrl::processDeviceInfo()
{
    CHBTrace trace(&traceDeviceInfo);

    const CNetBlockBroker *broker = m_netBlock;
    int descriptionValidity;
    int dataValidity;
    int resultValidity;
    int deviceIdValidity;
    int instanceValidity;
    broker->getDescriptionValidity(descriptionValidity);
    int result = broker->result();
    broker->getDataValidity(dataValidity);
    int deviceId = broker->deviceId();
    broker->getResultValidity(resultValidity);
    int instance = broker->instance();
    broker->getDeviceIdValidity(deviceIdValidity);
    broker->getInstanceValidity(instanceValidity);
    int description = broker->description();
    const CRawData &data = broker->data();
    if (descriptionValidity == 2 && dataValidity == 2 && resultValidity == 2 && deviceIdValidity == 2 && instanceValidity == 2) {
        int responseResult = 0;
        int responseDescription = 0;
        CByteList list;
        switch (result) {
        case 0:
            trace.warning(textRequestError);
            responseResult = 1;
            break;
        case 1:
            responseResult = 2;
            break;
        }
        switch (description) {
        case DEVICE_NAME:
            responseDescription = DEVICE_NAME;
            break;
        case DEVICE_IDENT:
            responseDescription = DEVICE_IDENT;
            break;
        case DEVICE_VERSION:
            responseDescription = DEVICE_VERSION;
            break;
        case DEVICE_SERIAL:
            responseDescription = DEVICE_SERIAL;
            break;
        default:
            trace.warning(textUnhandledDescription, responseDescription);
            break;
        }
        int size = data.size();
        if (size != 0) {
            unsigned char *bytes = new unsigned char[size];
            data.copy(bytes, size);
            list.insert(0, size, bytes);
            for (unsigned char i = 0; i < list.size(); i++)
                ;
            if (bytes)
                delete[] bytes;
        }
        responseDeviceInfo(responseResult, deviceId, instance, responseDescription, list);
    }
}

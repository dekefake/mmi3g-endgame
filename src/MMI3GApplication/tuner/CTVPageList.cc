/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"
#include "CHBMemoryStream.h"

CHBInputStream &operator>>(CHBInputStream &stream, const unsigned char &value) __asm__("FUN_0805e960");

class CTVPageListData;
class CTunerPropertiesData2;
class CTunerRequestQueueData2;

class CGEngineeringFSM {
public:
    void requestType2(const int &, const signed char &) __asm__("FUN_0834fca0");
    void requestType(const int &, const signed char &) __asm__("FUN_08350ad0");
};

class CSWDataBuffer : public CHBInputStream {
public:
    CSWDataBuffer &read(CTVPageListData &) __asm__("FUN_0805e9d8");
};

class CTunerRequestQueueData {
public:
    int m_pad[38];
    CTunerRequestQueueData2 *m_tunerRequestQueueData2;
};

class CTunerRequestQueueData2 {
public:
    int m_pad[551];
    CGEngineeringFSM m_engineeringFSM;
};

class CTunerPropertiesData {
public:
    int m_pad[38];
    CTunerPropertiesData2 *m_tunerPropertiesData2;
};

class CTunerPropertiesData2 {
public:
    int m_pad[551];
    CGEngineeringFSM m_engineeringFSM;
};

class CTVPageListData {
public:
    int m_value;
    int m_value2;
    CHBString m_string;
    int m_value3;
    int m_pad[2];
    int m_value4;
    int m_pad2[3];
    CHBString m_string2;
};

CHBInputStream &operator>>(CHBInputStream &, CHBString &) __asm__("FUN_0807809c");
int stateFromByte2(const unsigned char &) __asm__("FUN_08473c84");
void handle(CSWDataBuffer *, const int *) __asm__("FUN_084740d4");
void handle2(CSWDataBuffer *, CHBString *) __asm__("FUN_08474154");
void requestType(CTunerRequestQueueData *tunerRequestQueueData) __asm__("FUN_08363b78");
void requestType2(CTunerPropertiesData *tunerPropertiesData) __asm__("FUN_08363d74");
CSWDataBuffer &operatorValue(CSWDataBuffer *swDataBuffer, CTVPageListData *tvPageListData) __asm__("FUN_084742d4");
CSWDataBuffer *stateFromByte(CSWDataBuffer *swDataBuffer, CTVPageListData *tvPageListData) __asm__("FUN_084743a0");

void requestType(CTunerRequestQueueData *tunerRequestQueueData)
{
    CTunerRequestQueueData2 *tunerRequestQueueData2 = tunerRequestQueueData->m_tunerRequestQueueData2;
    tunerRequestQueueData2->m_engineeringFSM.requestType(0, (signed char)0);
}

void requestType2(CTunerPropertiesData *tunerPropertiesData)
{
    CTunerPropertiesData2 *tunerPropertiesData2 = tunerPropertiesData->m_tunerPropertiesData2;
    tunerPropertiesData2->m_engineeringFSM.requestType2(0, (signed char)0);
}

CSWDataBuffer &operatorValue(CSWDataBuffer *swDataBuffer, CTVPageListData *tvPageListData)
{
    swDataBuffer->read(*tvPageListData);
    unsigned char value = 0;
    *swDataBuffer >> value;
    tvPageListData->m_value2 = stateFromByte2(value);
    *swDataBuffer >> tvPageListData->m_string;
    handle(swDataBuffer, &tvPageListData->m_value3);
    handle(swDataBuffer, &tvPageListData->m_value4);
    return *swDataBuffer;
}

CSWDataBuffer *stateFromByte(CSWDataBuffer *swDataBuffer, CTVPageListData *tvPageListData)
{
    swDataBuffer->read(*tvPageListData);
    unsigned char value = 0;
    *swDataBuffer >> value;
    tvPageListData->m_value2 = stateFromByte2(value);
    handle2(swDataBuffer, &tvPageListData->m_string);
    handle2(swDataBuffer, &tvPageListData->m_string2);
    return swDataBuffer;
}

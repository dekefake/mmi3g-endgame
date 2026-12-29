#ifndef BLUETOOTHPAYLOAD_H
#define BLUETOOTHPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CBTDeviceAddress.h"
#include "CHBString.h"
#include "EBrowserListenerValue27.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ETmcOnRouteValue7.h"

struct SBluetoothData1 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBluetoothData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBluetoothData1 &value);

struct SBluetoothData2 {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBluetoothData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBluetoothData2 &value);

struct SBluetoothData3 {
    unsigned m_0;
    CBTDeviceAddress m_4;
    CHBString m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBluetoothData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBluetoothData3 &value);

enum EBluetoothValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue1 &value);

enum EBluetoothValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue2 &value);

enum EBluetoothValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue3 &value);

enum EBluetoothValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue4 &value);

enum EBluetoothValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue5 &value);

enum EBluetoothValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue6 &value);

enum EBluetoothValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue7 &value);

enum EBluetoothValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue8 &value);

enum EBluetoothValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue9 &value);

enum EBluetoothValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue10 &value);

enum EBluetoothValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue11 &value);

enum EBluetoothValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue12 &value);

struct CBTDeviceClass {
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBTDeviceClass &value);
CHBInputStream &operator>>(CHBInputStream &stream, CBTDeviceClass &value);

struct CSGBluetoothRequest {
    unsigned m_0;
    CBTDeviceAddress m_4;
    CHBString m_24;
    unsigned m_28;
    CBTDeviceAddress m_32;
    CBTDeviceAddress m_52;
    EBrowserListenerValue27 m_72;
    bool m_76;
    EBrowserListenerValue27 m_80;
    unsigned m_84;
    bool m_88;
    unsigned short m_90;
    EBluetoothValue11 m_92;
    CHBString m_96;
    EBluetoothValue2 m_100;
    EBluetoothValue6 m_104;
    EBluetoothValue3 m_108;
    SBluetoothData1 m_112;
    SBluetoothData1 m_128;
    EBluetoothValue4 m_144;
    CBTDeviceClass m_148;
    CHBString m_152;
    CBTDeviceAddress m_156;
    EBrowserListenerValue27 m_176;
    bool m_180;
    EBluetoothValue12 m_184;
    unsigned short m_188;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGBluetoothRequest &value);

enum EBluetoothValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue13 &value);

enum EBluetoothValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue14 &value);

enum EBluetoothValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue15 &value);

enum EBluetoothValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue16 &value);

enum EBluetoothValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue17 &value);

enum EBluetoothValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue18 &value);

enum EBluetoothValue19 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue19 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue19 &value);

struct CSPHBluetoothRequest {
    EBluetoothValue13 m_0;
    CHBString m_4;
    ETmcOnRouteValue7 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EBluetoothValue18 m_20;
    CHBString m_24;
    EBluetoothValue16 m_28;
    EBluetoothValue19 m_32;
    CHBString m_36;
    EBluetoothValue17 m_40;
    unsigned m_44;
    int m_48;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBluetoothRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHBluetoothRequest &value);

#endif

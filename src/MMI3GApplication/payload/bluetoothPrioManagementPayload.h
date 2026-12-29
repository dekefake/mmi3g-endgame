#ifndef BLUETOOTHPRIOMANAGEMENTPAYLOAD_H
#define BLUETOOTHPRIOMANAGEMENTPAYLOAD_H

#include "CHBPayloadStream.h"

enum EBluetoothPrioManagementValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothPrioManagementValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothPrioManagementValue1 &value);

enum EBluetoothPrioManagementValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothPrioManagementValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothPrioManagementValue2 &value);

enum EBluetoothPrioManagementValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothPrioManagementValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothPrioManagementValue3 &value);

struct CSPHBluetoothPrioManagementRequest {
    EBluetoothPrioManagementValue1 m_0;
    EBluetoothPrioManagementValue2 m_4;
    EBluetoothPrioManagementValue3 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBluetoothPrioManagementRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHBluetoothPrioManagementRequest &value);

#endif

#ifndef CBLUETOOTHADDRESS_H
#define CBLUETOOTHADDRESS_H

#pragma interface

#include "CMostProperty.h"
#include "CHBByteList.h"

class CBluetoothAddress : public CHBByteList {
public:
    CBluetoothAddress();
    CBluetoothAddress(const CBluetoothAddress &other);
    CBluetoothAddress(const CMostPayload &payload);
    ~CBluetoothAddress();
    CBluetoothAddress &operator=(const CBluetoothAddress &other) __asm__("FUN_089d6070");
    int operator==(const CBluetoothAddress &other) const __asm__("FUN_089d6018");
    int operator!=(const CBluetoothAddress &other) const __asm__("FUN_089d602c");
    int isEmpty() const __asm__("FUN_089d60c4");
    CMostPayload payload() const __asm__("FUN_089d6108");
    CHBString toString() const __asm__("FUN_089d6164");
    unsigned char &byteAt(int i) __asm__("FUN_089d6208");
    void clear() __asm__("FUN_089d6240");
    void fromString(const char *text) __asm__("FUN_089d6288");
};

class CBluetoothDeviceClass {
public:
    CBluetoothDeviceClass();
    CBluetoothDeviceClass(int value);
    CBluetoothDeviceClass(const CMostPayload &payload);
    ~CBluetoothDeviceClass();
    unsigned value() const __asm__("FUN_089d5fba");
    CBluetoothDeviceClass &operator=(const CBluetoothDeviceClass &other) __asm__("FUN_089d5f90");
    CBluetoothDeviceClass &operator=(unsigned value) __asm__("FUN_089d5fa8");
    CMostPayload payload() const __asm__("FUN_089d5fcc");

private:
    unsigned m_value;
};

struct CBluetoothDeviceFlags {
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
    unsigned e : 28;
};

#endif

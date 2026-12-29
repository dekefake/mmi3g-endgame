/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CBTDeviceList;
class CBTDeviceListData;
class CBluetoothAddress;
class CSWByteList;
class HBOSCalls;

class HBOSCalls {
public:
    static int exists(const char *path) __asm__("FUN_085d0d84");
};

class CSWByteList {
public:
    int operator==(const CBluetoothAddress &other) const __asm__("FUN_08089808");
};

class CBTDeviceList {
public:
    int forward(CBTDeviceListData *bTDeviceListData) __asm__("FUN_08f6e6c8");

    int m_0;
    CSWByteList m_4;
};

class CBluetoothAddress {
public:
};

class CBTDeviceListData {
public:
    int m_0;
    CBluetoothAddress m_4;
};

int access(const char *, int) __asm__("FUN_0804c620");

int HBOSCalls::exists(const char *path)
{
    return !access(path, 4);
}

int CBTDeviceList::forward(CBTDeviceListData *bTDeviceListData)
{
    return m_4.operator==(bTDeviceListData->m_4) ^ 1;
}

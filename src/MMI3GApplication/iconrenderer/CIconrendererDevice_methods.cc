/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDeviceRequestId;
int replyDeviceReadError(const CHBDeviceRequestId &id, const void *buf, int error) __asm__("FUN_08c75954");
int replyDeviceWriteError(const CHBDeviceRequestId &id, const void *buf, int error) __asm__("FUN_08c75940");
int notifyPosixDevice(const void *dev, const int &events) __asm__("FUN_08c75604");

class CIconrendererDevice {
public:
    int onRead(const CHBDeviceRequestId &id, const void *buf) __asm__("FUN_08c750b0");
    int onWrite(const CHBDeviceRequestId &id, const void *buf) __asm__("FUN_08c750cc");
    int onNotify(const void *dev, const int &events) __asm__("FUN_08c75114");
};

int CIconrendererDevice::onRead(const CHBDeviceRequestId &id, const void *buf) { return replyDeviceReadError(id, buf, 89); }
int CIconrendererDevice::onWrite(const CHBDeviceRequestId &id, const void *buf) { return replyDeviceWriteError(id, buf, 89); }
int CIconrendererDevice::onNotify(const void *dev, const int &events) { return notifyPosixDevice(dev, events); }


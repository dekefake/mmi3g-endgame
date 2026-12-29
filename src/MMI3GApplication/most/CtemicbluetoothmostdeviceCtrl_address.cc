/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN17CBluetoothAddressC1Ev=0x089d605c _ZN17CBluetoothAddressC1ERKS_=0x089d6094 _ZN17CBluetoothAddressD1Ev=0x089d6044 */
#include "CtemicbluetoothmostdeviceCtrl.h"

FILE *fopen(const char *name, const char *mode) __asm__("FUN_0804b778");
unsigned fread(void *p, unsigned size, unsigned n, FILE *f) __asm__("FUN_0804b5d4");
int hbFprintf(FILE *f, const char *format, ...) __asm__("FUN_0804a7f0");
int fclose(FILE *f) __asm__("FUN_0804b98c");
extern const char addressPath[] __asm__("s_09720124");
extern const char readMode[] __asm__("d_09720140");
extern const char evntReadAddress[] __asm__("s_09720144");
extern const char readFailed[] __asm__("s_0972019c");
extern const char fileMissing[] __asm__("s_097201f4");
extern const char writeMode[] __asm__("d_09720230");
extern const char addressFormat[] __asm__("s_09720234");
extern const char writeFailed[] __asm__("s_09720250");
extern const char newline[] __asm__("d_097202a4");
extern const char notWritable[] __asm__("s_097202a8");
extern const char evntSetAddress[] __asm__("s_097202e4");
extern const char evntAddressRead[] __asm__("s_09720328");
extern const char addressWriteFailed[] __asm__("s_0972037c");
extern const char evntAddressSet[] __asm__("s_097203d4");
extern const char evntDefaultAddress[] __asm__("s_09720424");
extern const char defaultAddress[] __asm__("s_09720474");

CBluetoothAddress CtemicbluetoothmostdeviceCtrl::readAddressFile()
{
    CHBTrace trace(&bluetoothTrace);
    int complete = 0;
    CBluetoothAddress address;
    unsigned char digits[12];
    CHBString path(addressPath);
    address.clear();
    FILE *file = fopen(path.c_str(), readMode);
    if (file) {
        trace.info(evntReadAddress, path.c_str());
        if (fread(digits, 1, sizeof(digits), file) == sizeof(digits))
            complete = 1;
        else
            trace.info(readFailed, path.c_str());
        fclose(file);
        if (complete == 1) {
            for (unsigned char i = 0; i < sizeof(digits); i++) {
                if (digits[i] >= '0' && digits[i] <= '9')
                    digits[i] = digits[i] - '0';
                else if (digits[i] >= 'A' && digits[i] <= 'F')
                    digits[i] = digits[i] - 'A' + 10;
                else if (digits[i] >= 'a' && digits[i] <= 'f')
                    digits[i] = digits[i] - 'a' + 10;
            }
            for (unsigned char i = 0; i < 6; i++)
                address.byteAt(i) = digits[2 * i] * 16 + digits[2 * i + 1];
        }
    } else {
        trace.info(fileMissing, path.c_str());
    }
    return address;
}

int CtemicbluetoothmostdeviceCtrl::writeAddressFile(CBluetoothAddress address)
{
    unsigned char bytes[12];
    int written = 1;
    CHBTrace trace(&bluetoothTrace);
    CHBString path(addressPath);
    address.payload().copyTo(bytes, 6);
    FILE *file = fopen(path.c_str(), writeMode);
    if (file) {
        trace.info(evntReadAddress, path.c_str());
        if (hbFprintf(file, addressFormat, bytes[0], bytes[1], bytes[2], bytes[3], bytes[4], bytes[5]) != 12) {
            trace.info(writeFailed, path.c_str());
            written = 0;
        }
        hbFprintf(file, newline);
        fclose(file);
    } else {
        trace.info(notWritable, path.c_str());
        written = 0;
    }
    return written;
}

void CtemicbluetoothmostdeviceCtrl::updateLocalAddress(const CBluetoothAddress &address)
{
    CHBTrace trace(&bluetoothTrace);
    trace.info(evntSetAddress, address.toString().c_str());
    CBluetoothAddress stored;
    if (!address.isEmpty()) {
        m_address = address;
        stored = readAddressFile();
        trace.info(evntAddressRead, stored.toString().c_str());
        if (stored != address) {
            if (!writeAddressFile(address)) {
                trace.warning(addressWriteFailed);
                m_address.clear();
            }
        }
    } else {
        stored = readAddressFile();
        trace.info(evntAddressRead, stored.toString().c_str());
        if (!stored.isEmpty()) {
            m_address = stored;
            trace.info(evntAddressSet);
        } else {
            trace.info(evntDefaultAddress);
            m_address.fromString(defaultAddress);
            writeAddressFile(m_address);
        }
    }
    m_addressValid = 1;
    storeAddress();
}

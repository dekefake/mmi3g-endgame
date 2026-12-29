/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CBTDeviceStrC1ERK9CHBString=0x08f6e968 _ZN12CBTDeviceStrD1Ev=0x08f6e730 */
#pragma interface
#include "CHBTrace.h"

struct CHBStringData {
    char m_pad[17];
    char m_chars[1];
};

struct CHBString {
    const char *c_str() const { return m_data->m_chars; }

    CHBStringData *m_data;
};

struct CBTDeviceStr {
    CBTDeviceStr(const CHBString &address);
    ~CBTDeviceStr();

    int m_0[5];
};

class CSGBluetoothDeviceBase0 {
public:
    virtual void vf00();

    char m_pad[172];
};

class CSGBluetoothDeviceBase176 {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26();
    virtual void onPaired(const CBTDeviceStr &device);
};

extern const CHBTraceInfo tracePairingComplete __asm__("d_09cdc998");
extern const char s_pairingComplete[] __asm__("s_0951ed9c");
extern const char s_pairingError[] __asm__("s_0951edec");

class CSGBluetoothDevice : public CSGBluetoothDeviceBase0, public CSGBluetoothDeviceBase176 {
public:
    void Evnt_BssGapPairingComplete(const CHBString &address, int result) __asm__("FUN_08480438");
};

void CSGBluetoothDevice::Evnt_BssGapPairingComplete(const CHBString &address, int result)
{
    CHBTrace trace(&tracePairingComplete);
    trace.info(s_pairingComplete, result, address.c_str());
    if (result == 0) {
        CBTDeviceStr device(address);
        onPaired(device);
    } else {
        trace.error(s_pairingError);
    }
}

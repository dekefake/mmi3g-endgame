/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGTelephonyDevicePhoneClientBase {
public:
    void responseError(const int &error) __asm__("FUN_08fe1028");
    void responseAntennaState(const int &error, const unsigned &state) __asm__("FUN_08fe103c");
    void notify2() __asm__("FUN_08fe1780");
};

int hbNotSupported() __asm__("FUN_08070064");

void CSGTelephonyDevicePhoneClientBase::responseError(const int &error)
{
    hbNotSupported();
}

void CSGTelephonyDevicePhoneClientBase::responseAntennaState(const int &error, const unsigned &state)
{
    hbNotSupported();
}

void CSGTelephonyDevicePhoneClientBase::notify2()
{
}

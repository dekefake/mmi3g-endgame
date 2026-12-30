/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_serialDevice5=0x085e4f10 _GLOBAL__I_serialDevice5=0x085e4ef4 _Z41__static_initialization_and_destruction_0ii=0x085e4e34 _ZN13CSerialDeviceC1ERK9CHBString=0x085e4d98 _ZN13CSerialDeviceD1Ev=0x085e4dc0 _ZN9CHBStringC1EPKc=0x08078040 serialDevice3=0x09ce1ef4 serialDevice4=0x09ce1efc serialDevice5=0x09ce1f04 */

#include "CHBString.h"

class CSerialDevice {
public:
    CSerialDevice(const CHBString &);
    ~CSerialDevice();

private:
    int m_data[2];
};

extern const char pathSerial5[] __asm__("s_09594944");
extern const char pathSerial4[] __asm__("s_09594954");
extern const char pathSerial3[] __asm__("s_09594964");

CSerialDevice serialDevice5(pathSerial5);
CSerialDevice serialDevice4(pathSerial4);
CSerialDevice serialDevice3(pathSerial3);

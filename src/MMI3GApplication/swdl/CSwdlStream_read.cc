/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN12CNumberValueC1Ei=0x0809c734 _ZN12CNumberValueD1Ev=0x0809cfb4 */
#include "CACtrlSoftwareDownload.h"

class CNumberValue {
public:
    CNumberValue(int type);
    ~CNumberValue();

    int read(CSwdlStream *stream, int statusOnly) __asm__("FUN_0809daf0");
    int value() const { return m_value; }

private:
    int m_0[5];
    int m_value;
};

int CSwdlStream::read(int &value)
{
    CNumberValue number(5);
    if (number.read(this, 0)) {
        value = number.value();
        return 1;
    }
    return 0;
}

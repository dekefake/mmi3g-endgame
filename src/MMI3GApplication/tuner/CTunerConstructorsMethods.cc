/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CTVTunedProgramDataC1ERKS_=0x089b36a4 _ZN9CHBStringC1ERKS_=0x08078b38 memcpy=0x08049910 */
#include "CHBString.h"

class CTVServiceId;
class CTVTunedProgramData;

class CTVServiceId {
public:
    char m_0[3];
};

class CTVTunedProgramData {
public:
    CTVTunedProgramData(const CTVTunedProgramData &other);

    CHBString m_name;
    CTVServiceId m_4;
    CTVServiceId m_7;
    signed char m_10;
    signed char m_11;
    signed char m_12;
    signed char m_13;
};

CTVTunedProgramData::CTVTunedProgramData(const CTVTunedProgramData &other)
    : m_name(other.m_name), m_4(other.m_4), m_7(other.m_7), m_10(other.m_10), m_11(other.m_11), m_12(other.m_12), m_13(other.m_13)
{
}

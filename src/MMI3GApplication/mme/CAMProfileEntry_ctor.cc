/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CAMProfileEntryC1ERKhRK17CInterfaceVersionRKtRK9CHBString=0x087ebba4 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CInterfaceVersion {
public:
    CInterfaceVersion(const CInterfaceVersion &other);

private:
    short m_0[3];
};

class CAMProfileEntry {
public:
    CAMProfileEntry(const unsigned char &kind, const CInterfaceVersion &version, const unsigned short &port, const CHBString &name);

private:
    signed char m_kind;
    CInterfaceVersion m_version;
    int m_port;
    CHBString m_name;
};

CAMProfileEntry::CAMProfileEntry(const unsigned char &kind, const CInterfaceVersion &version, const unsigned short &port, const CHBString &name)
    : m_kind(kind), m_version(version), m_port(port), m_name(name)
{
}

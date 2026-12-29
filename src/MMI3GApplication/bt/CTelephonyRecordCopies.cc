/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16SNetworkOperatorC1ERKS_=0x087368c8 _ZN20CTelephonyIdentitiesC1ERKS_=0x087369f0 */
#include "CHBString.h"

struct SNetworkOperator {
    SNetworkOperator(const SNetworkOperator &other);
    SNetworkOperator &operator=(const SNetworkOperator &other) __asm__("FUN_0873688c");

    CHBString m_shortName;
    CHBString m_longName;
    int m_status;
};

class CTelephonyIdentities {
public:
    CTelephonyIdentities(const CTelephonyIdentities &other);
    CTelephonyIdentities &operator=(const CTelephonyIdentities &other) __asm__("FUN_08736984");

private:
    CHBString m_manufacturer;
    CHBString m_model;
    CHBString m_revision;
    CHBString m_serialNumber;
    CHBString m_subscriber;
};

SNetworkOperator::SNetworkOperator(const SNetworkOperator &other)
{
    *this = other;
}

CTelephonyIdentities::CTelephonyIdentities(const CTelephonyIdentities &other)
{
    *this = other;
}

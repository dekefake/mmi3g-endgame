/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN29CBrowserCertificateDialogDataD1Ev=0x083a4ca4 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN29CBrowserCertificateDialogDataC1ERKS_=0x083b5ddc */
#include "CHBString.h"

class CBrowserCertificateDialogData {
public:
    CBrowserCertificateDialogData(const CBrowserCertificateDialogData &other);
    ~CBrowserCertificateDialogData();

private:
    int m_0;
    int m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
};

CBrowserCertificateDialogData::~CBrowserCertificateDialogData()
{
}

CBrowserCertificateDialogData::CBrowserCertificateDialogData(const CBrowserCertificateDialogData &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16)
{
}

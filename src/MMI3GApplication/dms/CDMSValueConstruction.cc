/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN11CDmsSqlPartC1ERK13CMMEQueryPart=0x0832cc38 _ZN9CDMSValueC1Ev=0x0832ccb8 */
#include "CHBString.h"

class CMMEQueryPart;

class CDMSValue {
public:
    CDMSValue();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CDmsSqlPart {
public:
    CDmsSqlPart(const CMMEQueryPart &mmeQueryPart);

    CHBString m_0;
    CHBString m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CMMEQueryPart {
public:
    const char *m_0;
    const char *m_4;
    int m_8;
    int m_12;
    int m_16;
};

CDmsSqlPart::CDmsSqlPart(const CMMEQueryPart &mmeQueryPart)
    : m_0(mmeQueryPart.m_0), m_4(mmeQueryPart.m_4)
{
    m_8 = mmeQueryPart.m_8;
    m_12 = mmeQueryPart.m_12;
    m_16 = mmeQueryPart.m_16;
}

CDMSValue::CDMSValue()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 4;
    m_12 = 0;
    m_16 = 0;
}

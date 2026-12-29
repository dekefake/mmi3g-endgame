/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CMMEQueryPartC1EPKcS1_iii=0x0832ccd4 _ZN17CHBSqlSchemaEntryC1Ev=0x08319350 _ZN27CHBDmsAdministrationRequestC1Ev=0x0832fb84 _ZN28CHBDmsAdministrationResponseC1Ev=0x0832f648 */
#include "CHBString.h"

class CHBSqlSchemaEntry {
public:
    CHBSqlSchemaEntry();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBSqlSchemaEntry::CHBSqlSchemaEntry()
{
}

class CMMEQueryPart {
public:
    CMMEQueryPart(const char *a, const char *b, int c, int d, int e);

private:
    const char *m_0;
    const char *m_4;
    int m_8;
    int m_12;
    int m_16;
};

CMMEQueryPart::CMMEQueryPart(const char *a, const char *b, int c, int d, int e) : m_0(a), m_4(b), m_8(c), m_12(d), m_16(e)
{
}

class CHBDmsAdministrationResponse {
public:
    CHBDmsAdministrationResponse();

private:
    int m_0[2];
    CHBString m_8;
    int m_12;
    int m_16;
    CHBString m_20;
};

CHBDmsAdministrationResponse::CHBDmsAdministrationResponse() : m_16(0)
{
}

class CHBDmsAdministrationRequest {
public:
    CHBDmsAdministrationRequest();

private:
    CHBString m_0;
    int m_4[4];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    int m_32;
    CHBString m_36;
};

CHBDmsAdministrationRequest::CHBDmsAdministrationRequest()
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SEngListItem1C1ERKS_=0x085f7410 _ZN27CSGDisplayManagementRequestC1ER15CHBOutputStream=0x085f6d88 _ZN30CContextElementsDefinitionListC1Ev=0x085e7224 */
#include "CHBString.h"

class CHBOutputStream;

class CContextElementsDefinitionList {
public:
    CContextElementsDefinitionList();

    char m_data0[60];
};

class CSGDisplayManagementRequest {
public:
    CSGDisplayManagementRequest(CHBOutputStream &stream);

    CContextElementsDefinitionList m_0;
    CHBString m_60;
};

class SEngListItem1 {
public:
    SEngListItem1(const SEngListItem1 &other);
    SEngListItem1 &operator=(const SEngListItem1 &other) __asm__("FUN_085f73e8");

    char m_unused0[4];
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CContextElementsDefinitionList &value) __asm__("FUN_085f6cb8");

CSGDisplayManagementRequest::CSGDisplayManagementRequest(CHBOutputStream &stream)
{
    stream << m_0;
}

SEngListItem1::SEngListItem1(const SEngListItem1 &other)
{
    *this = other;
}

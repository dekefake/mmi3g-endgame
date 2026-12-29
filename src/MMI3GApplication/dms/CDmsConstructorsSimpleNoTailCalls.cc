/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBVariantC1Ev=0x08328cc4 _ZN14CNavStringListC1Ev=0x080642b0 _ZN18CHBDmsSourceChangeC2Ev=0x0832fff8 _ZN19CHBDmsSourceRequestC1ER14CHBInputStream=0x08331748 _ZN25CHBDmsSourceRequestMemberC1Ev=0x083312c4 */
#include "CHBString.h"

class CHBDmsSourceChange;
class CHBDmsSourceRequest;
class CHBDmsSourceRequestMember;
class CHBInputStream;
class CHBVariant;
class CNavStringList;

class CHBDmsSourceChange {
public:
    CHBDmsSourceChange();

    int m_0;
};

class CHBVariant {
public:
    CHBVariant();

    int m_0;
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CHBDmsSourceRequestMember {
public:
    CHBDmsSourceRequestMember();

    int m_0;
};

class CHBDmsSourceRequest : public CHBDmsSourceChange {
public:
    CHBDmsSourceRequest(CHBInputStream &stream);

    int m_4[2];
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBVariant m_24;
    int m_28;
    CNavStringList m_32;
    int m_36[4];
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
    CHBString m_64;
    CHBString m_68;
    CHBString m_72;
    CHBDmsSourceRequestMember m_76;
    int m_80[4];
    CHBVariant m_96;
    int m_100[2];
    CNavStringList m_108;
    int m_112[3];
    CNavStringList m_124;
};

class CHBInputStream {
public:
    int doCHBDmsSourceRequest(CHBDmsSourceRequest *) __asm__("FUN_08331628");
};

CHBDmsSourceRequest::CHBDmsSourceRequest(CHBInputStream &stream)
{
    stream.doCHBDmsSourceRequest(this);
}

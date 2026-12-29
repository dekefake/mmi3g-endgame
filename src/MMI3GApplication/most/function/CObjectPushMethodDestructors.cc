/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN29CHBFunctionMethodUnclassifiedD2Ev=0x0923fc30 _ZTV20CObjectPushMethodc19=0x099770a8 _ZN20CObjectPushMethodc19D1Ev=0x09006a7c _ZTV20CObjectPushMethodc09=0x099772e8 _ZN20CObjectPushMethodc09D1Ev=0x09007380 */
#pragma interface
#include "CHBFunctionMethod.h"

class CHBFunctionMethodUnclassified : public CHBFunctionMethod {
public:
    CHBFunctionMethodUnclassified();
    virtual ~CHBFunctionMethodUnclassified();
};

class CObjectPushMethodc19 : public CHBFunctionMethodUnclassified {
public:
    virtual ~CObjectPushMethodc19();
    virtual void resetSession(CHBMethodSession *session);
};

class CObjectPushMethodc09 : public CHBFunctionMethodUnclassified {
public:
    virtual ~CObjectPushMethodc09();
    virtual void resetSession(CHBMethodSession *session);
};

CObjectPushMethodc19::~CObjectPushMethodc19()
{
}

CObjectPushMethodc09::~CObjectPushMethodc09()
{
}

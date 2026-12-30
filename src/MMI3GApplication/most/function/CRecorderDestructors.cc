/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CHBFunctionMethodD2Ev=0x080ab768 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZTV20CRecorderProperty502=0x09544b28 _ZN20CRecorderProperty502D1Ev=0x084f8ad8 _ZTV20CRecorderProperty503=0x09544bc0 _ZN20CRecorderProperty503D1Ev=0x084f8d0c _ZTV20CRecorderProperty504=0x09544c58 _ZN20CRecorderProperty504D1Ev=0x084f8f40 */

#pragma interface
#include "CHBFunctionMethod.h"
#include "../CHBParaTag.h"

class CRecorderProperty502 : public CHBFunctionMethod {
public:
    CRecorderProperty502();
    virtual ~CRecorderProperty502();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CRecorderProperty503 : public CHBFunctionMethod {
public:
    CRecorderProperty503();
    virtual ~CRecorderProperty503();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CRecorderProperty504 : public CHBFunctionMethod {
public:
    CRecorderProperty504();
    virtual ~CRecorderProperty504();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

CRecorderProperty502::~CRecorderProperty502()
{
}

CRecorderProperty503::~CRecorderProperty503()
{
}

CRecorderProperty504::~CRecorderProperty504()
{
}

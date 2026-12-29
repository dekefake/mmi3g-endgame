/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN16CSyncFunctionFE25resetEv=0x09040414 _ZN16CSyncFunctionFE45resetEv=0x09040b18 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CSyncFunctionFE2 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunctionFE2();
    virtual ~CSyncFunctionFE2();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CSyncFunctionFE4 : public CHBLogFuncMethodUnclassified {
public:
    CSyncFunctionFE4();
    virtual ~CSyncFunctionFE4();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CSyncFunctionFE2::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CSyncFunctionFE4::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

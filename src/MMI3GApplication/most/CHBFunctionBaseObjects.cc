/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CHBFunctionBase=0x093d8398 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN15CHBFunctionBaseD1Ev=0x08099d60 _ZN15CHBFunctionBaseD0Ev=0x08099d14 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBMemoryStream.h"

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CHBFunctionBase {
public:
    virtual ~CHBFunctionBase();

private:
    int m_4[6];
    CHBMemoryStream m_28;
    int m_52;
    CHBMemoryStream m_56;
    int m_80[2];
    int m_block;
    int m_92[6];
    CHBRecordColumn m_116;
};

CHBFunctionBase::~CHBFunctionBase()
{
    m_block = 0;
}

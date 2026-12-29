/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CHBFunctionBase=0x093d8398 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN15CHBFunctionBaseD1Ev=0x08099d60 _ZN15CHBFunctionBaseD0Ev=0x08099d14 _ZdlPv=0x0807e414 */

#pragma interface

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CHBFunctionBase {
public:
    virtual ~CHBFunctionBase();

private:
    int m_4[6];
    CMostPayload m_28;
    int m_32[6];
    CMostPayload m_56;
    int m_60[7];
    int m_block;
    int m_92[6];
    CHBRecordColumn m_116;
};

CHBFunctionBase::~CHBFunctionBase()
{
    m_block = 0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CMostValueProperty=0x093d8d54 _ZN19CHBFunctionPropertyC2Ev=0x080a0594 _ZN16CHBParameterListC1Ev=0x0809e100 _ZN18CMostValuePropertyC2Ev=0x08098884 _ZTV15CHBFunctionBase=0x093d8398 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN15CHBFunctionBaseD2Ev=0x08099da4 */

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

    int m_4[6];
    CMostPayload m_28;
    int m_32[6];
    CMostPayload m_56;
    int m_60[7];
    int m_block;
    int m_92[6];
    CHBRecordColumn m_116;
};

class CHBFunctionProperty {
public:
    CHBFunctionProperty();
    virtual ~CHBFunctionProperty();

    int m_4[57];
};

class CHBParameterList {
public:
    CHBParameterList();

    int m_0;
};

class CMostValueProperty : public CHBFunctionProperty {
public:
    CMostValueProperty();
    virtual ~CMostValueProperty();

    CHBParameterList m_232;
    int m_236[4];
    CHBParameterList m_252;
    int m_256[4];
    CHBParameterList m_272;
    int m_276[4];
    CHBParameterList m_292;
    int m_296[4];
    CHBParameterList m_312;
};

CMostValueProperty::CMostValueProperty()
{
}

CHBFunctionBase::~CHBFunctionBase()
{
    m_block = 0;
}

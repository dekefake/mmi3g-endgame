/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CHBFunctionProperty=0x093d925c _ZN15CHBFunctionBaseC2Ev=0x08099e08 _ZN16CHBParameterListC1Ev=0x0809e100 _ZN16CHBParameterMaskC1Ev=0x0809b4a8 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN19CHBFunctionPropertyC2Ev=0x080a0594 */

#pragma interface

class CHBFunctionBase {
public:
    CHBFunctionBase();
    virtual ~CHBFunctionBase();

    int m_4[34];
};

class CHBParameterList {
public:
    CHBParameterList();

    int m_0;
};

class CHBParameterMask {
public:
    CHBParameterMask();

    int m_0;
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();

    int m_0;
};

class CHBFunctionProperty : public CHBFunctionBase {
public:
    CHBFunctionProperty();
    virtual ~CHBFunctionProperty();

private:
    CHBParameterList m_140;
    int m_144[4];
    CHBParameterList m_160;
    int m_164[4];
    CHBParameterMask m_180;
    int m_184[2];
    int m_192;
    int m_196;
    int m_200;
    int m_204;
    CPersistenceIntArray m_208;
    int m_212[3];
    int m_224;
    int m_228;
};

CHBFunctionProperty::CHBFunctionProperty()
    : m_192(0), m_196(0), m_200(0), m_204(0), m_224(0), m_228(0)
{
}

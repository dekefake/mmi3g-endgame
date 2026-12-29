/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN18CWaveSetUpProperty5resetEv=0x08552018 _ZN20CSynDataInfoProperty5resetEv=0x08551cd0 _ZN24CWaveSynthesizerProperty5resetEv=0x0855267c _ZN29CSynDataInfoPropertySelection5resetEv=0x08552b8c */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBFunctionPropArray.h"
#include "../CHBParaTag.h"
#include "CHBParameterPointerList.h"

class CSynDataInfoProperty : public CHBFunctionPropUnclassified {
public:
    CSynDataInfoProperty();
    virtual ~CSynDataInfoProperty();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CSynDataInfoPropertySelection : public CHBFunctionPropArray {
public:
    CSynDataInfoPropertySelection();
    virtual ~CSynDataInfoPropertySelection();
    virtual void reset();

private:
    CHBParameterPointerList m_values;
};

class CWaveSetUpProperty : public CHBFunctionPropUnclassified {
public:
    CWaveSetUpProperty();
    virtual ~CWaveSetUpProperty();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CWaveSynthesizerProperty : public CHBFunctionPropUnclassified {
public:
    CWaveSynthesizerProperty();
    virtual ~CWaveSynthesizerProperty();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

void CSynDataInfoProperty::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CSynDataInfoPropertySelection::reset()
{
    vf2c();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
    m_196 = 0;
}

void CWaveSetUpProperty::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_196 = 0;
}

void CWaveSynthesizerProperty::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN19CTelephoneRecordc4f5resetEv=0x090171b8 _ZN19CTelephoneRecordc525resetEv=0x090179b8 _ZN19CTelephoneRecordc545resetEv=0x09017b8c _ZN21CTelephoneFunction1075resetEv=0x09019f58 _ZN21CTelephoneFunction1135resetEv=0x0900d960 _ZN21CTelephoneFunction1165resetEv=0x0900dfb4 _ZN21CTelephoneFunction1175resetEv=0x09019f00 _ZN21CTelephoneFunction2545resetEv=0x09019cdc _ZN21CTelephoneFunction4245resetEv=0x09010c6c _ZN21CTelephoneFunction4625resetEv=0x0901a0f0 _ZN21CTelephoneFunction4665resetEv=0x09011cac _ZN21CTelephoneFunction4915resetEv=0x090121d0 _ZN21CTelephoneFunction5115resetEv=0x09013ee8 _ZN21CTelephoneFunction5145resetEv=0x090140e0 _ZN21CTelephoneFunction5585resetEv=0x0901a024 _ZN21CTelephoneFunction6055resetEv=0x09019588 _ZN21CTelephoneFunctionc115resetEv=0x09016c14 */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBFunctionPropArray.h"
#include "../CHBFunctionPropRecord.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBParaBool.h"
#include "CHBParameterPointerList.h"

class CTelephoneFunction107 : public CHBFunctionPropArray {
public:
    CTelephoneFunction107();
    virtual ~CTelephoneFunction107();
    virtual void reset();

private:
    int m_348[96];
    CHBParameterPointerList m_values;
};

class CTelephoneFunction113 : public CHBFunctionPropUnclassified {
public:
    CTelephoneFunction113();
    virtual ~CTelephoneFunction113();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CTelephoneFunction116 : public CHBFunctionPropUnclassified {
public:
    CTelephoneFunction116();
    virtual ~CTelephoneFunction116();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CTelephoneFunction117 : public CHBFunctionPropArray {
public:
    CTelephoneFunction117();
    virtual ~CTelephoneFunction117();
    virtual void reset();

private:
    int m_348[96];
    CHBParameterPointerList m_values;
};

class CTelephoneFunction254 : public CHBFunctionPropArray {
public:
    CTelephoneFunction254();
    virtual ~CTelephoneFunction254();
    virtual void reset();

private:
    int m_348[48];
    CHBParameterPointerList m_values;
};

class CTelephoneFunction424 : public CHBFunctionPropRecord {
public:
    CTelephoneFunction424();
    virtual ~CTelephoneFunction424();
    virtual void reset();

private:
    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
};

class CTelephoneFunction462 : public CHBFunctionPropArray {
public:
    CTelephoneFunction462();
    virtual ~CTelephoneFunction462();
    virtual void reset();

private:
    int m_348[20];
    CHBParameterPointerList m_values;
};

class CTelephoneFunction466 : public CHBFunctionPropRecord {
public:
    CTelephoneFunction466();
    virtual ~CTelephoneFunction466();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CTelephoneFunction491 : public CHBFunctionPropRecord {
public:
    CTelephoneFunction491();
    virtual ~CTelephoneFunction491();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CTelephoneFunction511 : public CHBFunctionPropRecord {
public:
    CTelephoneFunction511();
    virtual ~CTelephoneFunction511();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CTelephoneFunction514 : public CHBFunctionPropRecord {
public:
    CTelephoneFunction514();
    virtual ~CTelephoneFunction514();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CTelephoneFunction558 : public CHBFunctionPropArray {
public:
    CTelephoneFunction558();
    virtual ~CTelephoneFunction558();
    virtual void reset();

private:
    int m_348[40];
    CHBParameterPointerList m_values;
};

class CTelephoneFunction605 : public CHBFunctionPropArray {
public:
    CTelephoneFunction605();
    virtual ~CTelephoneFunction605();
    virtual void reset();

private:
    int m_348[60];
    CHBParameterPointerList m_values;
};

class CTelephoneFunctionc11 : public CHBFunctionPropUnclassified {
public:
    CTelephoneFunctionc11();
    virtual ~CTelephoneFunctionc11();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CTelephoneRecordc4f : public CHBFunctionPropRecord {
public:
    CTelephoneRecordc4f();
    virtual ~CTelephoneRecordc4f();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaBool m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CTelephoneRecordc52 : public CHBFunctionPropRecord {
public:
    CTelephoneRecordc52();
    virtual ~CTelephoneRecordc52();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaTag m_parameter4;
};

class CTelephoneRecordc54 : public CHBFunctionPropRecord {
public:
    CTelephoneRecordc54();
    virtual ~CTelephoneRecordc54();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

void CTelephoneFunction107::reset()
{
    vf2c();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
    m_196 = 0;
}

void CTelephoneFunction113::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CTelephoneFunction116::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CTelephoneFunction117::reset()
{
    vf2c();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
    m_196 = 0;
}

void CTelephoneFunction254::reset()
{
    vf2c();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
    m_196 = 0;
}

void CTelephoneFunction424::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CTelephoneFunction462::reset()
{
    vf2c();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
    m_196 = 0;
}

void CTelephoneFunction466::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CTelephoneFunction491::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CTelephoneFunction511::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

void CTelephoneFunction514::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CTelephoneFunction558::reset()
{
    vf2c();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
    m_196 = 0;
}

void CTelephoneFunction605::reset()
{
    vf2c();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
    m_196 = 0;
}

void CTelephoneFunctionc11::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CTelephoneRecordc4f::reset()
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

void CTelephoneRecordc52::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CTelephoneRecordc54::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

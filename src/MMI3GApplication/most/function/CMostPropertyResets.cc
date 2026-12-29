/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN14CMostRecordd205resetEv=0x08374ae4 _ZN22CMostCommonFunction1045resetEv=0x08e40408 _ZN22CMostCommonFunctionFE55resetEv=0x08e41f24 _ZN27CMostServiceRequestFunction5resetEv=0x08feca18 _ZN30CMostRecordd20LogFuncPropArray5resetEv=0x08374be4 _ZN32CMostProperty424LogFuncPropArray5resetEv=0x0850b93c _ZN33CMostProperty424LogFuncPropArray25resetEv=0x0850b8e8 _ZN33CMostProperty424LogFuncPropArray35resetEv=0x0850b814 _ZN33CMostProperty424LogFuncPropArray45resetEv=0x0850b9e4 _ZN33CMostProperty424LogFuncPropArray55resetEv=0x0850b990 _ZN33CMostProperty424LogFuncPropArray65resetEv=0x0850b5c0 */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBLogFuncPropArray.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBParameterPointerList.h"

class CMostCommonFunction104 : public CHBFunctionPropUnclassified {
public:
    CMostCommonFunction104();
    virtual ~CMostCommonFunction104();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostCommonFunctionFE5 : public CHBFunctionPropUnclassified {
public:
    CMostCommonFunctionFE5();
    virtual ~CMostCommonFunctionFE5();
    virtual void reset();

private:
    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostProperty424LogFuncPropArray : public CHBLogFuncPropArray {
public:
    CMostProperty424LogFuncPropArray();
    virtual ~CMostProperty424LogFuncPropArray();
    virtual void reset();

private:
    int m_440[96];
    CHBParameterPointerList m_values;
};

class CMostProperty424LogFuncPropArray2 : public CHBLogFuncPropArray {
public:
    CMostProperty424LogFuncPropArray2();
    virtual ~CMostProperty424LogFuncPropArray2();
    virtual void reset();

private:
    int m_440[96];
    CHBParameterPointerList m_values;
};

class CMostProperty424LogFuncPropArray3 : public CHBLogFuncPropArray {
public:
    CMostProperty424LogFuncPropArray3();
    virtual ~CMostProperty424LogFuncPropArray3();
    virtual void reset();

private:
    int m_440[48];
    CHBParameterPointerList m_values;
};

class CMostProperty424LogFuncPropArray4 : public CHBLogFuncPropArray {
public:
    CMostProperty424LogFuncPropArray4();
    virtual ~CMostProperty424LogFuncPropArray4();
    virtual void reset();

private:
    int m_440[20];
    CHBParameterPointerList m_values;
};

class CMostProperty424LogFuncPropArray5 : public CHBLogFuncPropArray {
public:
    CMostProperty424LogFuncPropArray5();
    virtual ~CMostProperty424LogFuncPropArray5();
    virtual void reset();

private:
    int m_440[40];
    CHBParameterPointerList m_values;
};

class CMostProperty424LogFuncPropArray6 : public CHBLogFuncPropArray {
public:
    CMostProperty424LogFuncPropArray6();
    virtual ~CMostProperty424LogFuncPropArray6();
    virtual void reset();

private:
    int m_440[60];
    CHBParameterPointerList m_values;
};

class CMostRecordd20 : public CHBLogFuncPropArray {
public:
    CMostRecordd20();
    virtual ~CMostRecordd20();
    virtual void reset();

private:
    int m_440[42];
    CHBParameterPointerList m_values;
};

class CMostRecordd20LogFuncPropArray : public CHBLogFuncPropArray {
public:
    CMostRecordd20LogFuncPropArray();
    virtual ~CMostRecordd20LogFuncPropArray();
    virtual void reset();

private:
    int m_440[42];
    CHBParameterPointerList m_values;
};

class CMostServiceRequestFunction : public CHBFunctionPropUnclassified {
public:
    CMostServiceRequestFunction();
    virtual ~CMostServiceRequestFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaStream m_parameter4;
    CHBParaTag m_parameter5;
};

void CMostCommonFunction104::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CMostCommonFunctionFE5::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CMostProperty424LogFuncPropArray::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CMostProperty424LogFuncPropArray2::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CMostProperty424LogFuncPropArray3::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CMostProperty424LogFuncPropArray4::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CMostProperty424LogFuncPropArray5::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CMostProperty424LogFuncPropArray6::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CMostRecordd20::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CMostRecordd20LogFuncPropArray::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CMostServiceRequestFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

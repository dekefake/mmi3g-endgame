/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN19CMostMmeFunction1165resetEv=0x09004a84 _ZN19CMostMmeFunction1235resetEv=0x090059b0 _ZN19CMostMmeFunction1245resetEv=0x09005d94 _ZN34CAvSourceMethod103LogFuncPropArray5resetEv=0x0904ff4c _ZN37CMediaPlayerMethod111LogFuncPropArray5resetEv=0x092075f4 _ZN38CMediaPlayerMethod111LogFuncPropArray25resetEv=0x092075a0 _ZN47CExternalMediaPlayerProperty104LogFuncPropArray5resetEv=0x0875024c */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBLogFuncPropArray.h"
#include "../CHBParaTag.h"
#include "CHBParameterPointerList.h"

class CAvSourceMethod103LogFuncPropArray : public CHBLogFuncPropArray {
public:
    CAvSourceMethod103LogFuncPropArray();
    virtual ~CAvSourceMethod103LogFuncPropArray();
    virtual void reset();

private:
    CHBParameterPointerList m_values;
};

class CExternalMediaPlayerProperty104LogFuncPropArray : public CHBLogFuncPropArray {
public:
    CExternalMediaPlayerProperty104LogFuncPropArray();
    virtual ~CExternalMediaPlayerProperty104LogFuncPropArray();
    virtual void reset();

private:
    int m_440[36];
    CHBParameterPointerList m_values;
};

class CMediaPlayerMethod111LogFuncPropArray : public CHBLogFuncPropArray {
public:
    CMediaPlayerMethod111LogFuncPropArray();
    virtual ~CMediaPlayerMethod111LogFuncPropArray();
    virtual void reset();

private:
    int m_440[60];
    CHBParameterPointerList m_values;
};

class CMediaPlayerMethod111LogFuncPropArray2 : public CHBLogFuncPropArray {
public:
    CMediaPlayerMethod111LogFuncPropArray2();
    virtual ~CMediaPlayerMethod111LogFuncPropArray2();
    virtual void reset();

private:
    int m_440[60];
    CHBParameterPointerList m_values;
};

class CMostMmeFunction116 : public CHBFunctionPropUnclassified {
public:
    CMostMmeFunction116();
    virtual ~CMostMmeFunction116();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostMmeFunction123 : public CHBFunctionPropUnclassified {
public:
    CMostMmeFunction123();
    virtual ~CMostMmeFunction123();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostMmeFunction124 : public CHBFunctionPropUnclassified {
public:
    CMostMmeFunction124();
    virtual ~CMostMmeFunction124();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

void CAvSourceMethod103LogFuncPropArray::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CExternalMediaPlayerProperty104LogFuncPropArray::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CMediaPlayerMethod111LogFuncPropArray::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CMediaPlayerMethod111LogFuncPropArray2::reset()
{
    CHBLogFuncBase::reset();
    for (int i = 0; i < m_maxSize; i++)
        m_values[i]->initialize();
}

void CMostMmeFunction116::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CMostMmeFunction123::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CMostMmeFunction124::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

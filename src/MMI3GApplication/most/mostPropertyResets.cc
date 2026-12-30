/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

#include "mostPropertyReset.h"

class CRecorderPropertycff : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_084fa340");

private:
    CHBParameter m_332;
    int m_344[3];
    CHBParameter m_356;
    int m_368[3];
    CHBParameter m_380;
};

void CRecorderPropertycff::reset()
{
    vf2c();
    m_332.initialize();
    m_356.initialize();
    m_380.initialize();
    m_196 = 0;
}

class CRecorderPropertye00 : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_084fa634");

private:
    CHBParameter m_332;
    int m_344[3];
    CHBParameter m_356;
    int m_368[3];
    CHBParameter m_380;
};

void CRecorderPropertye00::reset()
{
    vf2c();
    m_332.initialize();
    m_356.initialize();
    m_380.initialize();
    m_196 = 0;
}

class CWaveReActionProperty : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_085523ac");

private:
    CHBParameter m_252;
    int m_264[3];
    CHBParameter m_276;
    int m_288[3];
    CHBParameter m_300;
};

void CWaveReActionProperty::reset()
{
    vf2c();
    m_252.initialize();
    m_276.initialize();
    m_300.initialize();
    m_196 = 0;
}

class CNetworkMasterProperty : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_08de6784");

private:
    CHBParameter m_252;
};

void CNetworkMasterProperty::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CMostCommonFunction100 : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_08e3fa7c");

private:
    CHBParameter m_332;
    int m_344[3];
    CHBParameter m_356;
    int m_368[3];
    CHBParameter m_380;
};

void CMostCommonFunction100::reset()
{
    vf2c();
    m_332.initialize();
    m_356.initialize();
    m_380.initialize();
    m_196 = 0;
}

class CObjectPushFunctionc10 : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_09006c58");

private:
    CHBParameter m_332;
};

void CObjectPushFunctionc10::reset()
{
    vf2c();
    m_332.initialize();
    m_196 = 0;
}

class CResourceFunction3 : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_0904d9e4");

private:
    CHBParameter m_332;
    int m_344[3];
    CHBParameter m_356;
    int m_368[3];
    CHBParameter m_380;
};

void CResourceFunction3::reset()
{
    vf2c();
    m_332.initialize();
    m_356.initialize();
    m_380.initialize();
    m_196 = 0;
}

class CMMIStateProperty : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_0921088c");

private:
    CHBParameter m_252;
};

void CMMIStateProperty::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CSystemStateProperty : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_09210a1c");

private:
    CHBParameter m_252;
};

void CSystemStateProperty::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CShutDownStateProperty : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_09210bac");

private:
    CHBParameter m_252;
};

void CShutDownStateProperty::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CDiagnosisProperty : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_09210ddc");

private:
    CHBParameter m_332;
    int m_344[3];
    CHBParameter m_356;
    int m_368[3];
    CHBParameter m_380;
};

void CDiagnosisProperty::reset()
{
    vf2c();
    m_332.initialize();
    m_356.initialize();
    m_380.initialize();
    m_196 = 0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

#include "mostPropertyReset.h"

class CTelephoneFunction110 : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_0900d1a8");

private:
    CHBParameter m_332;
    int m_344[3];
    CHBParameter m_356;
    int m_368[14];
    CHBParameter m_424;
};

void CTelephoneFunction110::reset()
{
    vf2c();
    m_332.initialize();
    m_356.initialize();
    m_424.initialize();
    m_196 = 0;
}

class CTelephoneFunction202 : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_0900e718");

private:
    CHBParameter m_252;
};

void CTelephoneFunction202::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CTelephoneFunction252 : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_0900ee3c");

private:
    CHBParameter m_252;
};

void CTelephoneFunction252::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CTelephoneFunction400 : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_0900fd28");

private:
    CHBParameter m_252;
};

void CTelephoneFunction400::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CTelephoneFunction420 : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_090107a0");

private:
    CHBParameter m_252;
};

void CTelephoneFunction420::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CTelephoneFunction422 : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_090108fc");

private:
    CHBParameter m_252;
};

void CTelephoneFunction422::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CTelephoneFunction423 : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_09010a34");

private:
    CHBParameter m_252;
};

void CTelephoneFunction423::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CTelephoneFunction426 : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_09010e64");

private:
    CHBParameter m_252;
};

void CTelephoneFunction426::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CTelephoneFunction427 : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_09010ff8");

private:
    CHBParameter m_252;
};

void CTelephoneFunction427::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CTelephoneFunction441 : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_090113f0");

private:
    CHBParameter m_252;
};

void CTelephoneFunction441::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CTelephoneFunction446 : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_09011a84");

private:
    CHBParameter m_252;
};

void CTelephoneFunction446::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CTelephoneRecord490 : public CMostRecordFunction {
public:
    virtual void reset() __asm__("FUN_09011f74");

private:
    CHBParameter m_340;
    int m_352[3];
    CHBParameter m_364;
    int m_376[3];
    CHBParameter m_388;
};

void CTelephoneRecord490::reset()
{
    vf2c();
    m_340.initialize();
    m_364.initialize();
    m_388.initialize();
    m_196 = 0;
}

class CTelephoneRecord510 : public CMostRecordFunction {
public:
    virtual void reset() __asm__("FUN_09013c60");

private:
    CHBParameter m_340;
    int m_352[3];
    CHBParameter m_364;
    int m_376[3];
    CHBParameter m_388;
};

void CTelephoneRecord510::reset()
{
    vf2c();
    m_340.initialize();
    m_364.initialize();
    m_388.initialize();
    m_196 = 0;
}

class CTelephoneFunctionc00 : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_0901632c");

private:
    CHBParameter m_332;
};

void CTelephoneFunctionc00::reset()
{
    vf2c();
    m_332.initialize();
    m_196 = 0;
}

class CTelephoneFunctionc01 : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_090164f8");

private:
    CHBParameter m_332;
};

void CTelephoneFunctionc01::reset()
{
    vf2c();
    m_332.initialize();
    m_196 = 0;
}

class CTelephoneFunctionc20 : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_09016e3c");

private:
    CHBParameter m_332;
};

void CTelephoneFunctionc20::reset()
{
    vf2c();
    m_332.initialize();
    m_196 = 0;
}

class CTelephoneRecordc50 : public CMostRecordFunction {
public:
    virtual void reset() __asm__("FUN_090173cc");

private:
    CHBParameter m_340;
    int m_352[3];
    CHBParameter m_364;
    int m_376[3];
    CHBParameter m_388;
};

void CTelephoneRecordc50::reset()
{
    vf2c();
    m_340.initialize();
    m_364.initialize();
    m_388.initialize();
    m_196 = 0;
}

class CTelephoneFunctionf00 : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_09017f90");

private:
    CHBParameter m_332;
};

void CTelephoneFunctionf00::reset()
{
    vf2c();
    m_332.initialize();
    m_196 = 0;
}

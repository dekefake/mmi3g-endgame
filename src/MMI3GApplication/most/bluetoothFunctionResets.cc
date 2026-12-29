/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

#include "mostPropertyReset.h"

class CMostBluetoothStatusFunction : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_08fea404");

private:
    CHBParameter m_332;
    int m_344[3];
    CHBParameter m_356;
    int m_368[3];
    CHBParameter m_380;
};

void CMostBluetoothStatusFunction::reset()
{
    vf2c();
    m_332.initialize();
    m_356.initialize();
    m_380.initialize();
    m_196 = 0;
}

class CBluetoothFblockBdAddress : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_08fea648");

private:
    CHBParameter m_332;
    int m_344[3];
    CHBParameter m_356;
    int m_368[3];
    CHBParameter m_380;
};

void CBluetoothFblockBdAddress::reset()
{
    vf2c();
    m_332.initialize();
    m_356.initialize();
    m_380.initialize();
    m_196 = 0;
}

class CMostClassOfDeviceFunction : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_08feb4d8");

private:
    CHBParameter m_332;
    int m_344[3];
    CHBParameter m_356;
    int m_368[3];
    CHBParameter m_380;
};

void CMostClassOfDeviceFunction::reset()
{
    vf2c();
    m_332.initialize();
    m_356.initialize();
    m_380.initialize();
    m_196 = 0;
}

class CMostUserFriendlyNameFunction : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_08feb6c4");

private:
    CHBParameter m_252;
};

void CMostUserFriendlyNameFunction::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CBluetoothFblockAccessibleMode : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_08febc20");

private:
    CHBParameter m_252;
};

void CBluetoothFblockAccessibleMode::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CBluetoothFblockSecurityMode : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_08fed698");

private:
    CHBParameter m_252;
    int m_264[3];
    CHBParameter m_276;
    int m_288[3];
    CHBParameter m_300;
};

void CBluetoothFblockSecurityMode::reset()
{
    vf2c();
    m_252.initialize();
    m_276.initialize();
    m_300.initialize();
    m_196 = 0;
}

class CBluetoothFblockConnectionRole : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_08fedde0");

private:
    CHBParameter m_252;
    int m_264[3];
    CHBParameter m_276;
    int m_288[3];
    CHBParameter m_300;
};

void CBluetoothFblockConnectionRole::reset()
{
    vf2c();
    m_252.initialize();
    m_276.initialize();
    m_300.initialize();
    m_196 = 0;
}

class CBluetoothFblockInquiryMode : public CMostTextProperty {
public:
    virtual void reset() __asm__("FUN_08feee4c");

private:
    CHBParameter m_252;
};

void CBluetoothFblockInquiryMode::reset()
{
    vf2c();
    m_252.initialize();
    m_196 = 0;
}

class CBluetoothFunctionC10 : public CMostValueProperty {
public:
    virtual void reset() __asm__("FUN_08fef404");

private:
    CHBParameter m_332;
    int m_344[9];
    CHBParameter m_380;
    int m_392[9];
    CHBParameter m_428;
};

void CBluetoothFunctionC10::reset()
{
    vf2c();
    m_332.initialize();
    m_380.initialize();
    m_428.initialize();
    m_196 = 0;
}

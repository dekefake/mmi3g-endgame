/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CProxyHandleC1Ev=0x08defd08 _ZN17SHbStrings83d0710C1Ev=0x083d0710 _ZN17SSmsRecord8968b88C1Ev=0x08968b88 _ZN22CHBComponentLoadStatusC1Ev=0x08092a34 _ZN25CBluetoothServiceInstanceC1Ev=0x089cd4a0 */
#include "CHBString.h"

class CHBComponentLoadStatus {
public:
    CHBComponentLoadStatus();

private:
    CHBString m_0;
    CHBString m_4;
};

CHBComponentLoadStatus::CHBComponentLoadStatus()
{
}

class SHbStrings83d0710 {
public:
    SHbStrings83d0710();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

SHbStrings83d0710::SHbStrings83d0710()
{
}

class SSmsRecord8968b88 {
public:
    SSmsRecord8968b88();

private:
    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
};

SSmsRecord8968b88::SSmsRecord8968b88() : m_0(1), m_4(0), m_8(0)
{
}

class CBluetoothServiceInstance {
public:
    CBluetoothServiceInstance();

private:
    CHBString m_0;
    CHBString m_4;
};

CBluetoothServiceInstance::CBluetoothServiceInstance()
{
}

class CProxyHandle {
public:
    CProxyHandle();

private:
    int m_0;
    int m_4;
    int m_8;
};

CProxyHandle::CProxyHandle() : m_0(0x7fff), m_4(-1), m_8(0xffff)
{
}

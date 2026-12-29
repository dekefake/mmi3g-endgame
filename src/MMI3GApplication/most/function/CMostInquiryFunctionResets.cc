/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN20CMostInquiryFunction5resetEv=0x08fea928 _ZN20CMostInquiryFunction12resetSessionEP16CHBMethodSession=0x08fea9e0 _ZN33CMostCancelAuthenticationFunction5resetEv=0x08feabf8 _ZN33CMostCancelAuthenticationFunction12resetSessionEP16CHBMethodSession=0x08feac80 _ZN33CMostRemoveAuthenticationFunction5resetEv=0x08feae70 _ZN33CMostRemoveAuthenticationFunction12resetSessionEP16CHBMethodSession=0x08feaf14 _ZN23CMostSetPasskeyFunction5resetEv=0x08feb1ec _ZN23CMostSetPasskeyFunction12resetSessionEP16CHBMethodSession=0x08feb2ac _ZN27CMostConnectServiceFunction5resetEv=0x08febeec _ZN27CMostConnectServiceFunction12resetSessionEP16CHBMethodSession=0x08febf98 _ZN30CMostDisconnectServiceFunction5resetEv=0x08fec1d4 _ZN30CMostDisconnectServiceFunction12resetSessionEP16CHBMethodSession=0x08fec26c _ZN26CMostConnectDeviceFunction5resetEv=0x08fec494 _ZN26CMostConnectDeviceFunction12resetSessionEP16CHBMethodSession=0x08fec538 _ZN29CMostDisconnectDeviceFunction5resetEv=0x08fec744 _ZN29CMostDisconnectDeviceFunction12resetSessionEP16CHBMethodSession=0x08fec7e8 _ZN28CMostServiceResponseFunction5resetEv=0x08fecdd8 _ZN28CMostServiceResponseFunction12resetSessionEP16CHBMethodSession=0x08fece90 _ZN31CMostSetBluetoothEnableFunction5resetEv=0x08fed19c _ZN31CMostSetBluetoothEnableFunction12resetSessionEP16CHBMethodSession=0x08fed248 _ZN31CMostCheckAntennaStatusFunction5resetEv=0x08fed44c _ZN31CMostCheckAntennaStatusFunction12resetSessionEP16CHBMethodSession=0x08fed4d4 _ZN26CMostSetDeviceNameFunction5resetEv=0x08fee0ec _ZN26CMostSetDeviceNameFunction12resetSessionEP16CHBMethodSession=0x08fee198 _ZN22CMostAddDeviceFunction5resetEv=0x08fee3c0 _ZN22CMostAddDeviceFunction12resetSessionEP16CHBMethodSession=0x08fee464 _ZN29CMostSetDefaultDeviceFunction5resetEv=0x08fee694 _ZN29CMostSetDefaultDeviceFunction12resetSessionEP16CHBMethodSession=0x08fee740 _ZN30CMostKickDefaultDeviceFunction5resetEv=0x08fee960 _ZN30CMostKickDefaultDeviceFunction12resetSessionEP16CHBMethodSession=0x08feea04 _ZN27CMostSetDeviceTrustFunction5resetEv=0x08feec50 _ZN27CMostSetDeviceTrustFunction12resetSessionEP16CHBMethodSession=0x08feecfc _ZN27CMostServiceListGetFunction5resetEv=0x08fef0b0 _ZN27CMostServiceListGetFunction12resetSessionEP16CHBMethodSession=0x08fef148 _ZN36CMostConnectBTPhoneConnectorFunction5resetEv=0x08fef754 _ZN36CMostConnectBTPhoneConnectorFunction12resetSessionEP16CHBMethodSession=0x08fef7f8 _ZN39CMostDisconnectBTPhoneConnectorFunction5resetEv=0x08fef9fc _ZN39CMostDisconnectBTPhoneConnectorFunction12resetSessionEP16CHBMethodSession=0x08fefa94 */

#pragma interface
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"
#include "CHBParaBool.h"

class CMostInquiryFunction : public CHBFunctionMethodUnclassified {
public:
    CMostInquiryFunction();
    virtual ~CMostInquiryFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostCancelAuthenticationFunction : public CHBFunctionMethodUnclassified {
public:
    CMostCancelAuthenticationFunction();
    virtual ~CMostCancelAuthenticationFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostRemoveAuthenticationFunction : public CHBFunctionMethodUnclassified {
public:
    CMostRemoveAuthenticationFunction();
    virtual ~CMostRemoveAuthenticationFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostSetPasskeyFunction : public CHBFunctionMethodUnclassified {
public:
    CMostSetPasskeyFunction();
    virtual ~CMostSetPasskeyFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaStream m_parameter4;
    CHBParaBool m_parameter5;
    CHBParaTag m_parameter6;
};

class CMostConnectServiceFunction : public CHBFunctionMethodUnclassified {
public:
    CMostConnectServiceFunction();
    virtual ~CMostConnectServiceFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostDisconnectServiceFunction : public CHBFunctionMethodUnclassified {
public:
    CMostDisconnectServiceFunction();
    virtual ~CMostDisconnectServiceFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostConnectDeviceFunction : public CHBFunctionMethodUnclassified {
public:
    CMostConnectDeviceFunction();
    virtual ~CMostConnectDeviceFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostDisconnectDeviceFunction : public CHBFunctionMethodUnclassified {
public:
    CMostDisconnectDeviceFunction();
    virtual ~CMostDisconnectDeviceFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostServiceResponseFunction : public CHBFunctionMethodUnclassified {
public:
    CMostServiceResponseFunction();
    virtual ~CMostServiceResponseFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaStream m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostSetBluetoothEnableFunction : public CHBFunctionMethodUnclassified {
public:
    CMostSetBluetoothEnableFunction();
    virtual ~CMostSetBluetoothEnableFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostCheckAntennaStatusFunction : public CHBFunctionMethodUnclassified {
public:
    CMostCheckAntennaStatusFunction();
    virtual ~CMostCheckAntennaStatusFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostSetDeviceNameFunction : public CHBFunctionMethodUnclassified {
public:
    CMostSetDeviceNameFunction();
    virtual ~CMostSetDeviceNameFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostAddDeviceFunction : public CHBFunctionMethodUnclassified {
public:
    CMostAddDeviceFunction();
    virtual ~CMostAddDeviceFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostSetDefaultDeviceFunction : public CHBFunctionMethodUnclassified {
public:
    CMostSetDefaultDeviceFunction();
    virtual ~CMostSetDefaultDeviceFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostKickDefaultDeviceFunction : public CHBFunctionMethodUnclassified {
public:
    CMostKickDefaultDeviceFunction();
    virtual ~CMostKickDefaultDeviceFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostSetDeviceTrustFunction : public CHBFunctionMethodUnclassified {
public:
    CMostSetDeviceTrustFunction();
    virtual ~CMostSetDeviceTrustFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostServiceListGetFunction : public CHBFunctionMethodUnclassified {
public:
    CMostServiceListGetFunction();
    virtual ~CMostServiceListGetFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostConnectBTPhoneConnectorFunction : public CHBFunctionMethodUnclassified {
public:
    CMostConnectBTPhoneConnectorFunction();
    virtual ~CMostConnectBTPhoneConnectorFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostDisconnectBTPhoneConnectorFunction : public CHBFunctionMethodUnclassified {
public:
    CMostDisconnectBTPhoneConnectorFunction();
    virtual ~CMostDisconnectBTPhoneConnectorFunction();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

void CMostInquiryFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CMostInquiryFunction::resetSession(CHBMethodSession *session)
{
}

void CMostCancelAuthenticationFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CMostCancelAuthenticationFunction::resetSession(CHBMethodSession *session)
{
}

void CMostRemoveAuthenticationFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostRemoveAuthenticationFunction::resetSession(CHBMethodSession *session)
{
}

void CMostSetPasskeyFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
}

void CMostSetPasskeyFunction::resetSession(CHBMethodSession *session)
{
}

void CMostConnectServiceFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

void CMostConnectServiceFunction::resetSession(CHBMethodSession *session)
{
}

void CMostDisconnectServiceFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CMostDisconnectServiceFunction::resetSession(CHBMethodSession *session)
{
}

void CMostConnectDeviceFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostConnectDeviceFunction::resetSession(CHBMethodSession *session)
{
}

void CMostDisconnectDeviceFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostDisconnectDeviceFunction::resetSession(CHBMethodSession *session)
{
}

void CMostServiceResponseFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CMostServiceResponseFunction::resetSession(CHBMethodSession *session)
{
}

void CMostSetBluetoothEnableFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

void CMostSetBluetoothEnableFunction::resetSession(CHBMethodSession *session)
{
}

void CMostCheckAntennaStatusFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CMostCheckAntennaStatusFunction::resetSession(CHBMethodSession *session)
{
}

void CMostSetDeviceNameFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

void CMostSetDeviceNameFunction::resetSession(CHBMethodSession *session)
{
}

void CMostAddDeviceFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostAddDeviceFunction::resetSession(CHBMethodSession *session)
{
}

void CMostSetDefaultDeviceFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

void CMostSetDefaultDeviceFunction::resetSession(CHBMethodSession *session)
{
}

void CMostKickDefaultDeviceFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostKickDefaultDeviceFunction::resetSession(CHBMethodSession *session)
{
}

void CMostSetDeviceTrustFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

void CMostSetDeviceTrustFunction::resetSession(CHBMethodSession *session)
{
}

void CMostServiceListGetFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CMostServiceListGetFunction::resetSession(CHBMethodSession *session)
{
}

void CMostConnectBTPhoneConnectorFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostConnectBTPhoneConnectorFunction::resetSession(CHBMethodSession *session)
{
}

void CMostDisconnectBTPhoneConnectorFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CMostDisconnectBTPhoneConnectorFunction::resetSession(CHBMethodSession *session)
{
}

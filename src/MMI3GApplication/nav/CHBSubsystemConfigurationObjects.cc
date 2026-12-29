/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CHBSubsystemConfiguration=0x09856908 _ZN25CHBSubsystemConfigurationD0Ev=0x08de03f0 _ZdlPv=0x0807e414 _ZTV29CSubsystemConfigurationObject=0x09856974 _ZN33CSubsystemConfigurationObjectDataD1Ev=0x08de05a0 _ZN29CSubsystemConfigurationObjectD1Ev=0x08de062c _ZN29CSubsystemConfigurationObjectD0Ev=0x08de05fc */

#pragma interface

class CHBSubsystemConfiguration {
public:
    virtual ~CHBSubsystemConfiguration();
};

class CSubsystemConfigurationObjectData {
public:
    ~CSubsystemConfigurationObjectData();

    int m_0;
};

class CSubsystemConfigurationObject {
public:
    virtual ~CSubsystemConfigurationObject();

    CSubsystemConfigurationObjectData m_4;
};

CHBSubsystemConfiguration::~CHBSubsystemConfiguration()
{
}

CSubsystemConfigurationObject::~CSubsystemConfigurationObject()
{
}

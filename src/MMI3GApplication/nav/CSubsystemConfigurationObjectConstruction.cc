/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CSubsystemConfigurationObject=0x09856974 _ZN33CSubsystemConfigurationObjectDataC1Ev=0x08de0580 _ZN29CSubsystemConfigurationObjectC1Eii=0x08de064c */

#pragma interface

class CSubsystemConfigurationObjectData {
public:
    CSubsystemConfigurationObjectData();

    int m_0;
};

class CSubsystemConfigurationObject {
public:
    CSubsystemConfigurationObject(int value1, int value2);
    virtual ~CSubsystemConfigurationObject();

private:
    CSubsystemConfigurationObjectData m_4;
    int m_8[15];
    int m_68;
    int m_72;
    int m_76;
};

CSubsystemConfigurationObject::CSubsystemConfigurationObject(int value1, int value2)
{
    m_72 = value1;
    m_68 = 0;
    m_76 = value2;
}

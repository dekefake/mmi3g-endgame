/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CHBSubsystemConfiguration=0x09856908 _ZN25CHBSubsystemConfigurationC1Ev=0x08de03a0 _ZTV13CClientLogger=0x09856908 _ZN13CClientLoggerD2Ev=0x08de03c0 _ZN25CHBSubsystemConfigurationD1Ev=0x08de03d8 */

#pragma interface

class CClientLogger {
public:
    virtual ~CClientLogger();
};

class CHBSubsystemConfiguration {
public:
    CHBSubsystemConfiguration();
    virtual ~CHBSubsystemConfiguration();

    int m_4;
    int m_8;
    int m_12;
};

CHBSubsystemConfiguration::CHBSubsystemConfiguration()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CClientLogger::~CClientLogger()
{
}

CHBSubsystemConfiguration::~CHBSubsystemConfiguration()
{
}

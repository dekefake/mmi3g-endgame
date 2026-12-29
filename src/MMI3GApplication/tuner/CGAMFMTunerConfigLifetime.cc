/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGAMFMTunerConfig=0x094908f0 _ZN20CAMFMTunerConfigDataD1Ev=0x0834bcd8 _ZN21CAMFMTunerConfigData2D1Ev=0x0834bb10 _ZN17CGAMFMTunerConfigD1Ev=0x0834bd34 _ZN17CGAMFMTunerConfigD0Ev=0x0834bcf0 _ZdlPv=0x0807e414 _ZN17CGAMFMTunerConfigD2Ev=0x0834bd70 */

#pragma interface

class CAMFMTunerConfigData {
public:
    ~CAMFMTunerConfigData();

    int m_0;
};

class CAMFMTunerConfigData2 {
public:
    ~CAMFMTunerConfigData2();

    int m_0;
};

class CGAMFMTunerConfig {
public:
    virtual ~CGAMFMTunerConfig();

private:
    int m_4[69];
    CAMFMTunerConfigData2 m_280;
    int m_284[7];
    CAMFMTunerConfigData m_312;
};

CGAMFMTunerConfig::~CGAMFMTunerConfig()
{
}

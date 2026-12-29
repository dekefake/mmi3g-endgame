/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CBrowserConfig=0x096587dc _ZN18CBrowserConfigDataD1Ev=0x0868a754 _ZN14CBrowserConfigD0Ev=0x088237a0 _ZdlPv=0x0807e414 */

#pragma interface

class CBrowserConfigData {
public:
    ~CBrowserConfigData();

    int m_0;
};

class CBrowserConfig {
public:
    virtual ~CBrowserConfig();

private:
    CBrowserConfigData m_4;
};

CBrowserConfig::~CBrowserConfig()
{
}

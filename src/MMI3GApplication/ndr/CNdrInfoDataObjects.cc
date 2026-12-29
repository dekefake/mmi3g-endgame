/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CNdrInfoData=0x09554bb4 _ZN11CNdrMessageD1Ev=0x08f51538 _ZN12CNdrInfoDataD0Ev=0x08542cd0 _ZdlPv=0x0807e414 */

#pragma interface

class CNdrMessage {
public:
    ~CNdrMessage();

    int m_0;
};

class CNdrInfoData {
public:
    virtual ~CNdrInfoData();

private:
    int m_4;
    CNdrMessage m_8;
};

CNdrInfoData::~CNdrInfoData()
{
}

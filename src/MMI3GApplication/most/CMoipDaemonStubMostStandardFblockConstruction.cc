/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV33CMoipDaemonStubMostStandardFblock=0x0972824c _ZN19CUsbSourceMethod112D1Ev=0x089f01e4 _ZN19CUsbSourceMethod111D1Ev=0x089eff04 _ZN19CMostStandardFblockD2Ev=0x08e44470 _ZN33CMoipDaemonStubMostStandardFblockD1Ev=0x089f0360 _ZN33CMoipDaemonStubMostStandardFblockD0Ev=0x089f03a8 _ZdlPv=0x0807e414 */

#pragma interface

class CMostStandardFblock {
public:
    virtual ~CMostStandardFblock();

    int m_4[1462];
};

class CUsbSourceMethod112 {
public:
    ~CUsbSourceMethod112();

    int m_0;
};

class CUsbSourceMethod111 {
public:
    ~CUsbSourceMethod111();

    int m_0;
};

class CMoipDaemonStubMostStandardFblock : public CMostStandardFblock {
public:
    virtual ~CMoipDaemonStubMostStandardFblock();

private:
    CUsbSourceMethod111 m_5852;
    int m_5856[136];
    CUsbSourceMethod112 m_6400;
};

CMoipDaemonStubMostStandardFblock::~CMoipDaemonStubMostStandardFblock()
{
}

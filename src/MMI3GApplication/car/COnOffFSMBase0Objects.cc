/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14COnOffFSMBase0=0x096b06dc _ZN14COnOffFSMBase0D1Ev=0x088ebc38 _ZN14COnOffFSMBase0D0Ev=0x088ebc54 _ZdlPv=0x0807e414 */

#pragma interface

class COnOffFSMBase0 {
public:
    virtual ~COnOffFSMBase0();

private:
    int m_4;
};

COnOffFSMBase0::~COnOffFSMBase0()
{
    m_4 = 0;
}

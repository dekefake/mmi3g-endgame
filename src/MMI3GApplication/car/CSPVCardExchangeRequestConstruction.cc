/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CMountpointListD2Ev=0x083d0994 _ZN23CSPVCardExchangeRequestD1Ev=0x091d4128 */

class CMountpointList {
public:
    ~CMountpointList();

    int m_0;
};

class CSPVCardExchangeRequest : public CMountpointList {
public:
    ~CSPVCardExchangeRequest();
};

CSPVCardExchangeRequest::~CSPVCardExchangeRequest()
{
}

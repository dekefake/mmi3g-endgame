/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CChannelListD1Ev=0x0808588c _ZN33CSGTelephonyDeviceSWUpdateRequestD1Ev=0x084dbcd4 */

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CSGTelephonyDeviceSWUpdateRequest {
public:
    ~CSGTelephonyDeviceSWUpdateRequest();

private:
    int m_0;
    CChannelList m_4;
};

CSGTelephonyDeviceSWUpdateRequest::~CSGTelephonyDeviceSWUpdateRequest()
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CDTCPCommunicationManagerResponseC1ERKS_=0x0907fd40 */

class CDTCPCommunicationManagerResponse {
public:
    CDTCPCommunicationManagerResponse(const CDTCPCommunicationManagerResponse &other);

private:
    int m_0;
};

CDTCPCommunicationManagerResponse::CDTCPCommunicationManagerResponse(const CDTCPCommunicationManagerResponse &other)
{
    m_0 = other.m_0;
}

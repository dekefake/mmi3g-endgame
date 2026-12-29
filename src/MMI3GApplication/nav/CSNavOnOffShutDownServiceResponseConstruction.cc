/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CSNavOnOffShutDownServiceResponseC1ERKS_=0x08e459b0 */

class CSNavOnOffShutDownServiceResponse {
public:
    CSNavOnOffShutDownServiceResponse(const CSNavOnOffShutDownServiceResponse &other);

private:
    int m_0;
};

CSNavOnOffShutDownServiceResponse::CSNavOnOffShutDownServiceResponse(const CSNavOnOffShutDownServiceResponse &other)
{
    m_0 = other.m_0;
}

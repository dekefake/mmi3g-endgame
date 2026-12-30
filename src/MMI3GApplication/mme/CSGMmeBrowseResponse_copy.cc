/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CSGMmeBrowseResponseC1ERKS_=0x0845f41c */

class CSGMmeBrowseResponse {
public:
    CSGMmeBrowseResponse(const CSGMmeBrowseResponse &other);

private:
    long long m_0;
    long long m_8;
    int m_16;
    int m_20;
    int m_24;
    long long m_28;
    int m_36;
    long long m_40;
};

CSGMmeBrowseResponse::CSGMmeBrowseResponse(const CSGMmeBrowseResponse &other)
    : m_0(other.m_0),
      m_8(other.m_8),
      m_16(other.m_16),
      m_20(other.m_20),
      m_24(other.m_24),
      m_28(other.m_28),
      m_36(other.m_36),
      m_40(other.m_40)
{
}

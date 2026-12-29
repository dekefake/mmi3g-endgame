/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CSGMostSubsystemResponseC1ERKS_=0x08dd43dc */

class CSGMostSubsystemResponse {
public:
    CSGMostSubsystemResponse(const CSGMostSubsystemResponse &other);

private:
    int m_0;
};

CSGMostSubsystemResponse::CSGMostSubsystemResponse(const CSGMostSubsystemResponse &other)
{
    m_0 = other.m_0;
}

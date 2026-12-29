/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CHBMoipShutdownResponseC1ERKS_=0x08df274c */

class CHBMoipShutdownResponse {
public:
    CHBMoipShutdownResponse(const CHBMoipShutdownResponse &other);

private:
    int m_0;
};

CHBMoipShutdownResponse::CHBMoipShutdownResponse(const CHBMoipShutdownResponse &other)
{
    m_0 = other.m_0;
}

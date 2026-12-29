/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CScoutInOut {
public:
    void setRetry(int retry) __asm__("FUN_0821d484");

private:
    int m_pad0[55];
    int m_retry;
};

void CScoutInOut::setRetry(int retry)
{
    m_retry = retry;
}

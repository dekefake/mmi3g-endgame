/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGMmeRipImpl {
public:
    void abortDeleteJob() __asm__("FUN_083da86c");
    void abortRecursiveDelete(const int &syncAfterAbort) __asm__("FUN_083da9e4");

private:
    int m_0[163];
    int m_syncAfterAbort;
};

void CGMmeRipImpl::abortRecursiveDelete(const int &syncAfterAbort)
{
    m_syncAfterAbort = syncAfterAbort;
    abortDeleteJob();
}

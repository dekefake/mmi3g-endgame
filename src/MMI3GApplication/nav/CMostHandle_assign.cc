/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CMostHandle6assignEyi=0x08defd28 */
class CMostHandle {
public:
    CMostHandle &assign(unsigned long long key, int sender);

private:
    int m_target;
    int m_device;
    int m_session;
};

CMostHandle &CMostHandle::assign(unsigned long long key, int sender)
{
    m_target = sender;
    m_device = -1;
    unsigned long long session = key & 0xffff;
    m_session = session;
    if (m_session != 0xffff)
        m_target = (int)(key >> 32);
    return *this;
}

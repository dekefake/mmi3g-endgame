/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBProxyIndexC1ERK16CHBThreadAddressi=0x080710a8 _ZN16CHBThreadAddressC1ERKS_=0x08073d42 _ZN17CHBInterfaceWatchC1ERK16CHBThreadAddressi=0x08070028 */
struct CHBThreadAddress {
    CHBThreadAddress(const CHBThreadAddress &other);

    int m_0[2];
};

struct CHBInterfaceWatch {
    CHBInterfaceWatch(const CHBThreadAddress &address, int value);

    CHBThreadAddress m_0;
    int m_8;
};

CHBInterfaceWatch::CHBInterfaceWatch(const CHBThreadAddress &address, int value) : m_0(address), m_8(value)
{
}

struct CHBProxyIndex {
    CHBProxyIndex(const CHBThreadAddress &address, int value);

    CHBThreadAddress m_0;
    int m_8;
};

CHBProxyIndex::CHBProxyIndex(const CHBThreadAddress &address, int value) : m_0(address), m_8(value)
{
}

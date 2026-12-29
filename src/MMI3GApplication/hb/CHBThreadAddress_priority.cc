/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN20CHBComponentRegistryC1Ev=0x0806d5e4 _ZN20CHBComponentRegistryD1Ev=0x0806d81c */

class CHBThreadAddress {
public:
    int priority() const __asm__("FUN_0806d704");
};

class CHBComponentRegistry {
public:
    CHBComponentRegistry();
    ~CHBComponentRegistry();
    int priority(const CHBThreadAddress &address) const __asm__("FUN_0806dbfc");

private:
    int m_data[2];
};

int CHBThreadAddress::priority() const
{
    return CHBComponentRegistry().priority(*this);
}

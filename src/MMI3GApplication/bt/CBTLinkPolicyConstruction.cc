/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CBTLinkPolicyC1ERKS_=0x08fafe00 */

class CBTLinkPolicy;

class CSGBluetoothValueA {
public:
    int assign(const CBTLinkPolicy &other) __asm__("FUN_08fafddc");

    int m_0;
};

class CBTLinkPolicy : public CSGBluetoothValueA {
public:
    CBTLinkPolicy(const CBTLinkPolicy &other);
};

CBTLinkPolicy::CBTLinkPolicy(const CBTLinkPolicy &other)
{
    assign(other);
}

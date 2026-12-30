/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN9CDmsWhereC1ERKS_=0x08328cd8 memcpy=0x08049910 */
class CDmsWhere;

class CDmsWhere {
public:
    CDmsWhere(const CDmsWhere &other);
    void retain() __asm__("FUN_08328a90");

    int m_0[2];
};

CDmsWhere::CDmsWhere(const CDmsWhere &other)
{
    *this = other;
    retain();
}

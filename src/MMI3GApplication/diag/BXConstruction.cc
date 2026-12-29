/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CBXBaseC2Ev=0x08c7a8b8 _ZN2BXC1ERKS_=0x08c7aa38 */

class CBXBase {
public:
    CBXBase();

    int m_0;
};

class BX : public CBXBase {
public:
    BX(const BX &other);
};

BX::BX(const BX &other)
{
}

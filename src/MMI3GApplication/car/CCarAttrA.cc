/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CCarAttrAC1ERKS_=0x08707990 */

class CEncoderEvent {
public:
    CEncoderEvent &operator=(const CEncoderEvent &other) __asm__("FUN_08707966");
};

class CCarAttrA : public CEncoderEvent {
public:
    CCarAttrA(const CCarAttrA &other);
};

CCarAttrA::CCarAttrA(const CCarAttrA &other)
{
    CEncoderEvent::operator=(other);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9SCallCapsC1ERKS_=0x08f7c190 */

class CUssdMessage {
public:
    CUssdMessage &operator=(const CUssdMessage &other) __asm__("FUN_08f7c156");
};

class SCallCaps : public CUssdMessage {
public:
    SCallCaps(const SCallCaps &other);
};

SCallCaps::SCallCaps(const SCallCaps &other)
{
    CUssdMessage::operator=(other);
}

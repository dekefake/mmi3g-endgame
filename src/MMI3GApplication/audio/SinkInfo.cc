/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8SinkInfoC1ERKS_=0x091aa394 */

class Attribute184 {
public:
    Attribute184 &operator=(const Attribute184 &other) __asm__("FUN_091aa362");
};

class SinkInfo : public Attribute184 {
public:
    SinkInfo(const SinkInfo &other);
};

SinkInfo::SinkInfo(const SinkInfo &other)
{
    Attribute184::operator=(other);
}

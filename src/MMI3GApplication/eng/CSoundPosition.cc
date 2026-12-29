/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CSoundPositionC1ERKS_=0x091a9fac */

class Attribute12 {
public:
    Attribute12 &operator=(const Attribute12 &other) __asm__("FUN_091a9f8c");
};

class CSoundPosition : public Attribute12 {
public:
    CSoundPosition(const CSoundPosition &other);
};

CSoundPosition::CSoundPosition(const CSoundPosition &other)
{
    Attribute12::operator=(other);
}

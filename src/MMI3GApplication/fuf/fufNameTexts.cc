/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

class CPatBranchNode {
public:
    CHBString name() const __asm__("FUN_08e612d8");
    CHBString name2() const __asm__("FUN_08e61320");
};

class CConstituentPath {
public:
    CHBString name() const __asm__("FUN_08e61c54");
    CHBString name2() const __asm__("FUN_08e61cdc");
    CHBString name3() const __asm__("FUN_08e61d04");
};

class CConstituentNode {
public:
    CHBString name() const __asm__("FUN_08e620cc");
    CHBString name2() const __asm__("FUN_08e620f4");
};

class CConstituentPathBase {
public:
    CHBString name() const __asm__("FUN_08e63ff8");
};

class CLeaveSubgraphCmd {
public:
    CHBString name() const __asm__("FUN_08e64264");
};

class SPatternSource {
public:
    CHBString name() const __asm__("FUN_08e66808");
};

class CFufConstituentPath {
public:
    CHBString name() const __asm__("FUN_08e77138");
};

extern const char patBranchNodeNameText[] __asm__("s_0986d854");
extern const char patBranchNodeName2Text[] __asm__("s_0986d85c");
extern const char constituentPathNameText[] __asm__("d_0986d8c8");
extern const char constituentPathName2Text[] __asm__("d_0986d8cc");
extern const char constituentPathName3Text[] __asm__("s_0986d8d0");
extern const char constituentNodeNameText[] __asm__("s_0986d944");
extern const char constituentNodeName2Text[] __asm__("s_0986d954");
extern const char constituentPathBaseNameText[] __asm__("d_0986dabc");
extern const char leaveSubgraphCmdNameText[] __asm__("d_0986db10");
extern const char patternSourceNameText[] __asm__("d_0986e028");
extern const char fufConstituentPathNameText[] __asm__("d_0986f018");

CHBString CPatBranchNode::name() const
{
    return CHBString(patBranchNodeNameText);
}

CHBString CPatBranchNode::name2() const
{
    return CHBString(patBranchNodeName2Text);
}

CHBString CConstituentPath::name() const
{
    return CHBString(constituentPathNameText);
}

CHBString CConstituentPath::name2() const
{
    return CHBString(constituentPathName2Text);
}

CHBString CConstituentPath::name3() const
{
    return CHBString(constituentPathName3Text);
}

CHBString CConstituentNode::name() const
{
    return CHBString(constituentNodeNameText);
}

CHBString CConstituentNode::name2() const
{
    return CHBString(constituentNodeName2Text);
}

CHBString CConstituentPathBase::name() const
{
    return CHBString(constituentPathBaseNameText);
}

CHBString CLeaveSubgraphCmd::name() const
{
    return CHBString(leaveSubgraphCmdNameText);
}

CHBString SPatternSource::name() const
{
    return CHBString(patternSourceNameText);
}

CHBString CFufConstituentPath::name() const
{
    return CHBString(fufConstituentPathNameText);
}

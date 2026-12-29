/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTNodeState;

class CHBMOSTNodeStateList {
public:
    CHBMOSTNodeState &doAt(int index) __asm__("FUN_080864e4");
    CHBMOSTNodeState &at(int index) __asm__("FUN_08086518");
};

CHBMOSTNodeState &CHBMOSTNodeStateList::at(int index)
{
    return doAt(index);
}

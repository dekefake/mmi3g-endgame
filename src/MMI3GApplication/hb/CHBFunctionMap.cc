/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostFunctionEntry;

class CMostFunctionMap {
public:
    const CMostFunctionEntry &at(int index) const __asm__("FUN_0808ee14");
};

class CHBFunctionMap : public CMostFunctionMap {
public:
    const CMostFunctionEntry &forward(int index) __asm__("FUN_0808ee64");
};

const CMostFunctionEntry &CHBFunctionMap::forward(int index)
{
    return at(index);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSaValueList {
public:
    void assign(const int &value) __asm__("FUN_0887b710");
    void reset() __asm__("FUN_0887b748");
};

void CSaValueList::reset()
{
    assign(0);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CAddressbookValueList {
public:
    void assign(const int &value) __asm__("FUN_0887c1e4");
    void reset() __asm__("FUN_0887c260");
};

void CAddressbookValueList::reset()
{
    assign(0);
}

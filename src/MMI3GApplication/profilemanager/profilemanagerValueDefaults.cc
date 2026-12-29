/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CProfilemanagerValueList {
public:
    void assign(const int &value) __asm__("FUN_08893048");
    void reset() __asm__("FUN_088930c8");
};

void CProfilemanagerValueList::reset()
{
    assign(0);
}

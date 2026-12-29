/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CVcardexchangeValueList {
public:
    void assign(const int &value) __asm__("FUN_088a0e90");
    void reset() __asm__("FUN_088a0ebc");
};

void CVcardexchangeValueList::reset()
{
    assign(0);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBCreateRequestEntry;

class CHBCreateRequests {
public:
    CHBCreateRequestEntry &doAt(int index) __asm__("FUN_08c6c588");
    CHBCreateRequestEntry &at(int index) __asm__("FUN_08c6c5c0");
};

CHBCreateRequestEntry &CHBCreateRequests::at(int index)
{
    return doAt(index);
}

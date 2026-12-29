/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStubClient;

class CHBStubClientList {
public:
    CHBStubClient &operator[](int index) __asm__("FUN_08060bb0");
    CHBStubClient &at(int index) __asm__("FUN_08060c80");
};

CHBStubClient &CHBStubClientList::at(int index)
{
    return operator[](index);
}

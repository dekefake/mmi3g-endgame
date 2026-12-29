/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CAKEMapMember24Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_0843982a");
};

class CAKEMapMember24 : public CAKEMapMember24Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_08439888");
};

int CAKEMapMember24::forward(int b, int c, int d)
{
    return CAKEMapMember24Base::forward(b, c, d);
}

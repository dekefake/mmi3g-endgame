/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBrowserBase {
public:
    int call(int b, int c, int d) __asm__("FUN_083c1204");
};

class CHBEZPlusWave : public CBrowserBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_083c17cc");
};

class CBrowserBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f66b9c");
};

class CBrowserForwarder : public CBrowserBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f66bb8");
};

int CHBEZPlusWave::forward(int b, int c, int d)
{
    return CBrowserBase::call(b, c, d);
}

int CBrowserForwarder::forward(int b, int c, int d)
{
    return CBrowserBase_2::call(b, c, d);
}

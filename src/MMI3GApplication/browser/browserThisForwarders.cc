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

class CBrowserBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f66bee");
};

class CBrowserForwarder_2 : public CBrowserBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f66c0c");
};
int CHBEZPlusWave::forward(int b, int c, int d)
{
    return CBrowserBase::call(b, c, d);
}

int CBrowserForwarder::forward(int b, int c, int d)
{
    return CBrowserBase_2::call(b, c, d);
}

int CBrowserForwarder_2::forward(int b, int c, int d)
{
    return CBrowserBase_3::call(b, c, d);
}

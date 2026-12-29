/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFufBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08e5f788");
};

class CFufForwarder : public CFufBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e5f814");
};

class CFufBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e75b14");
};

class CFufForwarder_4 : public CFufBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e75b7c");
};
int CFufForwarder::forward(int b, int c, int d)
{
    return CFufBase::call(b, c, d);
}

int CFufForwarder_4::forward(int b, int c, int d)
{
    return CFufBase_4::call(b, c, d);
}

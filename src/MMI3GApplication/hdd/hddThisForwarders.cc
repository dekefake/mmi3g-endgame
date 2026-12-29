/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHddBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08539934");
};

class CHddForwarder : public CHddBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08539960");
};

class CHddBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_08539a3a");
};

class CHddForwarder_2 : public CHddBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08539a64");
};
int CHddForwarder::forward(int b, int c, int d)
{
    return CHddBase::call(b, c, d);
}

int CHddForwarder_2::forward(int b, int c, int d)
{
    return CHddBase_2::call(b, c, d);
}

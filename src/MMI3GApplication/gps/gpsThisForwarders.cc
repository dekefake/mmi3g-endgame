/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGpsBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08e7dad0");
};

class CGpsForwarder : public CGpsBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e7887c");
};

class CGpsForwarder_2 : public CGpsBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e78890");
};

class CGpsBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_08e7da74");
};

class CGpsForwarder_3 : public CGpsBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e7be08");
};
int CGpsForwarder::forward(int b, int c, int d)
{
    return CGpsBase::call(b, c, d);
}

int CGpsForwarder_2::forward(int b, int c, int d)
{
    return CGpsBase::call(b, c, d);
}

int CGpsForwarder_3::forward(int b, int c, int d)
{
    return CGpsBase_2::call(b, c, d);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CEngBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0873680a");
};

class CEngForwarder : public CEngBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08736828");
};

class CEngBase_2 {
public:
    int call(int b, int c, int d) __asm__("FUN_091996d2");
};

class CEngForwarder_2 : public CEngBase_2 {
public:
    int forward(int b, int c, int d) __asm__("FUN_091996fc");
};
int CEngForwarder::forward(int b, int c, int d)
{
    return CEngBase::call(b, c, d);
}

int CEngForwarder_2::forward(int b, int c, int d)
{
    return CEngBase_2::call(b, c, d);
}

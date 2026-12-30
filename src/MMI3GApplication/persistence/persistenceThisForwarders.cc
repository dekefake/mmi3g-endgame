/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPersistenceBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0807e348");
};

class CPersistenceForwarder : public CPersistenceBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0807e3b0");
};

int CPersistenceForwarder::forward(int b, int c, int d)
{
    return CPersistenceBase::call(b, c, d);
}

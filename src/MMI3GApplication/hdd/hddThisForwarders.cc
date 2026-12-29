/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHddBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08539934");
};

class CHddForwarder : public CHddBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08539960");
};

class CHddModes {
public:
    CHddModes &operator=(const CHddModes &modes) __asm__("FUN_08539a3a");
};

class CHddForwarder_2 : public CHddModes {
public:
    CHddModes &forward(const CHddModes &modes) __asm__("FUN_08539a64");
};
int CHddForwarder::forward(int b, int c, int d)
{
    return CHddBase::call(b, c, d);
}

CHddModes &CHddForwarder_2::forward(const CHddModes &modes)
{
    return CHddModes::operator=(modes);
}

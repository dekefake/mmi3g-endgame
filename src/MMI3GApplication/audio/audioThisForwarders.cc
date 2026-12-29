/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08073e10");
};

class CAudioForwarder : public CAudioBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0807cb98");
};

class Attribute12 {
public:
    Attribute12 &operator=(const Attribute12 &other) __asm__("FUN_091a9f8c");
};

class CAudioForwarder_17 : public Attribute12 {
public:
    Attribute12 &forward(const Attribute12 &other) __asm__("FUN_091a9fac");
};

class Attribute100 {
public:
    Attribute100 &operator=(const Attribute100 &other) __asm__("FUN_091aa286");
};

class CAudioForwarder_18 : public Attribute100 {
public:
    Attribute100 &forward(const Attribute100 &other) __asm__("FUN_091aa2a8");
};

class Attribute184 {
public:
    Attribute184 &operator=(const Attribute184 &other) __asm__("FUN_091aa362");
};

class CAudioForwarder_19 : public Attribute184 {
public:
    Attribute184 &forward(const Attribute184 &other) __asm__("FUN_091aa394");
};
int CAudioForwarder::forward(int b, int c, int d)
{
    return CAudioBase::call(b, c, d);
}

Attribute12 &CAudioForwarder_17::forward(const Attribute12 &other)
{
    return Attribute12::operator=(other);
}

Attribute100 &CAudioForwarder_18::forward(const Attribute100 &other)
{
    return Attribute100::operator=(other);
}

Attribute184 &CAudioForwarder_19::forward(const Attribute184 &other)
{
    return Attribute184::operator=(other);
}

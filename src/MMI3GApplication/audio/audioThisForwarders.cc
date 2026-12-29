/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08073e10");
};

class CAudioForwarder : public CAudioBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0807cb98");
};

class CAudioMixer {
public:
    void settingChanged(const int &conn, const int &feature) __asm__("FUN_0837a6a4");
};

class CAudioForwarder_3 : public CAudioMixer {
public:
    void forward(const int &conn, const int &feature) __asm__("FUN_0837af08");
};

class CAudioBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_08439662");
};

class CAudioForwarder_4 : public CAudioBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_084396a0");
};

class CAudioBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_0915496c");
};

class CAudioForwarder_7 : public CAudioBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090ad5dc");
};

class CAudioRecordD {
public:
    void opD() __asm__("FUN_09154d70");
};

class CAudioForwarder_11 : public CAudioRecordD {
public:
    void forward() __asm__("FUN_090ad62c");
};

class Attribute128 {
public:
    int construct(int b, int c, int d) __asm__("FUN_08774414");
};

class CAudioForwarder_15 : public Attribute128 {
public:
    int forward(int b, int c, int d) __asm__("FUN_090d4218");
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

void CAudioForwarder_3::forward(const int &conn, const int &feature)
{
    settingChanged(conn, feature);
}

int CAudioForwarder_4::forward(int b, int c, int d)
{
    return CAudioBase_3::call(b, c, d);
}

int CAudioForwarder_7::forward(int b, int c, int d)
{
    return CAudioBase_4::call(b, c, d);
}

void CAudioForwarder_11::forward()
{
    opD();
}

int CAudioForwarder_15::forward(int b, int c, int d)
{
    return Attribute128::construct(b, c, d);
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

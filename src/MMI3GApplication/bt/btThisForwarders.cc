/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBtBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0848921e");
};

class CBtForwarder : public CBtBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0848923c");
};

class CFieldB {
public:
    CFieldB &operator=(const CFieldB &other) __asm__("FUN_0873678e");
};

class CBtForwarder_2 : public CFieldB {
public:
    CFieldB &forward(const CFieldB &other) __asm__("FUN_087367ac");
};

int CBtForwarder::forward(int b, int c, int d)
{
    return CBtBase::call(b, c, d);
}

CFieldB &CBtForwarder_2::forward(const CFieldB &other)
{
    return CFieldB::operator=(other);
}

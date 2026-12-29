/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0870790a");
};

class CCarForwarder : public CCarBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0870792c");
};

class CarKombiStubValueF {
public:
    CarKombiStubValueF &operator=(const CarKombiStubValueF &other) __asm__("FUN_09154c46");
};

class CCarForwarder_13 : public CarKombiStubValueF {
public:
    CarKombiStubValueF &forward(const CarKombiStubValueF &other) __asm__("FUN_09154c9c");
};

class CarKombiStubValueG {
public:
    CarKombiStubValueG &operator=(const CarKombiStubValueG &other) __asm__("FUN_09154e16");
};

class CCarForwarder_15 : public CarKombiStubValueG {
public:
    CarKombiStubValueG &forward(const CarKombiStubValueG &other) __asm__("FUN_09154e40");
};

int CCarForwarder::forward(int b, int c, int d)
{
    return CCarBase::call(b, c, d);
}

CarKombiStubValueF &CCarForwarder_13::forward(const CarKombiStubValueF &other)
{
    return CarKombiStubValueF::operator=(other);
}

CarKombiStubValueG &CCarForwarder_15::forward(const CarKombiStubValueG &other)
{
    return CarKombiStubValueG::operator=(other);
}

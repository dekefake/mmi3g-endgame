/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0870790a");
};

class CCarForwarder : public CCarBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0870792c");
};

class CEncoderEvent {
public:
    CEncoderEvent &operator=(const CEncoderEvent &other) __asm__("FUN_08707966");
};

class CCarForwarder_2 : public CEncoderEvent {
public:
    CEncoderEvent &forward(const CEncoderEvent &other) __asm__("FUN_08707990");
};

class CCarBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_0805e5e0");
};

class CCarForwarder_3 : public CCarBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_0887d24c");
};

class CarClimateStubValueE {
public:
    CarClimateStubValueE &operator=(const CarClimateStubValueE &other) __asm__("FUN_0914458e");
};

class CCarForwarder_4 : public CarClimateStubValueE {
public:
    CarClimateStubValueE &forward(const CarClimateStubValueE &other) __asm__("FUN_091445c0");
};

class CarClimateStubValueH {
public:
    CarClimateStubValueH &operator=(const CarClimateStubValueH &other) __asm__("FUN_09144654");
};

class CCarForwarder_5 : public CarClimateStubValueH {
public:
    CarClimateStubValueH &forward(const CarClimateStubValueH &other) __asm__("FUN_0914467c");
};

class CarClimateStubValueD {
public:
    CarClimateStubValueD &operator=(const CarClimateStubValueD &other) __asm__("FUN_091446fa");
};

class CCarForwarder_6 : public CarClimateStubValueD {
public:
    CarClimateStubValueD &forward(const CarClimateStubValueD &other) __asm__("FUN_09144720");
};

class CarKombiStubValueE {
public:
    CarKombiStubValueE &operator=(const CarKombiStubValueE &other) __asm__("FUN_09154b6c");
};

class CCarForwarder_12 : public CarKombiStubValueE {
public:
    CarKombiStubValueE &forward(const CarKombiStubValueE &other) __asm__("FUN_09154b9c");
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

class CarKombiStubValueJ {
public:
    CarKombiStubValueJ &operator=(const CarKombiStubValueJ &other) __asm__("FUN_09154fea");
};

class CCarForwarder_16 : public CarKombiStubValueJ {
public:
    CarKombiStubValueJ &forward(const CarKombiStubValueJ &other) __asm__("FUN_09155030");
};

class CarLightStubValueA {
public:
    CarLightStubValueA &operator=(const CarLightStubValueA &other) __asm__("FUN_09159d40");
};

class CCarForwarder_17 : public CarLightStubValueA {
public:
    CarLightStubValueA &forward(const CarLightStubValueA &other) __asm__("FUN_09159d6c");
};

class CarLightStubValueB {
public:
    CarLightStubValueB &operator=(const CarLightStubValueB &other) __asm__("FUN_09159dfc");
};

class CCarForwarder_18 : public CarLightStubValueB {
public:
    CarLightStubValueB &forward(const CarLightStubValueB &other) __asm__("FUN_09159e30");
};
int CCarForwarder::forward(int b, int c, int d)
{
    return CCarBase::call(b, c, d);
}

CEncoderEvent &CCarForwarder_2::forward(const CEncoderEvent &other)
{
    return CEncoderEvent::operator=(other);
}

int CCarForwarder_3::forward(int b, int c, int d)
{
    return CCarBase_3::call(b, c, d);
}

CarClimateStubValueE &CCarForwarder_4::forward(const CarClimateStubValueE &other)
{
    return CarClimateStubValueE::operator=(other);
}

CarClimateStubValueH &CCarForwarder_5::forward(const CarClimateStubValueH &other)
{
    return CarClimateStubValueH::operator=(other);
}

CarClimateStubValueD &CCarForwarder_6::forward(const CarClimateStubValueD &other)
{
    return CarClimateStubValueD::operator=(other);
}

CarKombiStubValueE &CCarForwarder_12::forward(const CarKombiStubValueE &other)
{
    return CarKombiStubValueE::operator=(other);
}

CarKombiStubValueF &CCarForwarder_13::forward(const CarKombiStubValueF &other)
{
    return CarKombiStubValueF::operator=(other);
}

CarKombiStubValueG &CCarForwarder_15::forward(const CarKombiStubValueG &other)
{
    return CarKombiStubValueG::operator=(other);
}

CarKombiStubValueJ &CCarForwarder_16::forward(const CarKombiStubValueJ &other)
{
    return CarKombiStubValueJ::operator=(other);
}

CarLightStubValueA &CCarForwarder_17::forward(const CarLightStubValueA &other)
{
    return CarLightStubValueA::operator=(other);
}

CarLightStubValueB &CCarForwarder_18::forward(const CarLightStubValueB &other)
{
    return CarLightStubValueB::operator=(other);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSPHCarKombiStub13setAttribute0ERK18CarKombiStubValueA=0x091570c0 _ZN16CSPHCarLightStub14setAttribute13ERK18CarLightStubValueB=0x0915abe0 _ZN18CSPHCarClimateStub13setAttribute4ERK20CarClimateStubValueC=0x09147468 _ZN18CSPHCarClimateStub14setAttribute33ERK20CarClimateStubValueF=0x091474c4 _ZN18CSPHCarComfortStub13setAttribute0ERK20CarComfortStubValueA=0x0914df84 _ZN18CSPHCarServiceStub13setAttribute1ERK11CHBByteList=0x091619c0 _ZN24CSPHCarParkingSystemStub13setAttribute0ERK26CarParkingSystemStubValueA=0x0915dbc4 _ZN27CSPHCarDriverAssistanceStub13setAttribute9ERK29CarDriverAssistanceStubValueB=0x09151e94 _ZN28CSPHCarSuspensionControlStub13setAttribute0ERK30CarSuspensionControlStubValueA=0x09164874 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CHBByteList {
public:
    bool operator==(const CHBByteList &other) const __asm__("FUN_08089808");
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08086194");

private:
    int m_0[46];
};

class CarClimateStubValueC {
public:
    bool operator==(const CarClimateStubValueC &other) const __asm__("FUN_09144314");
    CarClimateStubValueC &operator=(const CarClimateStubValueC &other) __asm__("FUN_09144260");

private:
    int m_0[110];
};

class CarClimateStubValueF {
public:
    bool operator==(const CarClimateStubValueF &other) const __asm__("FUN_091443fc");
    CarClimateStubValueF &operator=(const CarClimateStubValueF &other) __asm__("FUN_091443ce");

private:
    int m_0[3];
};

class CarComfortStubValueA {
public:
    bool operator==(const CarComfortStubValueA &other) const __asm__("FUN_0914b08e");
    CarComfortStubValueA &operator=(const CarComfortStubValueA &other) __asm__("FUN_0914b04c");

private:
    int m_0[105];
};

class CarDriverAssistanceStubValueB {
public:
    bool operator==(const CarDriverAssistanceStubValueB &other) const __asm__("FUN_0915432e");
    CarDriverAssistanceStubValueB &operator=(const CarDriverAssistanceStubValueB &other) __asm__("FUN_091542f4");

private:
    int m_0[23];
};

class CarKombiStubValueA {
public:
    bool operator==(const CarKombiStubValueA &other) const __asm__("FUN_09154894");
    CarKombiStubValueA &operator=(const CarKombiStubValueA &other) __asm__("FUN_0915485e");

private:
    int m_0[89];
};

class CarLightStubValueB {
public:
    bool operator==(const CarLightStubValueB &other) const __asm__("FUN_09159e52");
    CarLightStubValueB &operator=(const CarLightStubValueB &other) __asm__("FUN_09159dfc");

private:
    int m_0[15];
};

class CarParkingSystemStubValueA {
public:
    bool operator==(const CarParkingSystemStubValueA &other) const __asm__("FUN_0915c884");
    CarParkingSystemStubValueA &operator=(const CarParkingSystemStubValueA &other) __asm__("FUN_0915c846");

private:
    int m_0[30];
};

class CarSuspensionControlStubValueA {
public:
    bool operator==(const CarSuspensionControlStubValueA &other) const __asm__("FUN_0916685e");
    CarSuspensionControlStubValueA &operator=(const CarSuspensionControlStubValueA &other) __asm__("FUN_0916680c");

private:
    int m_0[46];
};

class CSPHCarClimateStub : public CHBAttributeStub {
public:
    virtual void setAttribute4(const CarClimateStubValueC &value);
    virtual void setAttribute33(const CarClimateStubValueF &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_09145a24");

    CarClimateStubValueF m_attribute33;
    CarClimateStubValueC m_attribute4;
    int m_attribute33State;
    int m_attribute4State;
};

void CSPHCarClimateStub::setAttribute4(const CarClimateStubValueC &value)
{
    if (m_attribute4State != Valid || !(m_attribute4 == value)) {
        m_attribute4 = value;
        sendAttribute(Attribute + 4);
    }
}

void CSPHCarClimateStub::setAttribute33(const CarClimateStubValueF &value)
{
    if (m_attribute33State != Valid || !(m_attribute33 == value)) {
        m_attribute33 = value;
        sendAttribute(Attribute + 33);
    }
}

class CSPHCarComfortStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const CarComfortStubValueA &value);

private:
    void setAttributeValid(int attribute) __asm__("FUN_0914c9ac");

    CarComfortStubValueA m_attribute0;
    int m_states[1];
};

void CSPHCarComfortStub::setAttribute0(const CarComfortStubValueA &value)
{
    if (m_states[0] != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        setAttributeValid(Attribute + 0);
    }
}

class CSPHCarDriverAssistanceStub : public CHBAttributeStub {
public:
    virtual void setAttribute9(const CarDriverAssistanceStubValueB &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_091512f0");

    CarDriverAssistanceStubValueB m_attribute9;
    int m_states[10];
};

void CSPHCarDriverAssistanceStub::setAttribute9(const CarDriverAssistanceStubValueB &value)
{
    if (m_states[9] != Valid || !(m_attribute9 == value)) {
        m_attribute9 = value;
        sendAttribute(Attribute + 9);
    }
}

class CSPHCarKombiStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const CarKombiStubValueA &value);

private:
    void setAttributeValid(int attribute) __asm__("FUN_0915625c");

    CarKombiStubValueA m_attribute0;
    int m_states[1];
};

void CSPHCarKombiStub::setAttribute0(const CarKombiStubValueA &value)
{
    if (m_states[0] != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        setAttributeValid(Attribute + 0);
    }
}

class CSPHCarLightStub : public CHBAttributeStub {
public:
    virtual void setAttribute13(const CarLightStubValueB &value);

private:
    void setAttributeValid(int attribute) __asm__("FUN_0915a310");

    CarLightStubValueB m_attribute13;
    int m_states[14];
};

void CSPHCarLightStub::setAttribute13(const CarLightStubValueB &value)
{
    if (m_states[13] != Valid || !(m_attribute13 == value)) {
        m_attribute13 = value;
        setAttributeValid(Attribute + 13);
    }
}

class CSPHCarParkingSystemStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const CarParkingSystemStubValueA &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_0915d290");

    CarParkingSystemStubValueA m_attribute0;
    int m_states[1];
};

void CSPHCarParkingSystemStub::setAttribute0(const CarParkingSystemStubValueA &value)
{
    if (m_states[0] != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        sendAttribute(Attribute + 0);
    }
}

class CSPHCarServiceStub : public CHBAttributeStub {
public:
    virtual void setAttribute1(const CHBByteList &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_09160c30");

    int m_108[2];
    CHBByteList m_attribute1;
    int m_states[2];
};

void CSPHCarServiceStub::setAttribute1(const CHBByteList &value)
{
    if (m_states[1] != Valid || !(m_attribute1 == value)) {
        m_attribute1 = value;
        sendAttribute(Attribute + 1);
    }
}

class CSPHCarSuspensionControlStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const CarSuspensionControlStubValueA &value);

private:
    void setAttributeValid(int attribute) __asm__("FUN_09163cc4");

    CarSuspensionControlStubValueA m_attribute0;
    int m_states[1];
};

void CSPHCarSuspensionControlStub::setAttribute0(const CarSuspensionControlStubValueA &value)
{
    if (m_states[0] != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        setAttributeValid(Attribute + 0);
    }
}

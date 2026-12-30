/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CLaneSetObject2BaseMember696C1Ev=0x082e9dbc _ZN15CLaneSetObject3C1Ev=0x082be0d4 _ZN15IManeuverScreenC2Ev=0x082bc770 _ZN16CManeuverOptionsC1Ev=0x082a4ed8 _ZN24CLaneSetIManeuverScreen3C1Ev=0x082be0f8 _ZTV24CLaneSetIManeuverScreen3=0x09466cf4 */
#pragma interface

class IManeuverScreen {
public:
    IManeuverScreen();
    ~IManeuverScreen();
    virtual void vf00();
};

class CLaneSetObject3 {
public:
    CLaneSetObject3();
    ~CLaneSetObject3();

    char m_data0[688];
};

class CLaneSetObject2BaseMember696 {
public:
    CLaneSetObject2BaseMember696();
    ~CLaneSetObject2BaseMember696();

    char m_data0[12];
};

class CManeuverOptions {
public:
    CManeuverOptions();
    ~CManeuverOptions();

    char m_data[4];
};

class CLaneSetIManeuverScreen3 : public IManeuverScreen {
public:
    CLaneSetIManeuverScreen3();

    CLaneSetObject3 m_4;
    short m_692;
    char m_unused694[2];
    CLaneSetObject2BaseMember696 m_696;
    CManeuverOptions m_708;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(int);
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24(int);
};

class SData3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20(int);
};

void process(int value, SData *data) __asm__("FUN_08212cdc");
void process2(int value, SData2 *object) __asm__("FUN_08218fa4");
void process3(int value, SData3 *object) __asm__("FUN_0822bda8");

void process(int value, SData *data)
{
    data->vf14(value);
}

void process2(int value, SData2 *object)
{
    object->vf24(value);
}

void process3(int value, SData3 *object)
{
    object->vf20(value);
}

CLaneSetIManeuverScreen3::CLaneSetIManeuverScreen3()
    : m_692(0)
{
}

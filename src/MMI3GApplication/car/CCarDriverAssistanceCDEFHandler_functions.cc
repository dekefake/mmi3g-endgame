/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CCarKombiModel;
class SData2;
class SData4;
class SData5;
class SData6;
class SData7;
class SData8;
class SData9;
class SData10;

class SData11 {
public:
    char m_unused0[24];
    int m_24;
};

class SData {
public:
    char m_unused0[24];
    CCarKombiModel *m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

class CCarKombiModel {
public:
    SData2 *bordComputerAnzeige() __asm__("FUN_091f38fe");
    SData4 *geschwindigkeitsWarnung() __asm__("FUN_091f3926");
    SData5 *bordComputerEinheiten() __asm__("FUN_091f393a");
    SData6 *datum() __asm__("FUN_091f394e");
    SData7 *zeit() __asm__("FUN_091f3962");
    SData8 *uhrConfig() __asm__("FUN_091f3976");
    SData9 *siaDaten() __asm__("FUN_091f398a");
    SData10 *unitDistance() __asm__("FUN_091f399e");
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class SData3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class SData4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class SData5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class SData6 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class SData7 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class SData8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class SData9 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class SData10 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

int zeitLueckeRecord(int) __asm__("FUN_091f3732");
int propByte(int) __asm__("FUN_0809d03c");
int setModeB(int, int) __asm__("FUN_0885b3d4");
int setModeC(int, int) __asm__("FUN_0885b418");
int propValue(int) __asm__("FUN_0809e6ec");
int setPairA(int, int) __asm__("FUN_0885b45c");
int setPairB(int, int) __asm__("FUN_0885b49c");
void preparePair(SData11 *self) __asm__("FUN_0885b630");
SData3 *resolveB(CCarKombiModel *) __asm__("FUN_091f3912");
void bordComputerAnzeige2(SData *data) __asm__("FUN_088600fc");

void preparePair(SData11 *self)
{
    int result = zeitLueckeRecord(self->m_24);
    setModeB(result, propByte(result + 424));
    setModeC(result, propByte(result + 448));
    setPairA(result, propValue(result + 532));
    setPairB(result, propValue(result + 592));
}

void bordComputerAnzeige2(SData *data)
{
    data->m_28 = 0;
    data->m_32 = 0;
    data->m_36 = 0;
    data->m_40 = 0;
    data->m_44 = 0;
    data->m_48 = 0;
    data->m_52 = 0;
    data->m_56 = 0;
    SData2 *data2 = data->m_24->bordComputerAnzeige();
    data2->vf0c();
    SData3 *data3 = resolveB(data->m_24);
    data3->vf0c();
    SData4 *data4 = data->m_24->geschwindigkeitsWarnung();
    data4->vf0c();
    SData5 *data5 = data->m_24->bordComputerEinheiten();
    data5->vf0c();
    SData6 *data6 = data->m_24->datum();
    data6->vf0c();
    SData7 *data7 = data->m_24->zeit();
    data7->vf0c();
    SData8 *data8 = data->m_24->uhrConfig();
    data8->vf0c();
    SData9 *data9 = data->m_24->siaDaten();
    data9->vf0c();
    SData10 *data10 = data->m_24->unitDistance();
    data10->vf0c();
}

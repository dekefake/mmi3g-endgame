/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CCarAuxDevice;
class SData4;

class SData {
public:
    char m_unused0[24];
    CCarAuxDevice *m_24;
    char m_unused28[4];
    int m_32;
    int m_36;
};

class CCarAuxDevice {
public:
    SData4 *prop0() __asm__("FUN_091e4728");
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
    char m_unused0[24];
    int m_24;
};

extern int g_value __asm__("d_09a3bb58");

SData2 *resolveParking(CCarAuxDevice *) __asm__("FUN_091e44b6");
SData3 *resolveRvc(CCarAuxDevice *) __asm__("FUN_091e44de");
void resolveParking2(SData *data) __asm__("FUN_0886fb88");
int charismaRecord(int) __asm__("FUN_091e466e");
int propByte(int) __asm__("FUN_0809d03c");
int carLevelKind(SData5 *self) __asm__("FUN_0887734c");

void resolveParking2(SData *data)
{
    data->m_32 = 0;
    data->m_36 = 0;
    g_value = 0;
    SData2 *data2 = resolveParking(data->m_24);
    data2->vf0c();
    SData3 *data3 = resolveRvc(data->m_24);
    data3->vf0c();
    SData4 *data4 = data->m_24->prop0();
    data4->vf0c();
}

int carLevelKind(SData5 *self)
{
    return (unsigned char)(propByte(charismaRecord(self->m_24) + 928));
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBString2D1Ev=0x08077774 _ZN10CMmeObjectD1Ev=0x087d5d20 _ZN21CPMMEPlayerFolderCtrlD2Ev=0x087c1028 _ZN7SData10D0Ev=0x0879a67c _ZN7SData11D1Ev=0x0879d884 _ZTV7SData10=0x095fdca8 _ZdlPv=0x0807e414 */
#pragma interface

class CHBOutputStream;
class CHBInputStream;
class SData4;
class CMMESyncMachineDataData;

class CPMMEPlayerFolderCtrl {
public:
    virtual ~CPMMEPlayerFolderCtrl();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
};

class SData7 {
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
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
};

class SData8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    char m_unused4[12];
};

class SData9 {
public:
    virtual void vf00();

    char m_unused4[1668];
};

class CMmeObject {
public:
    ~CMmeObject();

    char m_data[4];
};

class SData10 : public CPMMEPlayerFolderCtrl, public SData7, public SData8, public SData9 {
public:
    virtual ~SData10();

    CMmeObject m_1696;
};

class CHBString2 {
public:
    ~CHBString2();

    char m_data0[4];
};

class SData11 {
public:
    ~SData11();

    char m_unused0[20];
    CHBString2 m_20;
    CHBString2 m_24;
};

class CPMMESyncMachine {
public:
    CMMESyncMachineDataData *addr28() __asm__("FUN_087a0c58");

    char m_data[4];
};

class Sub190c {
public:
    void setFlag(const int &value) __asm__("FUN_087a0d98");
    int getStatus() __asm__("FUN_087a0dc4");

    char m_unused0[4];
    CPMMESyncMachine m_4;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    char m_data0[12];
};

class SData {
public:
    char m_unused0[44];
    int m_44;
    char m_unused48[8];
    CHBString m_56;
};

class SData2 {
public:
    char m_unused0[1532];
    CHBString m_1532;
    int m_1544;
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
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual SData4 *vf74();
};

class SData4 {
public:
    char m_unused0[16];
    int m_16;
};

class CHBFlagWord {
public:
    char m_data0[8];
};

class SMapviewerData2 {
public:
    char m_data0[8];
};

class CSPHMediaAttributesField {
public:
    char m_data0[4];
};

class CHBString3 {
public:
    char m_data0[4];
};

class CSPHMediaAttributesPartD {
public:
    int update2(CHBOutputStream &) __asm__("FUN_0879e7c0");

    char m_data[4];
};

class SData5 {
public:
    CHBFlagWord m_0;
    CHBFlagWord m_8;
    CHBFlagWord m_16;
    CHBFlagWord m_24;
    SMapviewerData2 m_32;
    CSPHMediaAttributesField m_40;
    int m_44;
    unsigned m_48;
    unsigned m_52;
    CHBString3 m_56;
    CHBString3 m_60;
    CSPHMediaAttributesPartD m_64;
};

class CHBFlagWord2 {
public:
    char m_data0[8];
};

class SMapviewerData2_2 {
public:
    char m_data0[8];
};

class CSPHMediaAttributesField2 {
public:
    char m_data0[4];
};

class CHBString4 {
public:
    char m_data0[4];
};

class CSPHMediaAttributesPartD2 {
public:
    int update3(CHBInputStream &) __asm__("FUN_0879e8cc");

    char m_data[4];
};

class SData6 {
public:
    CHBFlagWord2 m_0;
    CHBFlagWord2 m_8;
    CHBFlagWord2 m_16;
    CHBFlagWord2 m_24;
    SMapviewerData2_2 m_32;
    CSPHMediaAttributesField2 m_40;
    int m_44;
    unsigned m_48;
    unsigned m_52;
    CHBString4 m_56;
    CHBString4 m_60;
    CSPHMediaAttributesPartD2 m_64;
};

class CMMESyncMachineDataData {
public:
    int set24(unsigned short) __asm__("FUN_087a1048");

    char m_unused0[24];
    unsigned short m_24;
};

CHBString *update(SData2 *object, SData *data) __asm__("FUN_0879b7f0");
int query(SData3 *object) __asm__("FUN_0879d534");
CHBOutputStream *query2(CHBOutputStream *stream, SData5 *object) __asm__("FUN_0879e828");
CHBInputStream *query3(CHBInputStream *stream, SData6 *object) __asm__("FUN_0879e940");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData2 &value) __asm__("FUN_0810f3f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaAttributesField &value) __asm__("FUN_0879e3de");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString3 &value) __asm__("FUN_08077954");
CHBInputStream &operator>>(CHBInputStream &stream, CHBFlagWord2 &value) __asm__("FUN_08158a54");
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData2_2 &value) __asm__("FUN_0810f3d8");
CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaAttributesField2 &value) __asm__("FUN_0879e3c0");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString4 &value) __asm__("FUN_0807809c");

SData10::~SData10()
{
}

CHBString *update(SData2 *object, SData *data)
{
    CHBString *text = &(data->m_56 = object->m_1532);
    data->m_44 = object->m_1544;
    return text;
}

int query(SData3 *object)
{
    SData4 *data = object->vf74();
    return data->m_16;
}

SData11::~SData11()
{
}

CHBOutputStream *query2(CHBOutputStream *stream, SData5 *object)
{
    *stream << object->m_0;
    *stream << object->m_8;
    *stream << object->m_16;
    *stream << object->m_24;
    *stream << object->m_32;
    *stream << object->m_40;
    *stream << object->m_44;
    *stream << object->m_48;
    *stream << object->m_52;
    *stream << object->m_56;
    *stream << object->m_60;
    object->m_64.update2(*stream);
    return stream;
}

CHBInputStream *query3(CHBInputStream *stream, SData6 *object)
{
    *stream >> object->m_0;
    *stream >> object->m_8;
    *stream >> object->m_16;
    *stream >> object->m_24;
    *stream >> object->m_32;
    *stream >> object->m_40;
    *stream >> object->m_44;
    *stream >> object->m_48;
    *stream >> object->m_52;
    *stream >> object->m_56;
    *stream >> object->m_60;
    object->m_64.update3(*stream);
    return stream;
}

void Sub190c::setFlag(const int &value)
{
    CMMESyncMachineDataData *mMESyncMachineDataData = m_4.addr28();
    mMESyncMachineDataData->set24(value);
}

int Sub190c::getStatus()
{
    CMMESyncMachineDataData *mMESyncMachineDataData = m_4.addr28();
    return mMESyncMachineDataData->m_24;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSmsTimeStamp {
public:
    CSmsTimeStamp &operator=(const CSmsTimeStamp &other) __asm__("FUN_08962b18");

    char m_data[4];
};

class SData3 {
public:
    CSmsTimeStamp m_0;
};

class SData4 {
public:
    char m_unused0[56];
    CSmsTimeStamp m_56;
};

class SData5 {
public:
    CSmsTimeStamp m_0;
};

class SData6 {
public:
    char m_unused0[76];
    CSmsTimeStamp m_76;
};

class CSmsValidity {
public:
    int format() __asm__("FUN_08f77618");
    CSmsValidity &operator=(const CSmsValidity &other) __asm__("FUN_08962b50");

    char m_data[4];
};

class SData7 {
public:
    char m_unused0[80];
    CSmsValidity m_80;
};

class SData8 {
public:
    int m_0;
};

class SData9 {
public:
    CSmsValidity m_0;
};

class SData10 {
public:
    char m_unused0[80];
    CSmsValidity m_80;
};

class SData {
public:
    CSmsTimeStamp m_0;
};

class SData2 {
public:
    char m_unused0[76];
    CSmsTimeStamp m_76;
};

int query(SData4 *object2, SData3 *object) __asm__("FUN_08f79840");
int query2(SData6 *object2, SData5 *object) __asm__("FUN_08f7987c");
int format2(SData7 *object, SData8 *object2) __asm__("FUN_08f79e28");
int query3(SData10 *object2, SData9 *object) __asm__("FUN_08f79f7c");
int query4(SData2 *object, SData *data) __asm__("FUN_08f7a570");

int query(SData4 *object2, SData3 *object)
{
    object->m_0 = object2->m_56;
    return 0;
}

int query2(SData6 *object2, SData5 *object)
{
    object->m_0 = object2->m_76;
    return 0;
}

int format2(SData7 *object, SData8 *object2)
{
    object2->m_0 = object->m_80.format();
    return 0;
}

int query3(SData10 *object2, SData9 *object)
{
    object->m_0 = object2->m_80;
    return 0;
}

int query4(SData2 *object, SData *data)
{
    data->m_0 = object->m_76;
    return 0;
}

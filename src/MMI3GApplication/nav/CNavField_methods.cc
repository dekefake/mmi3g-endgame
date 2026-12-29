/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData3 {
public:
    char m_data[4];
};

class CRGJunctionArms8 {
public:
    int get(int value) __asm__("FUN_082ea760");

    char m_unused0[16];
    SData3 m_16;
};

class SData4 {
public:
    int m_0;
};

class SData {
public:
    unsigned char m_0;
};

class SNavListRecords {
public:
    void clearRecord() __asm__("FUN_08e59ee8");

    char m_data[4];
};

class SData5 {
public:
    char m_unused0[8];
    SNavListRecords m_8;
};

class SData2 {
public:
    int m_0;
};

int nextId() __asm__("FUN_082bb8c8");
int initDecision(SData4 *decision) __asm__("FUN_082bba2c");
SData *navrecord_opAf_Af(SData3 *, int) __asm__("FUN_082ea74c");
SNavListRecords *firstTextEntry(SData5 *texts) __asm__("FUN_08e59f14");
int navrecord_opBk_Bk(int, SData2 *) __asm__("FUN_08e5d92c");
int udKeyOf(int) __asm__("FUN_087f2e80");
int navrecord_opBk_Bk2(int value, SData2 *object) __asm__("FUN_08e5d93c");
int navrecord_opBj_Bj(int, int) __asm__("FUN_08e5cfd0");
int doVf0c(int) __asm__("FUN_087f3720");
int navrecord_opBj_Bj2(int value2, int value) __asm__("FUN_08e5d968");
bool storeTwids(int, int, int, int) __asm__("FUN_08ed3b5c");
bool addTwids(int number, int count, int twids) __asm__("FUN_08ed3c6c");

int initDecision(SData4 *decision)
{
    int result = nextId();
    decision->m_0 = result;
    return result;
}

int CRGJunctionArms8::get(int value)
{
    SData *data = navrecord_opAf_Af(&m_16, value);
    return data->m_0;
}

SNavListRecords *firstTextEntry(SData5 *texts)
{
    texts->m_8.clearRecord();
    return &texts->m_8;
}

int navrecord_opBk_Bk2(int value, SData2 *object)
{
    int result = udKeyOf(navrecord_opBk_Bk(0, object));
    object->m_0 = result;
    return result;
}

int navrecord_opBj_Bj2(int value2, int value)
{
    return doVf0c(navrecord_opBj_Bj(0, value));
}

bool addTwids(int number, int count, int twids)
{
    return storeTwids(number, count, twids, 0);
}

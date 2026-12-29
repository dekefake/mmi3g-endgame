/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData4;
class SData6;
class SData8;
class SData2;

class SData9 {
public:
    char m_data[4];
};

class SData3 {
public:
    char m_unused0[4];
    SData4 *m_4;
    SData9 m_8;
};

class SData4 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class SData10 {
public:
    char m_data[4];
};

class SData5 {
public:
    char m_unused0[4];
    SData6 *m_4;
    SData10 m_8;
};

class SData6 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class SData11 {
public:
    char m_data[4];
};

class SData7 {
public:
    char m_unused0[4];
    SData8 *m_4;
    SData11 m_8;
};

class SData8 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class SData12 {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    SData2 *m_4;
    SData12 m_8;
};

class SData2 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

int writeRect(int, int, SData9 *, int) __asm__("FUN_08e9d66c");
int NavStreamWriteB9(SData3 *object, int value) __asm__("FUN_08205ec8");
int writePalette(int, int, SData10 *, int) __asm__("FUN_08e9d834");
int NavStreamWriteB10(SData5 *object, int value) __asm__("FUN_08205f4c");
int writeSpeedData(int, int, SData11 *, int) __asm__("FUN_08e9e050");
int NavStreamWriteB11(SData7 *object, int value) __asm__("FUN_08205fd0");
int writePoint(int, int, SData12 *, int) __asm__("FUN_08e9d5e0");
int NavStreamWriteB12(SData *data, int value) __asm__("FUN_08206054");

int NavStreamWriteB9(SData3 *object, int value)
{
    SData4 *data = object->m_4;
    return writeRect(data->m_4, data->m_8, &object->m_8, value);
}

int NavStreamWriteB10(SData5 *object, int value)
{
    SData6 *data = object->m_4;
    return writePalette(data->m_4, data->m_8, &object->m_8, value);
}

int NavStreamWriteB11(SData7 *object, int value)
{
    SData8 *data = object->m_4;
    return writeSpeedData(data->m_4, data->m_8, &object->m_8, value);
}

int NavStreamWriteB12(SData *data, int value)
{
    SData2 *data2 = data->m_4;
    return writePoint(data2->m_4, data2->m_8, &data->m_8, value);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcOrderedKey;
class SData3;

class CTmcParameterRecords {
public:
    char m_data[4];
};

class SData4 {
public:
    char m_unused0[24];
    CTmcParameterRecords m_24;
};

class SData2 {
public:
    CTmcOrderedKey *m_0;
};

class CTmcOrderedKey {
public:
    SData3 *storageId() __asm__("FUN_080d465c");
};

class SData3 {
public:
    int m_0;
};

class SData5 {
public:
    char m_unused0[24];
    CTmcParameterRecords m_24;
};

class SData {
public:
    char m_unused0[24];
    CTmcParameterRecords m_24;
};

SData2 *parameterAt(const CTmcParameterRecords &, int) __asm__("FUN_0807193c");
int parameterAt2(SData4 *object, int value) __asm__("FUN_080d9320");
int parameterAt3(SData5 *object, int value) __asm__("FUN_080d95f8");
int parameterAt4(SData *data, int value) __asm__("FUN_080d98d0");

int parameterAt2(SData4 *object, int value)
{
    SData2 *data = parameterAt(object->m_24, value);
    SData3 *data2 = data->m_0->storageId();
    return data2->m_0;
}

int parameterAt3(SData5 *object, int value)
{
    SData2 *data = parameterAt(object->m_24, value);
    SData3 *data2 = data->m_0->storageId();
    return data2->m_0;
}

int parameterAt4(SData *data, int value)
{
    SData2 *data2 = parameterAt(data->m_24, value);
    SData3 *data3 = data2->m_0->storageId();
    return data3->m_0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData4;
class CFufNode2Path;
class CFufNosibForwarder_4;

class SData2 {
public:
    char m_unused0[8];
    SData4 *m_8;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_0806a1b8");

    char m_data[4];
};

class SData4 {
public:
    char m_unused0[28];
    CHBString m_28;
};

class SData3 {
public:
    CFufNode2Path *m_0;
};

class CFufNode2Path {
public:
    CFufNode2Path *getValue() __asm__("FUN_08e72d10");
};

class SData {
public:
    CFufNosibForwarder_4 *m_0;
};

class CFufNosibForwarder_4 {
public:
    int forward(SData *, int, int) __asm__("FUN_08e72f0c");
};

CHBString *query(SData2 *object, CHBString *text) __asm__("FUN_08e5a1a8");
CFufNode2Path *getValue2(int value, SData3 *object) __asm__("FUN_08e72eec");
int forward2(int value3, SData *data, int value, int value2) __asm__("FUN_08e72f24");

CHBString *query(SData2 *object, CHBString *text)
{
    return &(object->m_8->m_28 = *text);
}

CFufNode2Path *getValue2(int value, SData3 *object)
{
    CFufNode2Path *fufNode2Path = object->m_0->getValue();
    object->m_0 = fufNode2Path;
    return fufNode2Path;
}

int forward2(int value3, SData *data, int value, int value2)
{
    return data->m_0->forward(data, value, value2);
}

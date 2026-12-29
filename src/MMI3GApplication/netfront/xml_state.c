/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

typedef struct DomIterator DomIterator;
typedef struct Xml Xml;
typedef struct Xml2 Xml2;
typedef struct XmlObject XmlObject;
typedef struct Xml3 Xml3;

struct DomIterator {
    int m_0;
    short m_4;
    short m_6;
};

struct Xml {
    int m_pad0;
    int m_4;
    int m_pad8[81];
    int m_332;
    int m_336;
};

struct Xml2 {
    int m_pad0[7];
    int m_28;
    int m_32;
};

struct XmlObject {
    int m_pad0[471];
    int m_1884;
    int m_1888;
    int m_1892;
};

struct Xml3 {
    int m_0;
    XmlObject ****m_4;
    int m_pad8[2];
    int m_16;
    int m_pad20[2];
    int m_28;
};

int slotArrayInit(int, int) __asm__("FUN_08a6af2c");
void xmlSetField2(XmlObject *) __asm__("FUN_08bb9a7a");
int xmlCall2(XmlObject ****, Xml3 *) __asm__("FUN_08bbad04");
void xmlCall(XmlObject ****, int, int *, int) __asm__("FUN_08bbb7cc");

int nf_iterate_at(DomIterator *iterator, int node, int phase) __asm__("FUN_08a6c8b6");
int xmlSet(Xml *object) __asm__("FUN_08b9dee4");
int xmlUpdate(int value) __asm__("FUN_08bb85ec");
int xmlUpdate2(XmlObject ****object) __asm__("FUN_08bbb834");

int nf_iterate_at(DomIterator *iterator, int node, int phase)
{
    int result;

    result = 0;
    if (iterator->m_6 && node == iterator->m_0 && phase == iterator->m_4)
        result = 1;
    return result;
}

int xmlSet(Xml *object)
{
    object->m_4 |= 8;
    object->m_336 = -1;
    object->m_332 = 0;
    return 1;
}

int xmlUpdate(int value)
{
    int result;
    Xml2 *item;

    result = slotArrayInit(value + 124, 4);
    item = value + 2236;
    item->m_28 = 0;
    item->m_32 = 0;
    return result;
}

int xmlUpdate2(XmlObject ****object)
{
    XmlObject *item;
    Xml3 data;
    int value;
    int value2;

    item = ***object;
    xmlSetField2(item);
    item->m_1888 = 0;
    item->m_1884 = 0;
    xmlCall(object, item->m_1892, &value, &value2);
    data.m_4 = object;
    data.m_0 = 4117;
    data.m_16 = item->m_1892;
    data.m_28 = value;
    return xmlCall2(object, &data);
}

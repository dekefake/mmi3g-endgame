/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
#pragma interface

struct SSmsPduElement {
    char m_0[2];
    unsigned char m_data[4];
};

struct SSmsBytePair {
    unsigned char m_first;
    unsigned char m_second;
};

struct SSmsShortPair {
    unsigned short m_first;
    unsigned short m_second;
};

class CSmsPdu
{
public:
    SSmsPduElement *addElement(int id, int size) __asm__("FUN_08f7868a");
    int setBytes(const SSmsBytePair &value) __asm__("FUN_08f7883c");
    int setShorts(const SSmsShortPair &value) __asm__("FUN_08f788d0");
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
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual SSmsPduElement *findElement(int id, int isRequired);
};

int CSmsPdu::setBytes(const SSmsBytePair &value)
{
    int result = 5;
    SSmsPduElement *element = findElement(4, 1);
    if (!element)
        element = addElement(4, 2);
    if (element) {
        unsigned char *data = element->m_data;
        result = 0;
        *data++ = value.m_first;
        *data = value.m_second;
    }
    return result;
}

int CSmsPdu::setShorts(const SSmsShortPair &value)
{
    int result = 5;
    SSmsPduElement *element = findElement(5, 1);
    if (!element)
        element = addElement(5, 4);
    if (element) {
        unsigned char *data = element->m_data;
        result = 0;
        *data++ = value.m_first >> 8;
        *data++ = value.m_first;
        *data++ = value.m_second >> 8;
        *data = value.m_second;
    }
    return result;
}

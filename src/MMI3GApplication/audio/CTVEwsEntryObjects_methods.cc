/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7XMLNodeC1Eiii=0x0907dec8 */
class CHBOutputStream;
class CHBInputStream;
class SData;

class XMLNode {
public:
    XMLNode(int value2, int value3, int value);

    SData *m_0;
};

class SData {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    signed char m_20;
    char m_unused21[3];
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

class SDTCPCommunicationManagerData23 {
public:
    char m_data0[4];
};

class EDTCPCommunicationManagerValue22 {
public:
    char m_data0[4];
};

class EDTCPCommunicationManagerValue23 {
public:
    char m_data0[4];
};

class SData4 {
public:
    char m_data[4];
};

class SData2 {
public:
    int m_0;
    SDTCPCommunicationManagerData23 m_4;
    EDTCPCommunicationManagerValue22 m_8;
    EDTCPCommunicationManagerValue23 m_12;
    SData4 m_16;
};

class SDTCPCommunicationManagerData23_2 {
public:
    char m_data0[4];
};

class EDTCPCommunicationManagerValue22_2 {
public:
    char m_data0[4];
};

class EDTCPCommunicationManagerValue23_2 {
public:
    char m_data0[4];
};

class SData5 {
public:
    char m_data[4];
};

class SData3 {
public:
    int m_0;
    SDTCPCommunicationManagerData23_2 m_4;
    EDTCPCommunicationManagerValue22_2 m_8;
    EDTCPCommunicationManagerValue23_2 m_12;
    SData5 m_16;
};

int update(SData4 *, CHBOutputStream &) __asm__("FUN_080625e4");
CHBOutputStream *query(CHBOutputStream *stream, SData2 *object) __asm__("FUN_0907d5b0");
int update2(SData5 *, CHBInputStream &) __asm__("FUN_080627b4");
CHBInputStream *query2(CHBInputStream *stream, SData3 *object) __asm__("FUN_0907d664");
SData *hbAlloc(int) __asm__("FUN_0805e5e0");
int update3(XMLNode *, int) __asm__("FUN_0907de84");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData23 &value) __asm__("FUN_0907c8d6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue22 &value) __asm__("FUN_0907c912");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue23 &value) __asm__("FUN_0907c94e");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData23_2 &value) __asm__("FUN_0907c8b8");
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue22_2 &value) __asm__("FUN_0907c8f4");
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue23_2 &value) __asm__("FUN_0907c930");

CHBOutputStream *query(CHBOutputStream *stream, SData2 *object)
{
    *stream << object->m_0;
    *stream << object->m_4;
    *stream << object->m_8;
    *stream << object->m_12;
    update(&object->m_16, *stream);
    return stream;
}

CHBInputStream *query2(CHBInputStream *stream, SData3 *object)
{
    *stream >> object->m_0;
    *stream >> object->m_4;
    *stream >> object->m_8;
    *stream >> object->m_12;
    update2(&object->m_16, *stream);
    return stream;
}

XMLNode::XMLNode(int value2, int value3, int value)
{
    SData *data = hbAlloc(52);
    m_0 = data;
    data->m_48 = 1;
    m_0->m_0 = 0;
    m_0->m_4 = 0;
    m_0->m_8 = 0;
    m_0->m_12 = 0;
    m_0->m_16 = 0;
    m_0->m_20 = value;
    m_0->m_24 = value2;
    m_0->m_28 = 0;
    m_0->m_32 = 0;
    m_0->m_36 = 0;
    m_0->m_40 = 0;
    m_0->m_44 = 0;
    update3(this, value3);
}

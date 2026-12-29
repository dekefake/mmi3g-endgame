/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14RTXDtorMember2D1Ev=0x08163618 _ZN18CGNavAppAttributeKD1Ev=0x080fe54c _ZN19CNavWaySegmentItemsD1Ev=0x08162eb0 */
class CHBInputStream;
class CHBOutputStream;

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CHBByteBuffer &other) __asm__("FUN_0807d6b4");

    char m_data[4];
};

class SData3 {
public:
    SData3 &operator=(const SData3 &other) __asm__("FUN_08154be0");

    int m_0;
    int m_4;
    CHBByteBuffer m_8;
};

class CNavWaySegmentItems {
public:
    ~CNavWaySegmentItems();

    char m_data0[184];
};

class CGNavAppAttributeK {
public:
    ~CGNavAppAttributeK();

    char m_data0[380];
};

class RTXDtorMember2 {
public:
    ~RTXDtorMember2();
    void clear() __asm__("FUN_081635d8");

    CNavWaySegmentItems m_0;
    CNavWaySegmentItems m_184;
    char m_unused368[12];
    CGNavAppAttributeK m_380;
    CGNavAppAttributeK m_760;
};

class CNavRouteOption {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    CNavRouteOption m_4;
};

class SData2 {
public:
    char m_unused0[4];
    CNavRouteOption m_4;
};

int query(SData *data, CHBInputStream *stream) __asm__("FUN_08150b14");
int query2(SData2 *object, CHBOutputStream *stream) __asm__("FUN_08150b34");
CHBInputStream &operator>>(CHBInputStream &stream, CNavRouteOption &value) __asm__("FUN_0833e9f0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavRouteOption &value) __asm__("FUN_0833ea28");

int query(SData *data, CHBInputStream *stream)
{
    *stream >> data->m_4;
    return 1;
}

int query2(SData2 *object, CHBOutputStream *stream)
{
    *stream << object->m_4;
    return 1;
}

SData3 &SData3::operator=(const SData3 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}

RTXDtorMember2::~RTXDtorMember2()
{
    clear();
}

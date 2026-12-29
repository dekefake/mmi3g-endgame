/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDay;
class CGMap2DClientBase;
class CGNalNetServices;
class CHBByteBuffer;
class CHBLogdevStream;
class CMostErrorData;
class CNavFblockProperty;
class CRoundaboutObject3;
class CSensorBase;

class CDay {
public:
    int isLeapYear() __asm__("FUN_08e7c580");
};

class CGMap2DClientBase {
public:
    static int forward(int value, int value2) __asm__("FUN_093715d0");
};

class CGNalNetServices {
public:
};

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CHBLogdevStream &other) __asm__("FUN_0807d6b4");

    int m_0;
};

class CMostErrorData {
public:
    void set(const CHBLogdevStream &data)
    {
        m_16 = 0;
        m_0 = data;
    }

    CHBByteBuffer m_0;
    int m_4[3];
    int m_16;
};

class CNavFblockProperty {
public:
    void setErrorData(const CHBLogdevStream &data) __asm__("FUN_08099bc4");

    int m_0[14];
    CMostErrorData m_56;
    int m_76[2];
    int m_84;
};

class CRoundaboutObject3 {
public:
    int turnAngle(int value3, int value2, int value) __asm__("FUN_082c8cb8");
};

class CSensorBase {
public:
    int forward() __asm__("FUN_08eefd00");
    int doForward() __asm__("FUN_09377bb0");
};

int doForward(CGNalNetServices *, int, int) __asm__("FUN_093c7b7c");
bool isLeapYear(CDay *) __asm__("FUN_08e7c474");
short turnAngle(int, int) __asm__("FUN_08e80cf8");

extern CGNalNetServices netServices __asm__("d_09d8c664");
extern int netServicesError __asm__("d_09a27768");

void CNavFblockProperty::setErrorData(const CHBLogdevStream &data)
{
    m_56.set(data);
    m_84 = 1;
}

int CRoundaboutObject3::turnAngle(int value3, int value2, int value)
{
    value3 += ::turnAngle(value, value2);
    return (short)value3;
}

int CDay::isLeapYear()
{
    return ::isLeapYear(this) ? 366 : 365;
}

int CSensorBase::forward()
{
    int size = 1024;
    size += doForward();
    return size + 512;
}

int CGMap2DClientBase::forward(int value, int value2)
{
    return netServicesError == doForward(&netServices, value, value2) ? 2 : 0;
}

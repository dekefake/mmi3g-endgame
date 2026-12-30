/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CHBByteReaderC1ERK15CHBMemoryStream=0x08df0cd0 _ZN13CHBByteReaderD1Ev=0x08df0cec */
#pragma interface

#include "CHBString.h"

class CHBMemoryStream;

class CHBByteReader {
public:
    CHBByteReader(const CHBMemoryStream &payload);
    ~CHBByteReader();
    void read(unsigned char &value) __asm__("FUN_08df0d28");
    void read(unsigned short &value) __asm__("FUN_08df0dec");
    void read(short &value) __asm__("FUN_08df0e78");
    void read(int &value) __asm__("FUN_08df0f34");
    void readText(int size, CHBString &text) __asm__("FUN_08df14e4");
    int isComplete() const { return m_isAtEnd == 0; }

private:
    int m_0;
    int m_4;
    int m_isAtEnd;
};

class CNavLinkText {
public:
    virtual int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e34688");

private:
    int m_number;
    CHBString m_text;
};

int CNavLinkText::readFromStream(const CHBMemoryStream &payload)
{
    CHBByteReader reader(payload);
    unsigned short number = 0;
    reader.read(number);
    m_number = number;
    reader.readText(1024, m_text);
    return reader.isComplete();
}

class CNavRoadHeading {
public:
    int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_081b04b4");

private:
    int m_data[5];
};

class CNavRoadAttributes {
public:
    int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e35cf0");
};

class CNavRoadSegment {
public:
    virtual int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e37b1c");

private:
    void clear() __asm__("FUN_08e37af0");

    CNavRoadHeading m_heading;
    CNavRoadAttributes m_attributes;
};

int CNavRoadSegment::readFromStream(const CHBMemoryStream &payload)
{
    CHBByteReader reader(payload);
    clear();
    int result = m_heading.readFromStream(payload);
    if (result)
        result = m_attributes.readFromStream(payload);
    return result;
}

class CNavRGManeuverElement {
public:
    virtual int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e38614");

private:
    void set(int type, unsigned char direction, unsigned char distance) __asm__("FUN_08e385f8");
};

int CNavRGManeuverElement::readFromStream(const CHBMemoryStream &payload)
{
    CHBByteReader reader(payload);
    CHBString text;
    unsigned char type = 0;
    unsigned char direction = 0;
    unsigned char distance = 0;
    reader.read(type);
    reader.read(direction);
    reader.read(distance);
    int isComplete = reader.isComplete();
    set(type, direction, distance);
    return isComplete;
}

class CNavGpsPosition {
public:
    int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e38798");

private:
    int m_data[3];
};

class CNavGpsPositionData {
public:
    virtual int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e38968");

private:
    unsigned short m_heading;
    CNavGpsPosition m_position;
    unsigned char m_satellites;
    short m_height;
};

int CNavGpsPositionData::readFromStream(const CHBMemoryStream &payload)
{
    CHBByteReader reader(payload);
    reader.read(m_heading);
    int isComplete = m_position.readFromStream(payload);
    if (isComplete) {
        reader.read(m_satellites);
        reader.read(m_height);
    }
    return isComplete;
}

class CLISelectionCriterion {
public:
    virtual int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e3b6d4");

private:
    int m_criterion;
    int m_8;
    int m_12;
};

int CLISelectionCriterion::readFromStream(const CHBMemoryStream &payload)
{
    CHBByteReader reader(payload);
    unsigned short criterion = 0;
    unsigned char first = 0;
    unsigned char second = 0;
    reader.read(criterion);
    m_criterion = criterion;
    reader.read(first);
    m_8 = first;
    reader.read(second);
    m_12 = second;
    return reader.isComplete();
}

class CNavMetricValue {
public:
    virtual int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e3c078");

private:
    void set(unsigned char first, unsigned char second, unsigned short value) __asm__("FUN_08e3c05c");
};

int CNavMetricValue::readFromStream(const CHBMemoryStream &payload)
{
    CHBByteReader reader(payload);
    CHBString text;
    unsigned char first = 0;
    unsigned char second = 0;
    unsigned short value = 0;
    reader.read(first);
    reader.read(second);
    reader.read(value);
    int isComplete = reader.isComplete();
    set(first, second, value);
    return isComplete;
}

class CTripChange {
public:
    virtual int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e3d1c0");

private:
    int m_type;
    int m_handle;
};

int CTripChange::readFromStream(const CHBMemoryStream &payload)
{
    CHBByteReader reader(payload);
    unsigned short type = 0;
    reader.read(type);
    m_type = type;
    reader.read(m_handle);
    return reader.isComplete();
}

class CNavDateValue {
public:
    virtual int readFromStream(const CHBMemoryStream &payload) __asm__("FUN_08e3f2fc");

private:
    unsigned char m_year;
    unsigned char m_month;
    unsigned char m_day;
};

int CNavDateValue::readFromStream(const CHBMemoryStream &payload)
{
    CHBByteReader reader(payload);
    reader.read(m_year);
    reader.read(m_month);
    reader.read(m_day);
    return reader.isComplete();
}

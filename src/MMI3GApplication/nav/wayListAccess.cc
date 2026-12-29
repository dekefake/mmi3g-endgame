/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIndexedFlags {
public:
    int at(int index) const __asm__("FUN_08226822");

private:
    int m_0;
    int *m_items;
    int m_count;
};

class CWayFlagList {
public:
    int at(int index) const __asm__("FUN_08226960");

private:
    int m_0;
    int *m_items;
    int m_count;
};

class CWayAttributes {
public:
    void setFlags(int flags) __asm__("FUN_0822407a");

private:
    int m_0[37];
    unsigned short m_flags;
};

class CSegmentCursor {
public:
    unsigned nextSegment() const __asm__("FUN_08226b38");

private:
    int m_0[4];
    int m_count;
    unsigned m_next;
};

class CBitWriter {
public:
    int hasSpace() const __asm__("FUN_08229b40");

private:
    unsigned m_position;
    unsigned m_step;
    int m_8[2];
    unsigned m_size;
};

class CTripWay {
public:
    int isValid() const __asm__("FUN_08228d0c");

private:
    int m_trip;
};

int CIndexedFlags::at(int index) const
{
    if (m_count == 0 || index >= m_count)
        return 0;
    return m_items[index];
}

int CWayFlagList::at(int index) const
{
    if (m_count == 0 || index >= m_count)
        return 0;
    return m_items[index];
}

void CWayAttributes::setFlags(int flags)
{
    m_flags |= flags;
}

unsigned CSegmentCursor::nextSegment() const
{
    unsigned next = 0;
    if (m_count == 1)
        next = m_next;
    return next;
}

int CBitWriter::hasSpace() const
{
    return m_step + m_position > m_size;
}

int CTripWay::isValid() const
{
    return m_trip != -1;
}

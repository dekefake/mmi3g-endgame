/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CByteWriter;
class CDay;
class CNavTreeEntry;
class CNavTreeStack;
class CWorkBasket;
class CWorkBasketList;
class CWorkBasketTwid;
class StaticVarBlock;
class StaticVarDeque;

class CByteWriter {
public:
    char *m_position;
    int m_remaining;
};

class CDay {
public:
    static void writeByte(int value, CByteWriter *writer) __asm__("FUN_08e7c8a4");
};

class CNavTreeEntry {
public:
    int m_0;
    int m_4;
};

class CNavTreeStack {
public:
    int replaceTop(const CNavTreeEntry &entry) __asm__("FUN_08f3ea96");

    int m_count;
    int m_4;
    CNavTreeEntry m_entries[1];
};

class CWorkBasket {
public:
    static int skip(CWorkBasketTwid *twid) __asm__("FUN_082a186c");
};

class CWorkBasketList {
public:
    int add(CWorkBasketTwid *twid)
    {
        if (m_count > 29)
            return 0;
        m_twids[m_count] = twid;
        m_count++;
        return 1;
    }

    unsigned m_count;
    CWorkBasketTwid *m_twids[30];
};

class StaticVarBlock {
public:
    int m_size;
    char m_data[1];
};

class StaticVarDeque {
public:
    void close(char *end) __asm__("FUN_093c9df4");

    StaticVarBlock *m_0;
    int m_4[2];
    char *m_12;
};

extern CWorkBasketList skippedTwids __asm__("d_09a32dac");

int CWorkBasket::skip(CWorkBasketTwid *twid)
{
    return skippedTwids.add(twid);
}

void CDay::writeByte(int value, CByteWriter *writer)
{
    if (writer && writer->m_remaining) {
        *writer->m_position++ = value;
        writer->m_remaining--;
    }
}

int CNavTreeStack::replaceTop(const CNavTreeEntry &entry)
{
    if (m_count <= 0)
        return 0;
    m_entries[m_count - 1] = entry;
    return 1;
}

void StaticVarDeque::close(char *end)
{
    m_12 = end;
    m_0->m_size = end - (char *)m_0;
}

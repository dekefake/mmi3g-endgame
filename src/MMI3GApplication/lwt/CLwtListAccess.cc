/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CLwtPoiSearchResultBase;

class CLwtPoiResultHandlers {
public:
    void add(CLwtPoiSearchResultBase *const &handler) __asm__("FUN_08f1c34e");

private:
    int m_0;
    CLwtPoiSearchResultBase *m_handlers[7];
    unsigned m_count;
};

void CLwtPoiResultHandlers::add(CLwtPoiSearchResultBase *const &handler)
{
    if (m_count <= 6) {
        CLwtPoiSearchResultBase **slot = &m_handlers[m_count];
        *slot = handler;
        m_count++;
    }
}

struct SLwtListEntry {
    int m_number;
    int m_4[30];
};

class CLwtListRequest {
public:
    int getNumber(unsigned short index) const __asm__("FUN_08f221fe");

private:
    int m_0[34];
    SLwtListEntry m_entries[30];
};

int CLwtListRequest::getNumber(unsigned short index) const
{
    return m_entries[index > 29 ? 0 : index].m_number;
}

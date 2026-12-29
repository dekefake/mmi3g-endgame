/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSwdlClientComMsgC1ERK16CSwdlComEndpointi=0x086c04f4 _ZN18CSwdlDevCtrlComMsgC1ERK16CSwdlComEndpointi=0x086c49f8 _ZN16CSwdlComEndpointD1Ev=0x0806b194 _ZN16CSwdlComMapEntryC1Ev=0x086bcd1c _ZN16CSwdlComMapEntryD1Ev=0x086bcd44 */

class CHBDataStream;

struct CSwdlSelectionPair {
    int m_first;
    int m_second;
};

struct CSwdlProgressPair {
    int m_first;
    int m_second;
};

struct CSwdlSelectionPairList {
    CHBDataStream &serialize(CHBDataStream &stream) __asm__("FUN_086ba0c8");

    int m_count;
    int m_capacity;
    CSwdlSelectionPair *m_data;
    CSwdlSelectionPair m_default;
};

struct CSwdlProgressPairList {
    CHBDataStream &serialize(CHBDataStream &stream) __asm__("FUN_086baf64");

    int m_count;
    int m_capacity;
    CSwdlProgressPair *m_data;
    CSwdlProgressPair m_default;
};

CHBDataStream &operator<<(CHBDataStream &stream, const int &value) __asm__("FUN_0806232e");
void swdlWriteSelectionPair(CHBDataStream &stream, const CSwdlSelectionPair &item) __asm__("FUN_0907b5c8");
void swdlWriteProgressPair(CHBDataStream &stream, const CSwdlProgressPair &item) __asm__("FUN_0907b4ac");

class CSwdlComEndpoint {
public:
    ~CSwdlComEndpoint();

private:
    int m_data[4];
};

class CSwdlComProxyOwner {
public:
    CSwdlComEndpoint endpoint() __asm__("FUN_0809313c");
};

class CSwdlClientComMsg {
public:
    static void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
    CSwdlClientComMsg(const CSwdlComEndpoint &endpoint, int kind);

private:
    char m_data[60];
};

class CSwdlDevCtrlComMsg {
public:
    static void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
    CSwdlDevCtrlComMsg(const CSwdlComEndpoint &endpoint, int kind);

private:
    char m_data[96];
};

class CSwdlComClientProxy {
public:
    CSwdlClientComMsg *createMessage(int kind) __asm__("FUN_086bfbf8");
};

class CSwdlComDevCtrlProxy {
public:
    CSwdlDevCtrlComMsg *createMessage(int kind) __asm__("FUN_086c2d6c");
};

class CSwdlComMapEntry {
public:
    CSwdlComMapEntry();
    ~CSwdlComMapEntry();

    int assign(const CSwdlComMapEntry &other) __asm__("FUN_086bcd5c");

private:
    char m_data[8];
};

class CSwdlComEntryMap {
public:
    int find(const CSwdlComMapEntry &entry) __asm__("FUN_086bd228");
    CSwdlComMapEntry &at(int index) __asm__("FUN_086bcf28");
    int append(const CSwdlComMapEntry &entry) __asm__("FUN_086bd6dc");
    void ensureDefaultEntry() __asm__("FUN_086bd750");
};

CHBDataStream &CSwdlSelectionPairList::serialize(CHBDataStream &stream)
{
    int count = m_count;
    swdlWriteSelectionPair(stream << count, m_default);
    for (int i = 0; i < m_count; i++)
        swdlWriteSelectionPair(stream, m_data[i]);
    return stream;
}

CHBDataStream &CSwdlProgressPairList::serialize(CHBDataStream &stream)
{
    int count = m_count;
    swdlWriteProgressPair(stream << count, m_default);
    for (int i = 0; i < m_count; i++)
        swdlWriteProgressPair(stream, m_data[i]);
    return stream;
}

CSwdlClientComMsg *CSwdlComClientProxy::createMessage(int kind)
{
    CSwdlComEndpoint ep = ((CSwdlComProxyOwner *)this)->endpoint();
    return new CSwdlClientComMsg(ep, kind);
}

CSwdlDevCtrlComMsg *CSwdlComDevCtrlProxy::createMessage(int kind)
{
    CSwdlComEndpoint ep = ((CSwdlComProxyOwner *)this)->endpoint();
    return new CSwdlDevCtrlComMsg(ep, kind);
}

void CSwdlComEntryMap::ensureDefaultEntry()
{
    CSwdlComMapEntry entry;
    int index = find(entry);
    if (index >= 0)
        at(index).assign(entry);
    else
        append(entry);
}

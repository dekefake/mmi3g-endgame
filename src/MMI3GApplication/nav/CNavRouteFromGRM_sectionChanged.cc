/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN17CHBMessageAddressD1Ev=0x08defd54 _ZN16CNavRouteSectionC1Ev=0x081d2b1c _ZN16CNavRouteSectionD1Ev=0x081d2b40 */
#pragma interface

struct SRouteSectionMessage {
    int m_hasOrder;
    int m_4[2];
    int m_order;
    int m_16;
    int m_section;
    int m_tile;
    int m_segment;
    int m_level;
    int m_offset;
    int m_isLast;
};

class CHBMessageAddress {
public:
    CHBMessageAddress();
    ~CHBMessageAddress();

    int m_order;
    int m_4[2];
};

class CNavSegmentId {
public:
    void set(int tile, int segment, int level, int offset) __asm__("FUN_081b047c");

private:
    int m_0[5];
};

struct CNavRouteSection {
    CNavRouteSection();
    ~CNavRouteSection();

    CNavSegmentId m_segment;
    unsigned char m_isLast;
};

class CNavObject {
public:
    virtual ~CNavObject();

private:
    int m_4[4];
};

class CSNCNavRouteStub {
public:
    virtual ~CSNCNavRouteStub();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void updateRouteSection(const CHBMessageAddress &client, const unsigned short &section,
                                    const CNavRouteSection &position);
};

class CSNCNavRouteImpl : public CNavObject, public CSNCNavRouteStub {
};

class CNavRouteFromGRM {
public:
    void readRI_RouteSectionChanged(const SRouteSectionMessage *message) __asm__("FUN_081ec718");

private:
    int m_0[5];
    CSNCNavRouteImpl *m_route;
};

void CNavRouteFromGRM::readRI_RouteSectionChanged(const SRouteSectionMessage *message)
{
    CHBMessageAddress client;
    if (message->m_hasOrder)
        client.m_order = message->m_order;
    unsigned short section = message->m_section;
    CNavRouteSection position;
    position.m_isLast = message->m_isLast;
    position.m_segment.set(message->m_tile, message->m_segment, message->m_level, message->m_offset);
    m_route->updateRouteSection(client, section, position);
}

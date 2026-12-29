/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CMostResourceItem=0x09985888 _ZN17CMostResourceItemC1Ei=0x0904e98c _ZTV18CMostResourceQuery=0x09985898 _ZN18CMostResourceQueryC1Ei=0x0904e9cc */
#pragma interface

class CMostQueryIdBase {
public:
    CMostQueryIdBase(int id) : m_id(id) {}
    int m_id;
};

class CMostResourceItem {
public:
    CMostResourceItem(int id);
    virtual ~CMostResourceItem();
    int m_id;
    int m_type;
    int m_state;
};

class CMostResourceQuery : public CMostQueryIdBase {
public:
    CMostResourceQuery(int id);
    virtual ~CMostResourceQuery();
};

CMostResourceItem::CMostResourceItem(int id)
    : m_type(21)
    , m_id(id)
    , m_state(0)
{
}

CMostResourceQuery::CMostResourceQuery(int id)
    : CMostQueryIdBase(id)
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN12CHBSqlSchemaC1ERKS_=0x083195e4 _ZNK15CHBVariantTable6getRowEjR14CHBVariantNode=0x0831cf24 _ZN16CHBDmsBaseStream8readByteERh=0x0832b6bc _ZNK16CHBDmsBaseStream3eofEv=0x0832b778 _ZlsR15CHBOutputStreamRK11SDmsRecord4=0x0832cf0c _ZNK21CHBVariantColumnArray9getColumnEjR16CHBVariantColumn=0x08333994 _ZNK15CHBVariantTable8getValueERK9CHBStringR15CHBVariantValue=0x08333a70 _Z17readSerializedObjP10CDmsStream=0x08334318 _ZN13CPDMSCollator7compareERK9CHBStringS2_=0x085c9b08 _ZN21CPDMSExportStatementsC1Ev=0x085ca5ec _ZTV21CPDMSExportStatements=0x0958a8b4 _ZN16CDmsSchemaColumnC1ERKS_=0x08319550 _ZN14CDmsViewObjectC2Ev=0x08f5b240 _ZN31CDMSAddressbookStatementsObjectC1Ev=0x085cba98 _ZN16CDmsStatementMapC1Ei=0x085ca0c4 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#pragma interface

struct CHBStringData {
    int m_pad0;
    int m_pad1;
    int m_len;
    int m_pad3;
    char m_pad4;
    char m_chars[1];
};

class CHBString {
    CHBStringData *m_data;
public:
    CHBString(const char *s);
    ~CHBString();
    const char *cStr() const { return m_data->m_chars; }
    int length() const { return m_data->m_len; }
};

class CDmsSchemaColumn {
    int m_data[6];
public:
    CDmsSchemaColumn(const CDmsSchemaColumn &other);
};

class CHBSqlSchema {
    int m_ver;
    CDmsSchemaColumn m_c0;
    CDmsSchemaColumn m_c1;
    CDmsSchemaColumn m_c2;
    CDmsSchemaColumn m_c3;
public:
    CHBSqlSchema(const CHBSqlSchema &other);
};

CHBSqlSchema::CHBSqlSchema(const CHBSqlSchema &other)
    : m_ver(other.m_ver),
      m_c0(other.m_c0),
      m_c1(other.m_c1),
      m_c2(other.m_c2),
      m_c3(other.m_c3) {}

struct CHBVariantNode {
    void assign(const CHBVariantNode &other) __asm__("FUN_0831ceec");
    void clear() __asm__("FUN_08328800");
};

struct CHBVariantNodeList {
    const CHBVariantNode &operator[](int i) const __asm__("FUN_0831c5b4");
};

struct CHBVariantValue {
    void assign(const CHBVariantValue &other) __asm__("FUN_08329880");
    void clear() __asm__("FUN_08328c8c");
};

struct CHBVariantColumn {
    int m_pad;
    CHBVariantValue m_val;
    void assign(const CHBVariantColumn &other) __asm__("FUN_0832b3c4");
    void clear() __asm__("FUN_0832b500");
};

struct CHBVariantColumnList {
    const CHBVariantColumn &operator[](int i) const __asm__("FUN_0833395c");
};

class CHBVariantTable {
    int m_pad0[2];
    unsigned m_count;
    int m_pad1[3];
    CHBVariantNodeList m_nodes;
public:
    int find(const CHBString &name, int &index) const __asm__("FUN_083339d4");
    int getRow(unsigned idx, CHBVariantNode &out) const;
    int getValue(const CHBString &name, CHBVariantValue &out) const;
};

int CHBVariantTable::getRow(unsigned idx, CHBVariantNode &out) const {
    if (idx < m_count) {
        out.assign(m_nodes[idx]);
        return 1;
    }
    out.clear();
    return 0;
}

class CHBVariantColumnArray {
    int m_pad0[2];
    unsigned m_count;
    int m_pad1[3];
    CHBVariantColumnList m_cols;
public:
    int getColumn(unsigned idx, CHBVariantColumn &out) const;
};

int CHBVariantColumnArray::getColumn(unsigned idx, CHBVariantColumn &out) const {
    if (idx < m_count) {
        out.assign(m_cols[idx]);
        return 1;
    }
    out.clear();
    return 0;
}

int CHBVariantTable::getValue(const CHBString &name, CHBVariantValue &out) const {
    int index;
    if (find(name, index)) {
        const CHBVariantColumnList *cols = reinterpret_cast<const CHBVariantColumnList *>(&m_nodes);
        out.assign((*cols)[index].m_val);
        return 1;
    }
    out.clear();
    return 0;
}

struct CDmsBuffer {
    int m_data[3];
    const char *data(unsigned offset, unsigned *left) const __asm__("FUN_0832c364");
};

class CHBDmsBaseStream {
    int m_pad0;
    int m_size;
    CDmsBuffer m_buf;
    int m_pos;
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int readByte(unsigned char &out);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual int eof() const;
};

int CHBDmsBaseStream::readByte(unsigned char &out) {
    int pos = m_pos;
    if (pos + 1 > m_size) {
        return 0;
    }
    out = *m_buf.data(pos, 0);
    ++m_pos;
    return 1;
}

int CHBDmsBaseStream::eof() const {
    return m_pos >= m_size;
}

struct CHBOutputStream {
    CHBOutputStream &writeString(const CHBString &s) __asm__("FUN_08077954");
    CHBOutputStream &writeUInt(const unsigned &v) __asm__("FUN_0805e9f6");
};

struct SDmsRecord4 {
    CHBString m_name;
    int m_id;
};

CHBOutputStream &operator<<(CHBOutputStream &s, const SDmsRecord4 &r) {
    unsigned id = r.m_id;
    s.writeString(r.m_name);
    s.writeUInt(id);
    return s;
}

struct CDmsStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int readType(int &type);
};

void *createSerializedObj(int type) __asm__("FUN_083342f0");
void *deserializeObj(void *obj, CDmsStream *stream) __asm__("FUN_08334294");

void *readSerializedObj(CDmsStream *r) {
    int type;
    void *res = 0;
    if (r->readType(type)) {
        void *obj = createSerializedObj(type);
        if (obj != 0) {
            res = deserializeObj(obj, r);
        }
    }
    return res;
}

class CPDMSCollator {
public:
    virtual void v0(); virtual void v1();
    virtual int compare(const CHBString &a, const CHBString &b);
    virtual void v3(); virtual void v4();
    virtual int compareRaw(const char *a, int aLen, const char *b, int bLen);
};

int CPDMSCollator::compare(const CHBString &a, const CHBString &b) {
    return compareRaw(a.cStr(), a.length() + 1, b.cStr(), b.length() + 1);
}

class CDmsViewObject {
public:
    CDmsViewObject();
    virtual void v0();
};

class CDMSAddressbookStatementsObject {
    int m_data;
public:
    CDMSAddressbookStatementsObject();
};

class CDmsStatementMap {
public:
    CDmsStatementMap(int cap);
    int insert(const CHBString &key, CDMSAddressbookStatementsObject *const &val) __asm__("FUN_085ca5b0");
};

extern const char kStrSdsExport[] __asm__("s_0958a8e4");

class CPDMSExportStatements : public CDmsViewObject {
    CDMSAddressbookStatementsObject m_stmt;
    CDmsStatementMap m_map;
public:
    CPDMSExportStatements();
};

CPDMSExportStatements::CPDMSExportStatements()
    : CDmsViewObject(),
      m_stmt(),
      m_map(1) {
    m_map.insert(CHBString(kStrSdsExport), &m_stmt);
}

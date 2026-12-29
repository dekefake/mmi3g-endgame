/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZNK11CSaKeyedMap7indexOfERKi=0x0806f6f8 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZNK9E0918cc14eqERKS_=0x0918c52c _ZNK9E0918ccb8eqERKS_=0x0918c60c _ZN13CNavItem3DataC1Ev=0x080604c8 _ZN9SSaEntry1C1ERKiRK13CNavItem3Data=0x0806ec1c _ZN9SSaEntry1D1Ev=0x0806ec38 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#pragma interface

typedef unsigned int size_t;

void *operator new[](size_t size) throw() __asm__("FUN_0807e760");
void operator delete[](void *ptr) throw() __asm__("FUN_0807e79c");

class CNavItem3Data {
    int m_data[4];
public:
    CNavItem3Data();
};

class SSaEntry1 {
    int m_data[5];
public:
    SSaEntry1(const int &key, const CNavItem3Data &val);
    ~SSaEntry1();
};

class CSaKeyedMap {
public:
    int findEntry(const SSaEntry1 &entry) const __asm__("FUN_0806f6a0");
    int indexOf(const int &key) const;
};

int CSaKeyedMap::indexOf(const int &key) const {
    SSaEntry1 entry(key, CNavItem3Data());
    return findEntry(entry);
}

struct CHBStringData {
    int m_pad0;
    int m_pad1;
    unsigned m_len;
    int m_pad3;
    char m_pad4;
    char m_chars[1];
};

class CHBString {
    CHBStringData *m_data;
public:
    CHBString(const char *s);
    ~CHBString();
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    unsigned length() const { return m_data->m_len; }
    const char *cStr() const { return m_data->m_chars; }
};

struct CHBOutputStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int writeRaw(const void *buf, unsigned len);
    CHBOutputStream &writeUInt(const unsigned &v) __asm__("FUN_0805e9f6");
};

struct CHBInputStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int readRaw(void *buf, unsigned len);
    CHBInputStream &readUInt(unsigned &v) __asm__("FUN_0805e9d8");
};

CHBOutputStream &operator<<(CHBOutputStream &s, const CHBString &v) {
    unsigned len = v.length();
    s.writeUInt(len);
    s.writeRaw(v.cStr(), len);
    return s;
}

CHBInputStream &operator>>(CHBInputStream &s, CHBString &v) {
    unsigned len = 0;
    s.readUInt(len);
    char *buf = new char[len + 1];
    if (len != 0) {
        s.readRaw(buf, len);
    }
    buf[len] = 0;
    CHBString tmp(buf);
    v = tmp;
    if (buf != 0) {
        delete[] buf;
    }
    return s;
}

struct E09183018 {
    int m_data[8];
    int operator==(const E09183018 &o) const __asm__("FUN_09077638");
};

class E0918cc14 {
    E09183018 m_base;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
public:
    int operator==(const E0918cc14 &o) const;
};

int E0918cc14::operator==(const E0918cc14 &o) const {
    int eq = 1;
    if (this != &o) {
        eq = (m_base == o.m_base);
        if (eq != 0) {
            eq = (m_32 == o.m_32);
            if (eq != 0) {
                eq = (m_36 == o.m_36);
                if (eq != 0) {
                    eq = (m_40 == o.m_40);
                    if (eq != 0) {
                        eq = (m_44 == o.m_44);
                        if (eq != 0) {
                            eq = (m_48 == o.m_48);
                            if (eq != 0) {
                                eq = (m_52 == o.m_52);
                            }
                        }
                    }
                }
            }
        }
    }
    return eq;
}

struct E091830bc {
    int m_data[6];
    int operator==(const E091830bc &o) const __asm__("FUN_090775f2");
};

class E0918ccb8 {
    E091830bc m_base;
    int m_24;
public:
    int operator==(const E0918ccb8 &o) const;
};

int E0918ccb8::operator==(const E0918ccb8 &o) const {
    int eq = 1;
    if (this != &o) {
        eq = (m_base == o.m_base);
        if (eq != 0) {
            eq = (m_24 == o.m_24);
        }
    }
    return eq;
}

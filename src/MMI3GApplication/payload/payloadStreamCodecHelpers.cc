/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZrsR14CHBInputStreamR17SMOSTControlData8=0x0808d324 _ZlsR15CHBOutputStreamRK17SNameResolvePair6=0x08474400 _ZlsR15CHBOutputStreamRK13CHBByteStream=0x08c7a92c _ZlsR15CHBOutputStreamRK13SBtStreamList=0x08f6d018 _ZrsR14CHBInputStreamR13SBtStreamList=0x08f6d054 */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct CHBInputStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int readRaw(void *buf, unsigned len);
    CHBInputStream &readInt(int &v) __asm__("FUN_08062310");
};

struct SMOSTControlData8 {
    unsigned char m_head[9];
    unsigned short m_val;
};

CHBInputStream &operator>>(CHBInputStream &s, SMOSTControlData8 &d) {
    unsigned char lo, hi;
    s.readRaw(d.m_head, 9);
    s.readRaw(&hi, 1);
    s.readRaw(&lo, 1);
    d.m_val = (unsigned short)((hi << 8) | lo);
    return s;
}

struct SNameResolveClientData6 {
    int m_data[8];
};

struct CHBOutputStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int writeRaw(const void *buf, unsigned len);
    CHBOutputStream &writeUInt(const unsigned &v) __asm__("FUN_0805e9f6");
    CHBOutputStream &writeInt(const int &v) __asm__("FUN_0806232e");
    CHBOutputStream &writeByte(const unsigned char &v) __asm__("FUN_0805e97e");
    void writeClient6(const SNameResolveClientData6 &v) __asm__("FUN_084741dc");
};

struct SNameResolvePair6 {
    unsigned m_id;
    int m_flag;
    SNameResolveClientData6 m_a;
    SNameResolveClientData6 m_b;
};

CHBOutputStream &operator<<(CHBOutputStream &s, const SNameResolvePair6 &v) {
    s.writeUInt(v.m_id);
    s.writeByte((unsigned char)v.m_flag);
    s.writeClient6(v.m_a);
    s.writeClient6(v.m_b);
    return s;
}

struct CHBRCMemoryBufferData {
    int m_ref;
    unsigned m_len;
    void *m_buf;
};

struct CHBByteStream {
    CHBRCMemoryBufferData *m_data;
};

extern const char kStrRcMemBufCpp[] __asm__("s_09807f30");

CHBOutputStream &operator<<(CHBOutputStream &s, const CHBByteStream &v) {
    s.writeUInt(v.m_data->m_len);
    if (v.m_data->m_len != 0) {
        if ((unsigned)s.writeRaw(v.m_data->m_buf, v.m_data->m_len) != v.m_data->m_len) {
            hbAssertFailed(207, kStrRcMemBufCpp);
        }
    }
    return s;
}

struct SBtStreamList {
    char m_pad[60];
    int m_tag;
    int writeList(CHBOutputStream &s) const __asm__("FUN_08448210");
    int readList(CHBInputStream &s) __asm__("FUN_08448648");
};

CHBOutputStream &operator<<(CHBOutputStream &s, const SBtStreamList &v) {
    int tag = v.m_tag;
    s.writeInt(tag);
    v.writeList(s);
    return s;
}

CHBInputStream &operator>>(CHBInputStream &s, SBtStreamList &v) {
    int tag = -1;
    s.readInt(tag);
    v.m_tag = tag;
    v.readList(s);
    return s;
}

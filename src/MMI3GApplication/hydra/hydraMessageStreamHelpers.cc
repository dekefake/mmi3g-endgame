/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN15CGHydraMessageA9writeBaseER16CHBMessageStreami=0x0806e9b8 _ZN15CGHydraMessageB16writeRequestBaseER16CHBMessageStreami=0x0806fd0c */
#pragma interface

struct CHBMessageStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int writeRaw(const void *buf, unsigned len);
};

class CGHydraMessageA {
    int m_pad[6];
    int m_28;
    int m_kind;
    int m_sub;
    int m_40;
    int m_44;
    int m_48[2];
public:
    int prepare(CHBMessageStream &stream, int arg) __asm__("FUN_080724b0");
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual CHBMessageStream &writeBase(CHBMessageStream &stream, int arg);
};

CHBMessageStream &CGHydraMessageA::writeBase(CHBMessageStream &stream, int arg) {
    if (arg != 0) {
        prepare(stream, arg);
    }
    stream.writeRaw(&m_28, 16);
    bool write4 = false;
    if (m_kind == 513) {
        write4 = true;
    } else if (m_kind == 515) {
        write4 = true;
    } else if (m_kind == 516) {
        write4 = true;
    }
    if (write4) {
        stream.writeRaw(&m_44, 4);
    }
    if (m_sub == -2 && m_kind == 514) {
        stream.writeRaw(m_48, 8);
    }
    return stream;
}

class CGHydraMessageB {
    int m_pad[9];
    int m_40[4];
public:
    int prepare(CHBMessageStream &stream, int arg) __asm__("FUN_08073b40");
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual CHBMessageStream &writeRequestBase(CHBMessageStream &stream, int arg);
};

CHBMessageStream &CGHydraMessageB::writeRequestBase(CHBMessageStream &stream, int arg) {
    if (arg != 0) {
        prepare(stream, arg);
    }
    stream.writeRaw(m_40, 16);
    return stream;
}

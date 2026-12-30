/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN6CValue8setULongEm=0x08f53510 _ZN6CValue7setLongEl=0x08f53590 _ZN6CValue9setUShortEt=0x08f53610 _ZN6CValue8setShortEs=0x08f53650 _ZN6CValue8setUByteEh=0x08f53690 _ZN6CValue8setSByteEa=0x08f536d0 */
#pragma interface

class CValue {
public:
    unsigned doSet(short type, unsigned short stamp, unsigned length, const void *data) __asm__("FUN_08f520f4");
    void changed() __asm__("FUN_08f52da8");
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual unsigned setSByte(signed char value);
    virtual unsigned setUByte(unsigned char value);
    virtual unsigned setShort(short value);
    virtual unsigned setUShort(unsigned short value);
    virtual unsigned setLong(long value);
    virtual unsigned setULong(unsigned long value);
};

unsigned CValue::setULong(unsigned long value) {
    unsigned res = doSet(7, 0, sizeof(value), &value);
    changed();
    return res;
}

unsigned CValue::setLong(long value) {
    unsigned res = doSet(6, 0, sizeof(value), &value);
    changed();
    return res;
}

unsigned CValue::setUShort(unsigned short value) {
    unsigned res = doSet(5, 0, sizeof(value), &value);
    changed();
    return res;
}

unsigned CValue::setShort(short value) {
    unsigned res = doSet(4, 0, sizeof(value), &value);
    changed();
    return res;
}

unsigned CValue::setUByte(unsigned char value) {
    unsigned res = doSet(2, 0, sizeof(value), &value);
    changed();
    return res;
}

unsigned CValue::setSByte(signed char value) {
    unsigned res = doSet(1, 0, sizeof(value), &value);
    changed();
    return res;
}

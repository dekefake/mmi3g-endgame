/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN18CHBXimColorStream8C1EPKh=0x09242448 _ZN19CHBXimColorStream32C1EPKj=0x092426b0 _ZN19CHBXimColorStream16C1EPKt=0x09242914 */

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

class CHBXimColorStream8 {
public:
    CHBXimColorStream8(const unsigned char *data);

private:
    int m_data[6];
};

class CHBXimColorStream32 {
public:
    CHBXimColorStream32(const unsigned *data);

private:
    int m_data[6];
};

class CHBXimColorStream16 {
public:
    CHBXimColorStream16(const unsigned short *data);

private:
    int m_data[6];
};

class CHBXimBitmap {
public:
    CHBXimColorStream8 *createStream8() const __asm__("FUN_092424e4");
    CHBXimColorStream32 *createStream32() const __asm__("FUN_0924274c");
    CHBXimColorStream16 *createStream16() const __asm__("FUN_092429b0");

private:
    int colorStreamType() const __asm__("FUN_09242e28");

    int m_0[14];
    const void *m_data;
};

CHBXimColorStream8 *CHBXimBitmap::createStream8() const
{
    CHBXimColorStream8 *stream = 0;
    const void *data = m_data;
    if (colorStreamType() == 9 && data)
        stream = new CHBXimColorStream8((const unsigned char *)data);
    return stream;
}

CHBXimColorStream32 *CHBXimBitmap::createStream32() const
{
    CHBXimColorStream32 *stream = 0;
    const void *data = m_data;
    if (colorStreamType() == 3 && data)
        stream = new CHBXimColorStream32((const unsigned *)data);
    return stream;
}

CHBXimColorStream16 *CHBXimBitmap::createStream16() const
{
    CHBXimColorStream16 *stream = 0;
    const void *data = m_data;
    if (colorStreamType() == 6 && data)
        stream = new CHBXimColorStream16((const unsigned short *)data);
    return stream;
}

const unsigned short *ximId(const unsigned short *data) __asm__("FUN_09244a32");

const unsigned short *ximId(const unsigned short *data)
{
    return ((int)data & 1) > 0 ? 0 : data;
}

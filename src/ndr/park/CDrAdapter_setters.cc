void CDrLogCodec::Begin(unsigned id, char *buf, int size)
{
    mOut = buf;
    mSize = size;
    bitWriterInit(&mBits, buf, size);
    int bits = id > 127 ? 14 : 7;
    bitPut(&mBits, id, bits);
    bitPut(&mBits, mCount, 7);
    mStart = (bits + 13) / 7;
}

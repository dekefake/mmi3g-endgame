/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CDataBuffer {
public:
    char *getData() __asm__("FUN_0924b5fc");

    char *m_data;
};

class CGdbTmcRangeReader {
public:
    void restart() __asm__("FUN_092523dc");

    int m_0[11];
};

class CGdbTilePointIterator : public CGdbTmcRangeReader {
public:
    void open(const unsigned char *data) __asm__("FUN_09252434");

    const unsigned char *m_44;
};

char *CDataBuffer::getData()
{
    return m_data;
}

void CGdbTilePointIterator::open(const unsigned char *data)
{
    m_44 = data;
    restart();
}

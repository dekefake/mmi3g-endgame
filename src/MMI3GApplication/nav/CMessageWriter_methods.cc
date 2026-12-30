/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    char m_data[4];
};

class CMessageWriter {
public:
    int getData() __asm__("FUN_08e9cbe0");
    int getSize() __asm__("FUN_08e9cbb0");
    int addCount(int count) __asm__("FUN_08e9ced0");
    int addNumber(int number) __asm__("FUN_08e9cf14");
    int addPartCount(int count) __asm__("FUN_08e9cf58");
    int addSize(int size) __asm__("FUN_08e9cf9c");

    char m_unused0[8];
    SData m_8;
};

int writeShort(int, int, SData *, int) __asm__("FUN_08e9d4e4");
int writeInt(int, int, SData *, int) __asm__("FUN_08e9d578");

int CMessageWriter::addCount(int count)
{
    int result = getData();
    return writeShort(result, getSize(), &m_8, count);
}

int CMessageWriter::addNumber(int number)
{
    int result = getData();
    return writeShort(result, getSize(), &m_8, number);
}

int CMessageWriter::addPartCount(int count)
{
    int result = getData();
    return writeShort(result, getSize(), &m_8, count);
}

int CMessageWriter::addSize(int size)
{
    int result = getData();
    return writeInt(result, getSize(), &m_8, size);
}

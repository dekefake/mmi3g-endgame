/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBByteReader {
public:
    void read(signed char &value) __asm__("FUN_08df0d28");
    void read(short &value) __asm__("FUN_08df0dec");
    void readInt(int &value) __asm__("FUN_08df0e8c");
    void read(int &value) __asm__("FUN_08df0f34");

    int m_0;
};

class CHBIStreamMOSTRead : public CHBByteReader {
public:
    void readVal(signed char &val) __asm__("FUN_08df0da4");
    void readVal(short &val) __asm__("FUN_08df0e78");
};

void CHBIStreamMOSTRead::readVal(signed char &val)
{
    read(val);
}

void CHBIStreamMOSTRead::readVal(short &val)
{
    read(val);
}

void CHBByteReader::read(int &value)
{
    readInt(value);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CTextWriter5clearEv=0x08e9cbf0 _ZN14CMessageWriter4initEv=0x08e9cdd8 _ZN14CMessageWriter7getDataEv=0x08e9cbe0 _ZN14CMessageWriter7getSizeEv=0x08e9cbb0 memset=0x0804b7cc */
extern "C" void *memset(void *data, int value, unsigned size);

class CMessageWriter {
public:
    void init();
    char *getData();
    unsigned getSize();

protected:
    int m_0[2];
    int m_position;
};

class CTextWriter : public CMessageWriter {
public:
    void clear();

private:
    short m_column;
};

void CMessageWriter::init()
{
    char *data = getData();
    memset(data, 0, getSize());
    m_position = 0;
}

void CTextWriter::clear()
{
    char *data = getData();
    memset(data, 0, getSize());
    m_position = 0;
    m_column = 0;
}

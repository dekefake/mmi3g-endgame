/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN21CHBWindowFunctionBaseD2Ev=0x0924473c _ZTV13CHBXimRunByte=0x099f01f8 _ZN13CHBXimRunByteD0Ev=0x092424ac _ZTV13CHBXimRunWord=0x099f0210 _ZN13CHBXimRunWordD0Ev=0x09242714 _ZTV13CHBXimRunLong=0x099f0228 _ZN13CHBXimRunLongD0Ev=0x09242978 _ZN13CHBWindowBaseD2Ev=0x09243fb4 _ZTV17CHBDrawableWindow=0x099f04d0 _ZN17CHBDrawableWindowD0Ev=0x092438c4 _ZN23CHBImplementationWindowD2Ev=0x09243f1c _ZTV15CHBBitmapWindow=0x099f04e8 _ZN15CHBBitmapWindowD0Ev=0x09243c48 _ZN16CHBMemoryStreamBD2Ev=0x08095a84 _ZN15CHBMemoryBufferD1Ev=0x0807d3bc _ZTV15CHBMemoryStream=0x093d58a0 _ZN15CHBMemoryStreamD2Ev=0x0807d4c8 _ZN15CHBMemoryStreamD1Ev=0x0807d524 */
#pragma interface

class CHBWindowFunctionBase {
public:
    virtual ~CHBWindowFunctionBase();
};

class CHBWindowRange {
public:
    ~CHBWindowRange()
    {
        m_begin = 0;
        m_end = 0;
    }

private:
    char m_window[12];
    int m_begin;
    int m_end;
};

class CHBXimRunByte : public CHBWindowFunctionBase {
public:
    virtual ~CHBXimRunByte();

private:
    CHBWindowRange m_range;
};

class CHBXimRunWord : public CHBWindowFunctionBase {
public:
    virtual ~CHBXimRunWord();

private:
    CHBWindowRange m_range;
};

class CHBXimRunLong : public CHBWindowFunctionBase {
public:
    virtual ~CHBXimRunLong();

private:
    CHBWindowRange m_range;
};

class CHBWindowBase {
public:
    virtual ~CHBWindowBase();

private:
    char m_state[4];
};

class CHBImplementationWindow {
public:
    virtual ~CHBImplementationWindow();

private:
    char m_state[8];
};

class CHBDrawableWindow : public CHBWindowBase {
public:
    virtual ~CHBDrawableWindow();

private:
    CHBWindowRange m_range;
};

class CHBBitmapWindow : public CHBImplementationWindow {
public:
    virtual ~CHBBitmapWindow();

private:
    CHBWindowRange m_range;
};

class CHBMemoryStreamB {
public:
    virtual ~CHBMemoryStreamB();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
};

class CHBMemoryStreamIface {
public:
    virtual void slotA();
};

class CHBMemoryBuffer {
public:
    ~CHBMemoryBuffer();
    void close() __asm__("FUN_0807d4a0");
    int m_data;
};

class CHBMemoryStream : public CHBMemoryStreamB, public CHBMemoryStreamIface {
public:
    virtual ~CHBMemoryStream();

private:
    CHBMemoryBuffer m_buffer;
    int m_pos;
    int m_size;
    int m_capacity;
};

class CHBStaticPair {
public:
    void set(int first, int second) __asm__("FUN_08e5a094");

    int m_first;
    int m_second;
};

CHBXimRunByte::~CHBXimRunByte()
{
}

CHBXimRunWord::~CHBXimRunWord()
{
}

CHBXimRunLong::~CHBXimRunLong()
{
}

CHBDrawableWindow::~CHBDrawableWindow()
{
}

CHBBitmapWindow::~CHBBitmapWindow()
{
}

CHBMemoryStream::~CHBMemoryStream()
{
    m_buffer.close();
    m_pos = 0;
    m_size = 0;
    m_capacity = 0;
}

void CHBStaticPair::set(int first, int second)
{
    m_first = first;
    m_second = second;
}

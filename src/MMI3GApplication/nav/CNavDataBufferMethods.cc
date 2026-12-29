/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogdevStream {
public:
    int write(const void *data, int size) __asm__("FUN_08deff34");

    int m_0;
};

class CNavDataBuffer : public CHBLogdevStream {
public:
    int assign(const void *data, int size) __asm__("FUN_08deff80");
    void readInt(int *value) __asm__("FUN_08df037c");
    void readCount(int *count) __asm__("FUN_08df0424");
    int get28() const __asm__("FUN_08df0450");

private:
    int m_pad4[6];
    int m_28;
};

int CNavDataBuffer::assign(const void *data, int size)
{
    return write(data, size);
}

void CNavDataBuffer::readCount(int *count)
{
    readInt(count);
}

int CNavDataBuffer::get28() const
{
    return m_28;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDataBuffer;

class CNavCharacterSetList {
public:
    int readFromStream(const CNavDataBuffer &payload) __asm__("FUN_08e3f52c");
    int read(const CNavDataBuffer &buffer) __asm__("FUN_08e3f604");
    int count() const __asm__("FUN_08e3f3b0");

private:
    int m_pad0[2];
    int m_count;
};

int CNavCharacterSetList::read(const CNavDataBuffer &buffer)
{
    return readFromStream(buffer);
}

int CNavCharacterSetList::count() const
{
    return m_count;
}

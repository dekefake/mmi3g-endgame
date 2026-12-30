/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNavLocationDescriptor {
public:
    int vf30(int &value) __asm__("FUN_08e396e8");
    int vf34(int &value) __asm__("FUN_08e396fc");
    bool read(const CHBMemoryStream &payload) __asm__("FUN_08e39e94");
    void vf48(const CHBMemoryStream &payload) __asm__("FUN_08e39f9c");

private:
    int m_0[6];
    int m_24;
    int m_28;
    int m_32;
};

int CNavLocationDescriptor::vf30(int &value)
{
    value = m_24;
    return 1;
}

int CNavLocationDescriptor::vf34(int &value)
{
    value = m_32;
    return 1;
}

void CNavLocationDescriptor::vf48(const CHBMemoryStream &payload)
{
    read(payload);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGVertexFormat {
public:
    void construct(const int &components, const int &stride) __asm__("FUN_08121294");

private:
    int m_0;
    int m_4;
};

void CGVertexFormat::construct(const int &components, const int &stride)
{
    m_0 = components;
    m_4 = stride;
}

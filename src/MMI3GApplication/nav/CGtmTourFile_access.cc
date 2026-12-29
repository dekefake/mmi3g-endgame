/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGtmTourFile {
public:
    int getType() __asm__("FUN_0822fc7e");
    int getSize() __asm__("FUN_0822fc92");

private:
    int m_pad0[272];
    int m_size;
    int m_pad1092[2];
    int m_type;
};

int CGtmTourFile::getType()
{
    return m_type;
}

int CGtmTourFile::getSize()
{
    return m_size;
}

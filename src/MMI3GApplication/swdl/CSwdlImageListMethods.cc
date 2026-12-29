/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlImage;

class CSwdlImageListData {
public:
    void append(const CSwdlImage &image) __asm__("FUN_086d33c0");
    void clear() __asm__("FUN_086d3614");

    int m_0;
};

class CSwdlImageList {
public:
    void append(const CSwdlImage &image) __asm__("FUN_086d33dc");
    void clear() __asm__("FUN_086d3650");

private:
    int m_0;
    CSwdlImageListData m_4;
};

void CSwdlImageList::append(const CSwdlImage &image)
{
    m_4.append(image);
}

void CSwdlImageList::clear()
{
    m_4.clear();
}

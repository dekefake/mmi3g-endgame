/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLImage;

class CASWDLImageListData {
public:
    CASWDLImage &at(int index) __asm__("FUN_086abd10");
    const CASWDLImage &image(int index) const __asm__("FUN_086abd60");

    int m_0;
};

class CASWDLImageList {
public:
    CASWDLImage &at(int index) __asm__("FUN_086abd48");
    const CASWDLImage &image(int index) const __asm__("FUN_086abd98");

private:
    int m_0;
    CASWDLImageListData m_4;
};

CASWDLImage &CASWDLImageList::at(int index)
{
    return m_4.at(index);
}

const CASWDLImage &CASWDLImageList::image(int index) const
{
    return m_4.image(index);
}

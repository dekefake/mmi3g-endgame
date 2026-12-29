/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CGMapNameImage=0x09a00804 _ZN14CGMapNameImageC2Ev=0x0929a340 */

#pragma interface

class CGMapNameImage {
public:
    CGMapNameImage();
    virtual ~CGMapNameImage();

private:
    int m_4;
    int m_8;
};

CGMapNameImage::CGMapNameImage()
{
    m_4 = 13;
    m_8 = 0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaFolderGroup;

class CMediaFolderMap {
public:
    CMediaFolderGroup &doValue(int index) __asm__("FUN_085d5d28");
    CMediaFolderGroup &operator[](int index) __asm__("FUN_085d5d60");
};

CMediaFolderGroup &CMediaFolderMap::operator[](int index)
{
    return doValue(index);
}

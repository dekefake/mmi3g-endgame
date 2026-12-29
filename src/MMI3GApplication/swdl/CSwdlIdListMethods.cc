/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream {
public:
    void reserve(int capacity, bool shared) __asm__("FUN_0807da2c");

    int m_0;
};

class CSwdlIdList : public CHBMemoryStream {
public:
    void resize(int count) __asm__("FUN_0807db4c");
};

void CSwdlIdList::resize(int count)
{
    reserve(count, 0);
}

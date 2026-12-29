/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavSignPost;

class CNavSignPostListData {
public:
    void clear() __asm__("FUN_08e3388c");
    void append(const CNavSignPost &signPost) __asm__("FUN_08e33acc");

    int m_0;
};

class CNavSignPostList {
public:
    void clear() __asm__("FUN_08e338c8");
    bool addElement(const CNavSignPost &signPost) __asm__("FUN_08e33b60");

private:
    int m_0[10];
    CNavSignPostListData m_40;
};

void CNavSignPostList::clear()
{
    m_40.clear();
}

bool CNavSignPostList::addElement(const CNavSignPost &signPost)
{
    m_40.append(signPost);
    return true;
}

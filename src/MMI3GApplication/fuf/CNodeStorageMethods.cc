/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CConstituentNode;
class SNodeStorageData;

class CNodeStorage {
public:
    int count() __asm__("FUN_08e5e430");
    CConstituentNode *&operator[](int index) __asm__("FUN_08e5e8ec");

private:
    int m_0;
    SNodeStorageData *m_4;
};

class SNodeStorageData {
public:
    CConstituentNode *&at(int index) const __asm__("FUN_08e5e830");

    int m_0;
};

int CNodeStorage::count()
{
    return m_4->m_0;
}

CConstituentNode *&CNodeStorage::operator[](int index)
{
    return m_4->at(index);
}

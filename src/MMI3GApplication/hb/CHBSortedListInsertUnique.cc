/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int sortedLowerBound_3(void *data, int count, void *key, int *outIdx) __asm__("FUN_08d1218c");
int sortedLessThan_3(void *a, void *b) __asm__("FUN_08d12080");
class CHBSortedList_3 {
public:
    void *atBegin(int index) __asm__("FUN_08d12210");
    void *atIndex(int index) __asm__("FUN_08d123f4");
    void insertAt(int index, int count, void *key) __asm__("FUN_08d124c4");
    int insertUnique(void *key) __asm__("FUN_08d12608");
private:
    int m_count;
    int m_pad[9];
    int m_allowDuplicates;
};
int CHBSortedList_3::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_3(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_3(elem, key) || sortedLessThan_3(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}

int sortedLowerBound_4(void *data, int count, void *key, int *outIdx) __asm__("FUN_09285c0c");
int sortedLessThan_4(void *a, void *b) __asm__("FUN_0927e108");
class CHBSortedList_4 {
public:
    void *atBegin(int index) __asm__("FUN_09285e2c");
    void *atIndex(int index) __asm__("FUN_092843dc");
    void insertAt(int index, int count, void *key) __asm__("FUN_09285e64");
    int insertUnique(void *key) __asm__("FUN_09285fa0");
private:
    int m_count;
    int m_pad[6];
    int m_allowDuplicates;
};
int CHBSortedList_4::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_4(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_4(elem, key) || sortedLessThan_4(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}

int sortedLowerBound_5(void *data, int count, void *key, int *outIdx) __asm__("FUN_0934cfe4");
int sortedLessThan_5(void *a, void *b) __asm__("FUN_093498e8");
class CHBSortedList_5 {
public:
    void *atBegin(int index) __asm__("FUN_0934b9e4");
    void *atIndex(int index) __asm__("FUN_0934ba1c");
    void insertAt(int index, int count, void *key) __asm__("FUN_0934e544");
    int insertUnique(void *key) __asm__("FUN_0934e6b0");
private:
    int m_count;
    int m_pad[9];
    int m_allowDuplicates;
};
int CHBSortedList_5::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_5(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_5(elem, key) || sortedLessThan_5(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}

int sortedLowerBound_6(void *data, int count, void *key, int *outIdx) __asm__("FUN_0934d940");
int sortedLessThan_6(void *a, void *b) __asm__("FUN_093498cc");
class CHBSortedList_6 {
public:
    void *atBegin(int index) __asm__("FUN_0934c244");
    void *atIndex(int index) __asm__("FUN_0934c588");
    void insertAt(int index, int count, void *key) __asm__("FUN_0934f550");
    int insertUnique(void *key) __asm__("FUN_0934f6bc");
private:
    int m_count;
    int m_pad[5];
    int m_allowDuplicates;
};
int CHBSortedList_6::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_6(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_6(elem, key) || sortedLessThan_6(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}

int sortedLowerBound_7(void *data, int count, void *key, int *outIdx) __asm__("FUN_0934d068");
int sortedLessThan_7(void *a, void *b) __asm__("FUN_093498e8");
class CHBSortedList_7 {
public:
    void *atBegin(int index) __asm__("FUN_0934ba54");
    void *atIndex(int index) __asm__("FUN_0934c498");
    void insertAt(int index, int count, void *key) __asm__("FUN_09351134");
    int insertUnique(void *key) __asm__("FUN_093512a0");
private:
    int m_count;
    int m_pad[12];
    int m_allowDuplicates;
};
int CHBSortedList_7::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_7(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_7(elem, key) || sortedLessThan_7(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}

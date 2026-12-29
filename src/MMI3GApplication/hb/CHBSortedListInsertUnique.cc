/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int sortedLowerBound_0(void *data, int count, void *key, int *outIdx) __asm__("FUN_08cf757c");
int sortedLessThan_0(void *a, void *b) __asm__("FUN_08cf64ac");
class CHBSortedList_0 {
public:
    void *atBegin(int index) __asm__("FUN_08cf68ec");
    void *atIndex(int index) __asm__("FUN_08cf6adc");
    void insertAt(int index, int count, void *key) __asm__("FUN_08cf7c54");
    int insertUnique(void *key) __asm__("FUN_08cf7dc0");
private:
    int m_count;
    int m_pad[5];
    int m_allowDuplicates;
};
int CHBSortedList_0::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_0(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_0(elem, key) || sortedLessThan_0(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}

int sortedLowerBound_1(void *data, int count, void *key, int *outIdx) __asm__("FUN_08cf7600");
int sortedLessThan_1(void *a, void *b) __asm__("FUN_08cf643c");
class CHBSortedList_1 {
public:
    void *atBegin(int index) __asm__("FUN_08cf6b48");
    void *atIndex(int index) __asm__("FUN_08cf6c5c");
    void insertAt(int index, int count, void *key) __asm__("FUN_08cf8404");
    int insertUnique(void *key) __asm__("FUN_08cf856c");
private:
    int m_count;
    int m_pad[6];
    int m_allowDuplicates;
};
int CHBSortedList_1::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_1(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_1(elem, key) || sortedLessThan_1(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}

int sortedLowerBound_2(void *data, int count, void *key, int *outIdx) __asm__("FUN_08cf7680");
int sortedLessThan_2(void *a, void *b) __asm__("FUN_08cf63b8");
class CHBSortedList_2 {
public:
    void *atBegin(int index) __asm__("FUN_08cf6d04");
    void *atIndex(int index) __asm__("FUN_08cf6ccc");
    void insertAt(int index, int count, void *key) __asm__("FUN_08cf89e0");
    int insertUnique(void *key) __asm__("FUN_08cf8b4c");
private:
    int m_count;
    int m_pad[7];
    int m_allowDuplicates;
};
int CHBSortedList_2::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_2(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_2(elem, key) || sortedLessThan_2(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}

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

int sortedLowerBound_8(void *data, int count, void *key, int *outIdx) __asm__("FUN_09364258");
int sortedLessThan_8(void *a, void *b) __asm__("FUN_09362760");
class CHBSortedList_8 {
public:
    void *atBegin(int index) __asm__("FUN_09364314");
    void *atIndex(int index) __asm__("FUN_093635ac");
    void insertAt(int index, int count, void *key) __asm__("FUN_09364d38");
    int insertUnique(void *key) __asm__("FUN_09364e74");
private:
    int m_count;
    int m_pad[5];
    int m_allowDuplicates;
};
int CHBSortedList_8::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_8(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_8(elem, key) || sortedLessThan_8(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}

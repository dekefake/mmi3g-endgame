/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavFixedListIiLj4EE6appendERKi=0x0820e2b6 _ZN13CNavFixedListIP14CRouteListenerLj4EE6appendERKS1_=0x0822b81c _ZN13CNavFixedListIiLj3EE6appendERKi=0x0828a06c _ZN13CNavFixedListI10CLanePointLj10EE6appendERKS0_=0x08294854 _ZN13CNavFixedListIiLj30EE6appendERKi=0x082979dc _ZN13CNavFixedListIP9CRGWidgetLj20EE6appendERKS1_=0x082bf3bc _ZN13CNavFixedListIiLj20EE6appendERKi=0x082c1b64 _ZN13CNavFixedListIiLj32EE6appendERKi=0x082c2c7c _ZN13CNavFixedListIiLj16EE6appendERKi=0x082c2d7c _ZN13CNavFixedListIjLj200EE6appendERKj=0x082c8c30 _ZN13CNavFixedListIhLj6EE6appendERKh=0x082ed4e4 _ZN13CNavFixedListIiLj100EE6appendERKi=0x082ede24 _ZN13CNavFixedListIiLj8EE6appendERKi=0x08f09b94 _ZN13CNavFixedListI8SWayNameLj8EE4swapEii=0x08286dd8 _ZN13CNavFixedListI14SManeuverPointLj10EE4swapEii=0x08295940 _ZN13CNavFixedListIhLj8EE4swapEii=0x082c011c _ZN13CNavFixedListI11SLaneRecordLj8EE4swapEii=0x082e810c _ZN13CNavFixedListIhLj6EE4swapEii=0x082ead64 _ZN13CNavFixedListIhLj16EE4swapEii=0x082ec35c memcpy=0x08049910 */

struct CLanePoint {
    int m_0[11];
};

struct SLaneRecord {
    int m_0[7];
};

struct SWayKey {
    int m_0;
    int m_4;
};

struct SWayName : SWayKey {
    char m_8;
};

struct SManeuverPoint {
    int m_0[14];
};

class CRGWidget;
class CRouteListener;

template <class T, unsigned CAPACITY> class CNavFixedList {
public:
    void append(const T &item);
    void swap(int first, int second);

private:
    T &at(unsigned index) { return m_items[index]; }

    int m_0;
    T m_items[CAPACITY];
    unsigned m_count;
};

template <class T, unsigned CAPACITY> void CNavFixedList<T, CAPACITY>::append(const T &item)
{
    if (m_count < CAPACITY) {
        at(m_count) = item;
        m_count++;
    }
}

template <class T, unsigned CAPACITY> void CNavFixedList<T, CAPACITY>::swap(int first, int second)
{
    if (first != second) {
        T item = m_items[first];
        m_items[first] = m_items[second];
        m_items[second] = item;
    }
}

template void CNavFixedList<int, 4>::append(const int &);
template void CNavFixedList<CRouteListener *, 4>::append(CRouteListener *const &);
template void CNavFixedList<int, 3>::append(const int &);
template void CNavFixedList<CLanePoint, 10>::append(const CLanePoint &);
template void CNavFixedList<int, 30>::append(const int &);
template void CNavFixedList<CRGWidget *, 20>::append(CRGWidget *const &);
template void CNavFixedList<int, 20>::append(const int &);
template void CNavFixedList<int, 32>::append(const int &);
template void CNavFixedList<int, 16>::append(const int &);
template void CNavFixedList<unsigned, 200>::append(const unsigned &);
template void CNavFixedList<unsigned char, 6>::append(const unsigned char &);
template void CNavFixedList<int, 100>::append(const int &);
template void CNavFixedList<int, 8>::append(const int &);
template void CNavFixedList<SWayName, 8>::swap(int, int);
template void CNavFixedList<SManeuverPoint, 10>::swap(int, int);
template void CNavFixedList<unsigned char, 8>::swap(int, int);
template void CNavFixedList<SLaneRecord, 8>::swap(int, int);
template void CNavFixedList<unsigned char, 6>::swap(int, int);
template void CNavFixedList<unsigned char, 16>::swap(int, int);

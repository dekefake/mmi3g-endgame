/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_FUN_08236bf4=0x08236cdc _GLOBAL__I_FUN_08236bf4=0x08236cc0 _Z41__static_initialization_and_destruction_0ii=0x08236c18 _ZGVN13CCdmNullRangeIiE4nullE=0x09bdeb30 _ZN13CCdmNullRangeIiE4nullE=0x09bdeb38 _ZN13CCdmNullRangeIiEC1Ev=0x08236c02 _ZN13CCdmNullRangeIiED1Ev=0x08236bf4 */

class CCdmRange {
public:
    void noop() __asm__("FUN_08236bf4");
};

void CCdmRange::noop()
{
}

template <class T>
class CCdmNullRange {
public:
    CCdmNullRange();
    ~CCdmNullRange();

    static const CCdmNullRange null;

private:
    T m_first;
    T m_last;
};

template <class T>
CCdmNullRange<T>::CCdmNullRange() : m_first(0), m_last(0)
{
}

template <class T>
const CCdmNullRange<T> CCdmNullRange<T>::null;

template CCdmNullRange<int>::CCdmNullRange();
template const CCdmNullRange<int> CCdmNullRange<int>::null;

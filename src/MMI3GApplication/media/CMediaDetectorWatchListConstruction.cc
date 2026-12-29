/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CMediaDetectorWatchListBaseD2Ev=0x083d1b28 _ZN23CMediaDetectorWatchListD1Ev=0x083d1b40 */

struct CMediaDetectorWatch;

class CMediaDetectorWatchListBase {
public:
    ~CMediaDetectorWatchListBase();
    CMediaDetectorWatch &operator[](int index) __asm__("FUN_083d19f0");

    int m_0;
};

class CMediaDetectorWatchList : public CMediaDetectorWatchListBase {
public:
    ~CMediaDetectorWatchList();
    CMediaDetectorWatch &operator[](int index) __asm__("FUN_083d1a28");
};

CMediaDetectorWatchList::~CMediaDetectorWatchList()
{
}

CMediaDetectorWatch &CMediaDetectorWatchList::operator[](int index)
{
    return CMediaDetectorWatchListBase::operator[](index);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN31CMediaDetectorWatchListBaseBaseD2Ev=0x083d197c _ZN27CMediaDetectorWatchListBaseD2Ev=0x083d1b28 _ZN23CMediaDetectorWatchListC1Ei=0x083d1cdc */

class CMediaDetectorWatchList {
public:
    CMediaDetectorWatchList(int value);
    void init(int value7, int value) __asm__("FUN_083d1ca8");
};

class CMediaDetectorWatchListBaseBase {
public:
    ~CMediaDetectorWatchListBaseBase();

    int m_0;
};

class CMediaDetectorWatchListBase : public CMediaDetectorWatchListBaseBase {
public:
    ~CMediaDetectorWatchListBase();
};

CMediaDetectorWatchListBase::~CMediaDetectorWatchListBase()
{
}

CMediaDetectorWatchList::CMediaDetectorWatchList(int value)
{
    init(0, value);
}

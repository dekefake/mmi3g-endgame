/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CMediaDetectorWatchListBaseD2Ev=0x083d1b28 _ZN23CMediaDetectorWatchListD1Ev=0x083d1b40 */

class CMediaDetectorWatchListBase {
public:
    ~CMediaDetectorWatchListBase();

    int m_0;
};

class CMediaDetectorWatchList : public CMediaDetectorWatchListBase {
public:
    ~CMediaDetectorWatchList();
};

CMediaDetectorWatchList::~CMediaDetectorWatchList()
{
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CLimFunctionC1EP13SNavDataQueueS1_iiP15CLimPoiSearcher=0x08f03f14 _ZTV12CLimFunction=0x0991d54c */
#pragma interface

class CLimPoiSearcher;
struct SNavDataQueue;

class CLimFunction {
public:
    virtual void vf00();
    CLimFunction(SNavDataQueue *a, SNavDataQueue *b, int c, int d, CLimPoiSearcher *searcher);

private:
    SNavDataQueue *m_4;
    SNavDataQueue *m_8;
    int m_12;
    int m_16;
    CLimPoiSearcher *m_searcher;
    int m_24;
    int m_28;
};

CLimFunction::CLimFunction(SNavDataQueue *a, SNavDataQueue *b, int c, int d, CLimPoiSearcher *searcher)
    : m_4(b), m_8(a), m_12(c), m_16(d), m_searcher(searcher), m_28(272)
{
    m_24 = 3;
}

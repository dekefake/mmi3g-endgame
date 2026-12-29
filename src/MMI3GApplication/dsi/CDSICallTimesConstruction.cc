/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CDSIRequestD1Ev=0x086fd788 _ZN13CDSICallTimesC1Ei=0x086fda6c _ZN17CDSITimeHistogramC1Ei=0x086fdd5c */

class CDSICallTimes {
public:
    CDSICallTimes(int value);
    void init(int value7, int value) __asm__("FUN_086fda38");
};

class CDSIRequest {
public:
    ~CDSIRequest();
};

class CDSITimeHistogram {
public:
    CDSITimeHistogram(int value);
    void init(int value7, int value) __asm__("FUN_086fdd28");
};

CDSIRequest::~CDSIRequest()
{
}

CDSICallTimes::CDSICallTimes(int value)
{
    init(0, value);
}

CDSITimeHistogram::CDSITimeHistogram(int value)
{
    init(0, value);
}

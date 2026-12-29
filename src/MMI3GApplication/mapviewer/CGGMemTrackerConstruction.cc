/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CGGMemTracker=0x0982d5d0 _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN16CGMemTrackerDataC1Ev=0x08cf6eac _ZN17CGMemTrackerData2C1Ev=0x08cf6f58 _ZN17CGMemTrackerData3C1Ev=0x08cf7004 _ZN13CGGMemTrackerC1Ev=0x08cf701c */

#pragma interface

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();

    int m_4[3];
};

class CGMemTrackerData {
public:
    CGMemTrackerData();

    int m_0;
};

class CGMemTrackerData2 {
public:
    CGMemTrackerData2();

    int m_0;
};

class CGMemTrackerData3 {
public:
    CGMemTrackerData3();

    int m_0;
};

class CGGMemTracker : public CHBThreadLocalBase {
public:
    CGGMemTracker();
    virtual ~CGGMemTracker();

private:
    CGMemTrackerData m_16;
    int m_20[9];
    CGMemTrackerData2 m_56;
    int m_60[8];
    CGMemTrackerData3 m_92;
    int m_96[7];
    CGMemTrackerData3 m_124;
};

CGGMemTracker::CGGMemTracker()
{
}

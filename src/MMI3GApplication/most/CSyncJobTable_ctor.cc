/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSyncJobListC1Ev=0x09033e24 _ZN13CSyncJobTableC1Eiiii=0x09043cd8 _ZTV13CSyncJobTable=0x09982948 */
#pragma interface

class CSyncJobList {
public:
    CSyncJobList();

    int m_0[4];
};

class CSyncJobTable {
public:
    virtual void vf00();
    CSyncJobTable(int a, int b, int c, int d);

private:
    CSyncJobList m_jobs;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

CSyncJobTable::CSyncJobTable(int a, int b, int c, int d) : m_20(a), m_24(0), m_28(0), m_32(0), m_36(b), m_40(c), m_44(d)
{
}

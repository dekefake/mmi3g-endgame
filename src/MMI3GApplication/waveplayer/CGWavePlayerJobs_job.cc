/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#pragma interface

class CWaveJob;

class CGWaveDevice {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual CWaveJob *createJob(int index, int mode);
};

class CGWavePlayerJobs {
public:
    CWaveJob *job(int index, int mode) __asm__("FUN_08548038");

private:
    int m_0[82];
    CGWaveDevice *m_device;
    int m_332[57];
    CWaveJob *m_job;
};

CWaveJob *CGWavePlayerJobs::job(int index, int mode)
{
    if (m_device && !m_job)
        m_job = m_device->createJob(index, mode);
    return m_job;
}

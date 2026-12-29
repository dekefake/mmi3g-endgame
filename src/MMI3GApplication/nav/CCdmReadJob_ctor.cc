/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CCdmReadJobC1Ev=0x08e9c948 _ZN14TCdmFileHandleC1Ev=0x08e8eda0 _ZN7ICdmJobC2Ev=0x08e910ac _ZTV11CCdmReadJob=0x0987ed94 */
#pragma interface

class ICdmJob {
public:
    ICdmJob();
    virtual ~ICdmJob();

protected:
    int m_4[3];
    int m_type;
    int m_20[2];
};

class TCdmFileHandle {
public:
    TCdmFileHandle();

private:
    int m_data[6];
};

class CCdmReadJob : public ICdmJob {
public:
    CCdmReadJob();
    virtual ~CCdmReadJob();

private:
    TCdmFileHandle m_file;
    int m_offset;
    int m_size;
    int m_read;
    int m_buffer;
};

CCdmReadJob::CCdmReadJob() : m_offset(0), m_size(0), m_read(0), m_buffer(0)
{
    m_type = 1;
}

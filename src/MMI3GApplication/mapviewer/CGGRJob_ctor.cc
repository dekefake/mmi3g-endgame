/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV7CGGRJob=0x09a0dd44 _ZN7CGGRJobC1Ej=0x0931f7a4 */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char jobSourceFile[] __asm__("s_09a0de74");

class CGGRJob {
public:
    CGGRJob(unsigned type);
    virtual ~CGGRJob();
    virtual void execute() = 0;
    virtual void finish();

private:
    void countCreated() __asm__("FUN_0931f788");

    enum { eTypes = 20 };

    int m_isExecuted;
    int m_references[3];
    unsigned m_type;
};

CGGRJob::CGGRJob(unsigned type)
    : m_isExecuted(0), m_type(type)
{
    m_references[0] = 0;
    m_references[1] = 0;
    m_references[2] = 0;
    if (m_type >= eTypes)
        hbAssertFailed(32, jobSourceFile);
    countCreated();
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGRPixelBufferGRJob=0x09a0dd00 _ZN7CGGRJobC2Ej=0x0931f7a4 _ZN19CGRPixelBufferGRJobC1Ei=0x0931f634 */

#pragma interface

class CGGRJob {
public:
    CGGRJob(unsigned int value);
    virtual ~CGGRJob();

    int m_4[5];
};

class CGRPixelBufferGRJob : public CGGRJob {
public:
    CGRPixelBufferGRJob(int value);
    virtual ~CGRPixelBufferGRJob();

private:
    int m_24;
};

CGRPixelBufferGRJob::CGRPixelBufferGRJob(int value)
    : CGGRJob(14)
{
    m_24 = value;
}

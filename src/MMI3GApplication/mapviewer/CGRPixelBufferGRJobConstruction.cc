/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGRPixelBufferGRJob=0x09a0dd00 _ZN7CGGRJobD2Ev=0x0931f7ec _ZN19CGRPixelBufferGRJobD1Ev=0x0931f704 _ZN19CGRPixelBufferGRJobD0Ev=0x0931f724 _ZdlPv=0x0807e414 */

#pragma interface

class CGGRJob {
public:
    virtual ~CGGRJob();
};

class CGRPixelBufferGRJob : public CGGRJob {
public:
    virtual ~CGRPixelBufferGRJob();
};

CGRPixelBufferGRJob::~CGRPixelBufferGRJob()
{
}

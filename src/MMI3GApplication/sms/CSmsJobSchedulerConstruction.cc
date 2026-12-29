/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSmsJobScheduler=0x096f077c _ZN20CSmsJobSchedulerBaseC2Ev=0x089763f8 _ZN16CSmsJobSchedulerC1EP20CSmsDeviceController=0x089701cc */

#pragma interface

class CSmsDeviceController;

class CSmsJobSchedulerBase {
public:
    CSmsJobSchedulerBase();
    virtual ~CSmsJobSchedulerBase();

    int m_4;
};

class CSmsJobScheduler : public CSmsJobSchedulerBase {
public:
    CSmsJobScheduler(CSmsDeviceController *smsDeviceController);
    virtual ~CSmsJobScheduler();

private:
    CSmsDeviceController *m_8;
};

CSmsJobScheduler::CSmsJobScheduler(CSmsDeviceController *smsDeviceController)
{
    m_8 = smsDeviceController;
}

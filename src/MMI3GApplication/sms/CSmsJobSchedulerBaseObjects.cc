/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSmsJobSchedulerBase=0x096f247c _ZN20CSmsJobSchedulerBaseC2Ev=0x089763f8 */

#pragma interface

class CSmsJobSchedulerBase {
public:
    CSmsJobSchedulerBase();
    virtual ~CSmsJobSchedulerBase();

private:
    int m_4;
};

CSmsJobSchedulerBase::CSmsJobSchedulerBase()
{
    m_4 = 0;
}

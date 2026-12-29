/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSmsJobSchedulerBase=0x096f247c _ZN20CSmsJobSchedulerBaseD2Ev=0x08976414 */

#pragma interface

class CSmsJobSchedulerBase {
public:
    virtual ~CSmsJobSchedulerBase();

private:
    int m_4;
};

CSmsJobSchedulerBase::~CSmsJobSchedulerBase()
{
    m_4 = 0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CTunerRequestQueue=0x09493f28 _ZN22CTunerRequestQueueBaseC2Ev=0x08443da4 _ZN18CTunerRequestQueueC1EP18CGAMFMTunerDevCtrl=0x083639b4 */

#pragma interface

class CGAMFMTunerDevCtrl;

class CTunerRequestQueueBase {
public:
    CTunerRequestQueueBase();
    virtual ~CTunerRequestQueueBase();

    int m_4[37];
};

class CTunerRequestQueue : public CTunerRequestQueueBase {
public:
    CTunerRequestQueue(CGAMFMTunerDevCtrl *amfmTunerDevCtrl);
    virtual ~CTunerRequestQueue();
    void init(int value7) __asm__("FUN_08444bec");

private:
    CGAMFMTunerDevCtrl *m_152;
};

CTunerRequestQueue::CTunerRequestQueue(CGAMFMTunerDevCtrl *amfmTunerDevCtrl)
{
    m_152 = amfmTunerDevCtrl;
    init(0);
}

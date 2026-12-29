/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CVoiceOutputC1Ev=0x082d1da8 _ZN15CManeuverRecordC1Ei=0x082d1c94 _ZN16CVoiceOutputBaseC2Ev=0x082d1d4c _ZTV12CVoiceOutput=0x09cb8d94 */
class CVoiceOutputBase {
public:
    CVoiceOutputBase();
};

class CManeuverRecord {
public:
    CManeuverRecord(int type);

private:
    int m_data[454];
};

extern int voiceState __asm__("d_09cb8d9c");
extern int voiceQueue __asm__("d_09cb8914");
extern int voiceOwner __asm__("d_09cafef4");

class CVoiceOutput : public CVoiceOutputBase {
public:
    CVoiceOutput();

private:
    int *m_state;
    int *m_queue;
    CManeuverRecord m_record;
    CVoiceOutput *m_self;
    int *m_owner;
};

CVoiceOutput::CVoiceOutput() : m_state(&voiceState), m_queue(&voiceQueue), m_record(0), m_owner(&voiceOwner)
{
    m_self = this;
}

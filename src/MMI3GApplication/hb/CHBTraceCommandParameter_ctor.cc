/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 */
class CHBTraceCommandParameter;

class CHBTraceCommand {
public:
    void add(CHBTraceCommandParameter *parameter) __asm__("FUN_0807c660");
};

class CHBTraceCommandParameter {
public:
    CHBTraceCommandParameter(CHBTraceCommand &command, const char *name, int type);

private:
    int m_0;
    int m_4;
    const char *m_name;
    char m_type;
};

CHBTraceCommandParameter::CHBTraceCommandParameter(CHBTraceCommand &command, const char *name, int type)
    : m_0(0), m_4(0), m_name(name), m_type(type)
{
    command.add(this);
}

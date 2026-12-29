/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN19CSNavDataNavCommandC1Ev=0x08db7f54 */

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

class CSNavDataNavCommand {
public:
    CSNavDataNavCommand();

private:
    int m_data[4];
};

class CGSNavLocationInput {
public:
    CSNavDataNavCommand *command() __asm__("FUN_08db7f78");

private:
    CSNavDataNavCommand *m_command;
};

class CGSNavLocationOutput {
public:
    CSNavDataNavCommand *command() __asm__("FUN_08db7fb4");

private:
    CSNavDataNavCommand *m_command;
};

CSNavDataNavCommand *CGSNavLocationInput::command()
{
    if (m_command == 0)
        m_command = new CSNavDataNavCommand;
    return m_command;
}

CSNavDataNavCommand *CGSNavLocationOutput::command()
{
    if (m_command == 0)
        m_command = new CSNavDataNavCommand;
    return m_command;
}

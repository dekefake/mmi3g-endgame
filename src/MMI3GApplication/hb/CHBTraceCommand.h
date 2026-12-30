#ifndef CHBTRACECOMMAND_H
#define CHBTRACECOMMAND_H

class CHBString;
class CHBTraceArg;
class CHBTraceArgList;

typedef void CHBTraceCommandHandler();

class CHBTraceCommand {
public:
    CHBTraceCommand(CHBTraceCommandHandler *handler, const char *name, const char *help);
    ~CHBTraceCommand();
    void getArg(const CHBTraceArg &arg, int &value) const __asm__("FUN_0807c07c");
    void getArg(const CHBTraceArg &arg, CHBString &value) const __asm__("FUN_0807c09c");
    void setResult(const CHBTraceArg &arg, const char *text, unsigned short size) __asm__("FUN_0807c1d8");
    void setResult(const CHBTraceArg &arg, const CHBString &value) __asm__("FUN_0807c2c4");

private:
    CHBTraceCommandHandler *m_handler;
    const char *m_name;
    const char *m_help;
    CHBTraceArgList *m_args;
    CHBTraceArgList *m_results;
    short m_20;
    unsigned short m_22;
    short m_24;
};

class CHBTraceCommandParameter {
public:
    CHBTraceCommandParameter(CHBTraceCommand &command, const char *name, int type);
    ~CHBTraceCommandParameter();

private:
    int *m_list;
    int *m_obj;
    const char *m_name;
    char m_type;
};

class CHBTraceArg {
public:
    CHBTraceArg(CHBTraceCommand &command, const char *name, int type);
    ~CHBTraceArg();

private:
    const char *m_name;
    char m_type;
};

#endif

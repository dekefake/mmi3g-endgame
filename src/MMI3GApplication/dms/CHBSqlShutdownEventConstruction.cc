/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CHBSqlShutdownEvent=0x09487a40 _ZN14CHBSqlJobEventC2Eii=0x08320ea0 _ZN19CHBSqlShutdownEventC1Ei=0x08317bec */

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(int value1, int value2);
    virtual ~CHBSqlJobEvent();
};

class CHBSqlShutdownEvent : public CHBSqlJobEvent {
public:
    CHBSqlShutdownEvent(int value);
    virtual ~CHBSqlShutdownEvent();
};

CHBSqlShutdownEvent::CHBSqlShutdownEvent(int value)
    : CHBSqlJobEvent(value, 0)
{
}

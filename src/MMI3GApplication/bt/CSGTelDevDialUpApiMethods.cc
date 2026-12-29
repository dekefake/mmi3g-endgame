/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGcfApiBase {
public:
    void setEventDestination() __asm__("FUN_08f73870");

    int m_0;
};

class CSGTelDevDialUpApi : public CGcfApiBase {
public:
    void setEventDestination() __asm__("FUN_0849ec48");
};

void CSGTelDevDialUpApi::setEventDestination()
{
    CGcfApiBase::setEventDestination();
}

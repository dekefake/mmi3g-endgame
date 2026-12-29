/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSNCNavPositioningImpl;
class CSPHNavAudiNG3Impl;
class CSPHNavRouteMemoryCtrl;

class CSNCNavPositioningImpl {
public:
    void limit(int *value, int minimum, int maximum) __asm__("FUN_081e6d90");
};

class CSPHNavAudiNG3Impl {
public:
    int requestTimeUpdate(int &isSent) __asm__("FUN_0856ff20");
};

class CSPHNavRouteMemoryCtrl {
public:
    void convertResult(const int &from, int &to) __asm__("FUN_085900ac");
};

void CSNCNavPositioningImpl::limit(int *value, int minimum, int maximum)
{
    if (minimum > *value) {
        *value = minimum;
    } else if (maximum < *value) {
        *value = maximum;
    }
}

int CSPHNavAudiNG3Impl::requestTimeUpdate(int &isSent)
{
    if (!isSent)
        return 1;
    isSent = 2;
    return 0;
}

void CSPHNavRouteMemoryCtrl::convertResult(const int &from, int &to)
{
    if (!from)
        to = from;
    else
        to = 2;
}

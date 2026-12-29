
class CHBTraceListener;

class CHBTraceListenerList {
public:
    void remove(CHBTraceListener *listener) __asm__("FUN_0805e054");
    void removeEntry(CHBTraceListener *const &listener) __asm__("FUN_08052d24");
};

void CHBTraceListenerList::remove(CHBTraceListener *listener)
{
    removeEntry(listener);
}

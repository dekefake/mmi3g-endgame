/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

int tmcGroupId(int service) __asm__("FUN_08ea4988");
int firstNeighbour(int service, int *iterator) __asm__("FUN_08278188");
int nextNeighbour(int *iterator) __asm__("FUN_08278138");
extern const int tmcNoPosition __asm__("d_0943586c");

class CTmcPairList
{
public:
    void clear() __asm__("FUN_0826785c");
    void select(const int &position, int group, int flags) __asm__("FUN_08267930");
    int findServicePairs(int service) __asm__("FUN_08267bc0");
    int m_count;
};

int CTmcPairList::findServicePairs(int service)
{
    int iterator;
    clear();
    int group = tmcGroupId(service);
    select(tmcNoPosition, group, 0);
    for (int neighbour = firstNeighbour(service, &iterator); neighbour != -1;
         neighbour = nextNeighbour(&iterator)) {
        int other = tmcGroupId(neighbour);
        if (other != group)
            select(tmcNoPosition, other, 0);
    }
    bool isEmpty = m_count == 0;
    return !isEmpty;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CGMapNavServiceC1EP18CGMapServiceClienti=0x08d20960 _ZN20CGMapObjectSelectionC1Ev=0x08d32c94 _ZN20CGMapObjectSelectionD1Ev=0x08d31d24 _ZN21CGMapSelectionServiceC1EP18CGMapServiceClientRK20CGMapObjectSelection=0x0926253c */

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

class CGMapServiceClient;

class CGMapNavService {
public:
    CGMapNavService(CGMapServiceClient *client, int capacity);

private:
    int m_data[44];
};

class CGMapObjectSelection {
public:
    CGMapObjectSelection();
    ~CGMapObjectSelection();

private:
    int m_data[10];
};

class CGMapSelectionService {
public:
    CGMapSelectionService(CGMapServiceClient *client, const CGMapObjectSelection &selection);

private:
    int m_data[422];
};

class CGMapServiceFactory {
public:
    CGMapNavService *createNavService(CGMapServiceClient *client) __asm__("FUN_08d33288");
    CGMapSelectionService *createSelectionService(CGMapServiceClient *client) __asm__("FUN_08d332c4");
};

CGMapNavService *CGMapServiceFactory::createNavService(CGMapServiceClient *client)
{
    return new CGMapNavService(client, 0);
}

CGMapSelectionService *CGMapServiceFactory::createSelectionService(CGMapServiceClient *client)
{
    CGMapObjectSelection selection;
    return new CGMapSelectionService(client, selection);
}

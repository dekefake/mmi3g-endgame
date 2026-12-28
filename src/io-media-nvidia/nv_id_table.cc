/* asmtree-cflags: -gcc=q3.3 -O2 */
struct nv_id_ent {
    int key;
    int val;
};

unsigned nv_id_count = 5;

struct nv_id_ent nv_id_entries[5] = {{37, 5}, {6, 1}, {0, 1}, {2, 1}, {5, 1}};

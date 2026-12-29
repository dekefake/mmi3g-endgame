#ifndef INODE_POOL_H
#define INODE_POOL_H

typedef struct inode_pool {
    int count;
    int size;
    int *items;
    int next;
} inode_pool_t;

inode_pool_t *inode_pool_init(inode_pool_t *pool, int first);
void inode_pool_free(inode_pool_t *pool);
void inode_pool_put(inode_pool_t *pool, int inode);
int inode_pool_get(inode_pool_t *pool);

#endif

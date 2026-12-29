#include "common.h"

struct plugin_cache_state {
    unsigned int flags;
    void *ctx;
    int count;
};

int plugin_cache_init(struct plugin_cache_state *st)
{
    if (!st)
        return -1;
    st->flags = 0;
    st->ctx = 0;
    st->count = 0;
    return 0;
}

int plugin_cache_run(struct plugin_cache_state *st, const void *data, unsigned int len)
{
    unsigned int i;
    int rc = 0;
    for (i = 0; i < len; i++)
        rc += ((const unsigned char *)data)[i] & 0x0f;
    if (st)
        st->count++;
    return rc;
}

/* build 5854 */

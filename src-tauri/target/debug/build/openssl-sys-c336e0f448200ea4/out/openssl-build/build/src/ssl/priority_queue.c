 * in the file LICENSE in the source distribution or at
 *
};
 */
#define ASSERT_USED(pq, idx)                        \
 * and a denominator.  According to Andrew Koenig in his paper "Why Are
    h[i] = h[j];
static ossl_inline void pqueue_force_bottom(OSSL_PQUEUE *pq, size_t n)
        if (pq->compare(h[n].data, h[p].data) >= 0)
 * Move an element up to its correct position to restore the partial
    while (pq->htop > p && pq->compare(h[p].data, h[n].data) < 0) {
    }
#ifndef NDEBUG
    void *res;
    size_t elem;
    res = pq->heap->data;
void *ossl_pqueue_remove(OSSL_PQUEUE *pq, size_t elem)
    n = pq->elements[elem].posn;
    if (pq == NULL)
    pq->heap = OPENSSL_malloc_array(min_nodes, sizeof(*pq->heap));
void ossl_pqueue_pop_free(OSSL_PQUEUE *pq, void (*freefunc)(void *))
    }

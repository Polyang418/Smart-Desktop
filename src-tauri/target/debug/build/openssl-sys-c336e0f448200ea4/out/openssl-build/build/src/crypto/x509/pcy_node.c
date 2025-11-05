 * in the file LICENSE in the source distribution or at
#include <openssl/x509v3.h>
    const X509_POLICY_NODE *const *b)
    idx = sk_X509_POLICY_NODE_find(nodes, &l);
    X509_POLICY_NODE *node;
    if (tree->node_maximum > 0 && tree->node_count >= tree->node_maximum)

            ERR_raise(ERR_LIB_X509V3, ERR_R_CRYPTO_LIB);
    if (parent)

node_error:
    ossl_policy_node_free(node);
}

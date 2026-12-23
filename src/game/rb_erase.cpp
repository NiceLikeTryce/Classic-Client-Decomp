// Auto-matched intrusive red-black tree erase() functions
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_rb_file[];
struct RbNode {
    RbNode* parent;
    RbNode* left;
    RbNode* right;
    unsigned char color;
};
struct RbTree {
    RbNode* root;
    RbNode* leftmost;
    RbNode* rightmost;
    unsigned long long pad;
    unsigned long long size;
};
extern void rb_rebalance(RbTree* tree, RbNode* x, RbNode* x_parent);

RbNode* sub_140444D00(RbTree* self, RbNode* z) {
    RbNode* next = z;
    RbNode* y = z->right;
    if (y) {
        next = y;
        while (next->left) next = next->left;
    } else {
        RbNode* p = z->parent;
        while (next == p->right) {
            next = p;
            p = p->parent;
        }
        if (next->right != p) next = p;
    }
    RbNode* x;
    RbNode* x_parent;
    if (z->left != nullptr && y != nullptr) {
        x = next->right;
        z->left->parent = next;
        next->left = z->left;
        if (z->right != next) {
            x_parent = next->parent;
            if (x) x->parent = x_parent;
            next->parent->left = x;
            next->right = z->right;
            z->right->parent = next;
        } else {
            x_parent = next;
        }
        if (self->root == z) self->root = next;
        else if (z->parent->left == z) z->parent->left = next;
        else z->parent->right = next;
        next->parent = z->parent;
        unsigned char c = next->color;
        next->color = z->color;
        z->color = c;
    } else {
        x = (z->left == nullptr) ? y : z->left;
        x_parent = z->parent;
        if (x) x->parent = x_parent;
        if (self->root == z) self->root = x;
        else if (z->parent->left == z) z->parent->left = x;
        else z->parent->right = x;
        if (self->leftmost == z) {
            if (z->right == nullptr) self->leftmost = z->parent;
            else {
                RbNode* m = x;
                while (m->left) m = m->left;
                self->leftmost = m;
            }
        }
        if (self->rightmost == z) {
            if (z->left == nullptr) self->rightmost = z->parent;
            else {
                RbNode* m = x;
                while (m->right) m = m->right;
                self->rightmost = m;
            }
        }
    }
    if (z->color == 1) {
        rb_rebalance(self, x, x_parent);
    }
    s_free(z, k_rb_file, -6, 0);
    --self->size;
    return next;
}

RbNode* sub_140444EC0(RbTree* self, RbNode* z) {
    RbNode* next = z;
    RbNode* y = z->right;
    if (y) {
        next = y;
        while (next->left) next = next->left;
    } else {
        RbNode* p = z->parent;
        while (next == p->right) {
            next = p;
            p = p->parent;
        }
        if (next->right != p) next = p;
    }
    RbNode* x;
    RbNode* x_parent;
    if (z->left != nullptr && y != nullptr) {
        x = next->right;
        z->left->parent = next;
        next->left = z->left;
        if (z->right != next) {
            x_parent = next->parent;
            if (x) x->parent = x_parent;
            next->parent->left = x;
            next->right = z->right;
            z->right->parent = next;
        } else {
            x_parent = next;
        }
        if (self->root == z) self->root = next;
        else if (z->parent->left == z) z->parent->left = next;
        else z->parent->right = next;
        next->parent = z->parent;
        unsigned char c = next->color;
        next->color = z->color;
        z->color = c;
    } else {
        x = (z->left == nullptr) ? y : z->left;
        x_parent = z->parent;
        if (x) x->parent = x_parent;
        if (self->root == z) self->root = x;
        else if (z->parent->left == z) z->parent->left = x;
        else z->parent->right = x;
        if (self->leftmost == z) {
            if (z->right == nullptr) self->leftmost = z->parent;
            else {
                RbNode* m = x;
                while (m->left) m = m->left;
                self->leftmost = m;
            }
        }
        if (self->rightmost == z) {
            if (z->left == nullptr) self->rightmost = z->parent;
            else {
                RbNode* m = x;
                while (m->right) m = m->right;
                self->rightmost = m;
            }
        }
    }
    if (z->color == 1) {
        rb_rebalance(self, x, x_parent);
    }
    s_free(z, k_rb_file, -6, 0);
    --self->size;
    return next;
}

RbNode* sub_141398820(RbTree* self, RbNode* z) {
    RbNode* next = z;
    RbNode* y = z->right;
    if (y) {
        next = y;
        while (next->left) next = next->left;
    } else {
        RbNode* p = z->parent;
        while (next == p->right) {
            next = p;
            p = p->parent;
        }
        if (next->right != p) next = p;
    }
    RbNode* x;
    RbNode* x_parent;
    if (z->left != nullptr && y != nullptr) {
        x = next->right;
        z->left->parent = next;
        next->left = z->left;
        if (z->right != next) {
            x_parent = next->parent;
            if (x) x->parent = x_parent;
            next->parent->left = x;
            next->right = z->right;
            z->right->parent = next;
        } else {
            x_parent = next;
        }
        if (self->root == z) self->root = next;
        else if (z->parent->left == z) z->parent->left = next;
        else z->parent->right = next;
        next->parent = z->parent;
        unsigned char c = next->color;
        next->color = z->color;
        z->color = c;
    } else {
        x = (z->left == nullptr) ? y : z->left;
        x_parent = z->parent;
        if (x) x->parent = x_parent;
        if (self->root == z) self->root = x;
        else if (z->parent->left == z) z->parent->left = x;
        else z->parent->right = x;
        if (self->leftmost == z) {
            if (z->right == nullptr) self->leftmost = z->parent;
            else {
                RbNode* m = x;
                while (m->left) m = m->left;
                self->leftmost = m;
            }
        }
        if (self->rightmost == z) {
            if (z->left == nullptr) self->rightmost = z->parent;
            else {
                RbNode* m = x;
                while (m->right) m = m->right;
                self->rightmost = m;
            }
        }
    }
    if (z->color == 1) {
        rb_rebalance(self, x, x_parent);
    }
    s_free(z, k_rb_file, -6, 0);
    --self->size;
    return next;
}

RbNode* sub_141438FB0(RbTree* self, RbNode* z) {
    RbNode* next = z;
    RbNode* y = z->right;
    if (y) {
        next = y;
        while (next->left) next = next->left;
    } else {
        RbNode* p = z->parent;
        while (next == p->right) {
            next = p;
            p = p->parent;
        }
        if (next->right != p) next = p;
    }
    RbNode* x;
    RbNode* x_parent;
    if (z->left != nullptr && y != nullptr) {
        x = next->right;
        z->left->parent = next;
        next->left = z->left;
        if (z->right != next) {
            x_parent = next->parent;
            if (x) x->parent = x_parent;
            next->parent->left = x;
            next->right = z->right;
            z->right->parent = next;
        } else {
            x_parent = next;
        }
        if (self->root == z) self->root = next;
        else if (z->parent->left == z) z->parent->left = next;
        else z->parent->right = next;
        next->parent = z->parent;
        unsigned char c = next->color;
        next->color = z->color;
        z->color = c;
    } else {
        x = (z->left == nullptr) ? y : z->left;
        x_parent = z->parent;
        if (x) x->parent = x_parent;
        if (self->root == z) self->root = x;
        else if (z->parent->left == z) z->parent->left = x;
        else z->parent->right = x;
        if (self->leftmost == z) {
            if (z->right == nullptr) self->leftmost = z->parent;
            else {
                RbNode* m = x;
                while (m->left) m = m->left;
                self->leftmost = m;
            }
        }
        if (self->rightmost == z) {
            if (z->left == nullptr) self->rightmost = z->parent;
            else {
                RbNode* m = x;
                while (m->right) m = m->right;
                self->rightmost = m;
            }
        }
    }
    if (z->color == 1) {
        rb_rebalance(self, x, x_parent);
    }
    s_free(z, k_rb_file, -6, 0);
    --self->size;
    return next;
}

RbNode* sub_141873B10(RbTree* self, RbNode* z) {
    RbNode* next = z;
    RbNode* y = z->right;
    if (y) {
        next = y;
        while (next->left) next = next->left;
    } else {
        RbNode* p = z->parent;
        while (next == p->right) {
            next = p;
            p = p->parent;
        }
        if (next->right != p) next = p;
    }
    RbNode* x;
    RbNode* x_parent;
    if (z->left != nullptr && y != nullptr) {
        x = next->right;
        z->left->parent = next;
        next->left = z->left;
        if (z->right != next) {
            x_parent = next->parent;
            if (x) x->parent = x_parent;
            next->parent->left = x;
            next->right = z->right;
            z->right->parent = next;
        } else {
            x_parent = next;
        }
        if (self->root == z) self->root = next;
        else if (z->parent->left == z) z->parent->left = next;
        else z->parent->right = next;
        next->parent = z->parent;
        unsigned char c = next->color;
        next->color = z->color;
        z->color = c;
    } else {
        x = (z->left == nullptr) ? y : z->left;
        x_parent = z->parent;
        if (x) x->parent = x_parent;
        if (self->root == z) self->root = x;
        else if (z->parent->left == z) z->parent->left = x;
        else z->parent->right = x;
        if (self->leftmost == z) {
            if (z->right == nullptr) self->leftmost = z->parent;
            else {
                RbNode* m = x;
                while (m->left) m = m->left;
                self->leftmost = m;
            }
        }
        if (self->rightmost == z) {
            if (z->left == nullptr) self->rightmost = z->parent;
            else {
                RbNode* m = x;
                while (m->right) m = m->right;
                self->rightmost = m;
            }
        }
    }
    if (z->color == 1) {
        rb_rebalance(self, x, x_parent);
    }
    s_free(z, k_rb_file, -6, 0);
    --self->size;
    return next;
}

RbNode* sub_141873CD0(RbTree* self, RbNode* z) {
    RbNode* next = z;
    RbNode* y = z->right;
    if (y) {
        next = y;
        while (next->left) next = next->left;
    } else {
        RbNode* p = z->parent;
        while (next == p->right) {
            next = p;
            p = p->parent;
        }
        if (next->right != p) next = p;
    }
    RbNode* x;
    RbNode* x_parent;
    if (z->left != nullptr && y != nullptr) {
        x = next->right;
        z->left->parent = next;
        next->left = z->left;
        if (z->right != next) {
            x_parent = next->parent;
            if (x) x->parent = x_parent;
            next->parent->left = x;
            next->right = z->right;
            z->right->parent = next;
        } else {
            x_parent = next;
        }
        if (self->root == z) self->root = next;
        else if (z->parent->left == z) z->parent->left = next;
        else z->parent->right = next;
        next->parent = z->parent;
        unsigned char c = next->color;
        next->color = z->color;
        z->color = c;
    } else {
        x = (z->left == nullptr) ? y : z->left;
        x_parent = z->parent;
        if (x) x->parent = x_parent;
        if (self->root == z) self->root = x;
        else if (z->parent->left == z) z->parent->left = x;
        else z->parent->right = x;
        if (self->leftmost == z) {
            if (z->right == nullptr) self->leftmost = z->parent;
            else {
                RbNode* m = x;
                while (m->left) m = m->left;
                self->leftmost = m;
            }
        }
        if (self->rightmost == z) {
            if (z->left == nullptr) self->rightmost = z->parent;
            else {
                RbNode* m = x;
                while (m->right) m = m->right;
                self->rightmost = m;
            }
        }
    }
    if (z->color == 1) {
        rb_rebalance(self, x, x_parent);
    }
    s_free(z, k_rb_file, -6, 0);
    --self->size;
    return next;
}

RbNode* sub_141F20210(RbTree* self, RbNode* z) {
    RbNode* next = z;
    RbNode* y = z->right;
    if (y) {
        next = y;
        while (next->left) next = next->left;
    } else {
        RbNode* p = z->parent;
        while (next == p->right) {
            next = p;
            p = p->parent;
        }
        if (next->right != p) next = p;
    }
    RbNode* x;
    RbNode* x_parent;
    if (z->left != nullptr && y != nullptr) {
        x = next->right;
        z->left->parent = next;
        next->left = z->left;
        if (z->right != next) {
            x_parent = next->parent;
            if (x) x->parent = x_parent;
            next->parent->left = x;
            next->right = z->right;
            z->right->parent = next;
        } else {
            x_parent = next;
        }
        if (self->root == z) self->root = next;
        else if (z->parent->left == z) z->parent->left = next;
        else z->parent->right = next;
        next->parent = z->parent;
        unsigned char c = next->color;
        next->color = z->color;
        z->color = c;
    } else {
        x = (z->left == nullptr) ? y : z->left;
        x_parent = z->parent;
        if (x) x->parent = x_parent;
        if (self->root == z) self->root = x;
        else if (z->parent->left == z) z->parent->left = x;
        else z->parent->right = x;
        if (self->leftmost == z) {
            if (z->right == nullptr) self->leftmost = z->parent;
            else {
                RbNode* m = x;
                while (m->left) m = m->left;
                self->leftmost = m;
            }
        }
        if (self->rightmost == z) {
            if (z->left == nullptr) self->rightmost = z->parent;
            else {
                RbNode* m = x;
                while (m->right) m = m->right;
                self->rightmost = m;
            }
        }
    }
    if (z->color == 1) {
        rb_rebalance(self, x, x_parent);
    }
    s_free(z, k_rb_file, -6, 0);
    --self->size;
    return next;
}

RbNode* sub_142493B20(RbTree* self, RbNode* z) {
    RbNode* next = z;
    RbNode* y = z->right;
    if (y) {
        next = y;
        while (next->left) next = next->left;
    } else {
        RbNode* p = z->parent;
        while (next == p->right) {
            next = p;
            p = p->parent;
        }
        if (next->right != p) next = p;
    }
    RbNode* x;
    RbNode* x_parent;
    if (z->left != nullptr && y != nullptr) {
        x = next->right;
        z->left->parent = next;
        next->left = z->left;
        if (z->right != next) {
            x_parent = next->parent;
            if (x) x->parent = x_parent;
            next->parent->left = x;
            next->right = z->right;
            z->right->parent = next;
        } else {
            x_parent = next;
        }
        if (self->root == z) self->root = next;
        else if (z->parent->left == z) z->parent->left = next;
        else z->parent->right = next;
        next->parent = z->parent;
        unsigned char c = next->color;
        next->color = z->color;
        z->color = c;
    } else {
        x = (z->left == nullptr) ? y : z->left;
        x_parent = z->parent;
        if (x) x->parent = x_parent;
        if (self->root == z) self->root = x;
        else if (z->parent->left == z) z->parent->left = x;
        else z->parent->right = x;
        if (self->leftmost == z) {
            if (z->right == nullptr) self->leftmost = z->parent;
            else {
                RbNode* m = x;
                while (m->left) m = m->left;
                self->leftmost = m;
            }
        }
        if (self->rightmost == z) {
            if (z->left == nullptr) self->rightmost = z->parent;
            else {
                RbNode* m = x;
                while (m->right) m = m->right;
                self->rightmost = m;
            }
        }
    }
    if (z->color == 1) {
        rb_rebalance(self, x, x_parent);
    }
    s_free(z, k_rb_file, -6, 0);
    --self->size;
    return next;
}

RbNode* sub_14257E600(RbTree* self, RbNode* z) {
    RbNode* next = z;
    RbNode* y = z->right;
    if (y) {
        next = y;
        while (next->left) next = next->left;
    } else {
        RbNode* p = z->parent;
        while (next == p->right) {
            next = p;
            p = p->parent;
        }
        if (next->right != p) next = p;
    }
    RbNode* x;
    RbNode* x_parent;
    if (z->left != nullptr && y != nullptr) {
        x = next->right;
        z->left->parent = next;
        next->left = z->left;
        if (z->right != next) {
            x_parent = next->parent;
            if (x) x->parent = x_parent;
            next->parent->left = x;
            next->right = z->right;
            z->right->parent = next;
        } else {
            x_parent = next;
        }
        if (self->root == z) self->root = next;
        else if (z->parent->left == z) z->parent->left = next;
        else z->parent->right = next;
        next->parent = z->parent;
        unsigned char c = next->color;
        next->color = z->color;
        z->color = c;
    } else {
        x = (z->left == nullptr) ? y : z->left;
        x_parent = z->parent;
        if (x) x->parent = x_parent;
        if (self->root == z) self->root = x;
        else if (z->parent->left == z) z->parent->left = x;
        else z->parent->right = x;
        if (self->leftmost == z) {
            if (z->right == nullptr) self->leftmost = z->parent;
            else {
                RbNode* m = x;
                while (m->left) m = m->left;
                self->leftmost = m;
            }
        }
        if (self->rightmost == z) {
            if (z->left == nullptr) self->rightmost = z->parent;
            else {
                RbNode* m = x;
                while (m->right) m = m->right;
                self->rightmost = m;
            }
        }
    }
    if (z->color == 1) {
        rb_rebalance(self, x, x_parent);
    }
    s_free(z, k_rb_file, -6, 0);
    --self->size;
    return next;
}

} // namespace wow

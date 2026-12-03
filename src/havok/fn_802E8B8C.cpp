#pragma force_active on

struct Obj {
    char pad[0x58];
    unsigned int *m_data;
    int m_size;

    inline int indexOf(const unsigned int &t) const {
        for (int i = 0; i < m_size; ++i) {
            unsigned int v = m_data[i];
            if (v == t)
                return i;
        }
        return -1;
    }

    inline void removeAtAndCopy(int index) {
        m_size--;
        for (int i = index; i < m_size; ++i) {
            m_data[i] = m_data[i + 1];
        }
    }
};

extern "C" void fn_802E8B8C(Obj *self, unsigned int key) {
    self->removeAtAndCopy(self->indexOf(key));
}

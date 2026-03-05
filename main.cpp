#include <cstddef>

template <class T>
T* merge(const T* a, size_t sa, const T* b, size_t sb, T* c) {
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;

    while (i < sa && j < sb) {
        if (b[j] < a[i]) {
            c[k++] = b[j++];
        } else {
            c[k++] = a[i++];
        }
    }

    while (i < sa) {
        c[k++] = a[i++];
    }

    while (j < sb) {
        c[k++] = b[j++];
    }

    return c;
}

// Недостатки явного интерфейса:
// 1. Низкая производительность (постоянные виртуальные вызовы)
// 2. Привязка к классу
// 3. Опасность слияния разных типов, если оба наследуют один класс
// 4. Надобность в преобразованиях (static_cast)

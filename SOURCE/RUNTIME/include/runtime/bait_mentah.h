#pragma once
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include <vector>
// Vektor byte yang tumbuh tanpa diisi nol: isinya selalu langsung ditimpa salinan DMA.
template <class T> struct TanpaIsi : std::allocator<T>
{
    template <class U> struct rebind { using other = TanpaIsi<U>; };
    template <class U> void construct(U *p) noexcept { ::new (static_cast<void *>(p)) U; }
    template <class U, class... A> void construct(U *p, A &&...a) { ::new (static_cast<void *>(p)) U(std::forward<A>(a)...); }
};
using BaitMentah = std::vector<uint8_t, TanpaIsi<uint8_t>>;

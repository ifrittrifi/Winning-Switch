/* Ingatan untuk pencarian tabel bingkai pengecualian C++ (ditautkan dengan --wrap=_Unwind_Find_FDE).
   Pencarian libgcc pada ~90 MB kode game lambat, sedangkan alamat yang dilempar selalu itu-itu saja. */
#include <pthread.h>
#include <stdint.h>
struct dasar { void *tbase, *dbase, *func; };
struct isi { void *pc; const void *fde; struct dasar d; };
extern const void *__real__Unwind_Find_FDE(void *pc, struct dasar *d);
static struct isi g_isi[8192];
static pthread_mutex_t g_kunci = PTHREAD_MUTEX_INITIALIZER;
const void *__wrap__Unwind_Find_FDE(void *pc, struct dasar *d)
{
    struct isi *e = &g_isi[((uintptr_t)pc * 0x9E3779B97F4A7C15ull) >> 51];
    pthread_mutex_lock(&g_kunci);
    if (e->pc == pc) { const void *f = e->fde; *d = e->d; pthread_mutex_unlock(&g_kunci); return f; }
    pthread_mutex_unlock(&g_kunci);
    const void *f = __real__Unwind_Find_FDE(pc, d);
    if (f)
    {
        pthread_mutex_lock(&g_kunci);
        e->pc = pc; e->fde = f; e->d = *d;
        pthread_mutex_unlock(&g_kunci);
    }
    return f;
}

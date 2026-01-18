#include <benchmark/benchmark.h>
#include <cstring>
#include <string.h>


const int N = 1000000;
char arr[N];
static void TestMemChr(benchmark::State& state) {
  std::memset(arr, 0, N);
  arr[N-3] = 1;
  for(auto _ : state) {
    void * r = memchr(arr, 1, N);
    benchmark::DoNotOptimize(r);
  }
}
// Register the function as a benchmark
BENCHMARK(TestMemChr);

static void TestLoop(benchmark::State& state) {
  std::memset(arr, 0, N);
  arr[N-3] = 1;
  for(auto _ : state) {
    void * r;
    for(int i=0; i<N; i++){
      if(arr[i] == 1){
        r = &arr[i];
        break;
      }
    }
    benchmark::DoNotOptimize(r);
  }
}
BENCHMARK(TestLoop);

BENCHMARK_MAIN();
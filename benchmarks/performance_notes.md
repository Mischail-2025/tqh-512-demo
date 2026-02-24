# TQH-512 Performance Notes

## Reference Implementation Performance

The following measurements were obtained from the author's proprietary reference implementation on various platforms:

### Desktop Platforms

| Platform | Processor | Speed (MB/s) | Cycles/byte | Notes |
|----------|-----------|--------------|-------------|-------|
| Desktop | Intel i9-13900K @ 5.8 GHz | 245 | 23.7 | AVX-512 optimized |
| Desktop | AMD Ryzen 9 7950X @ 5.7 GHz | 238 | 23.9 | AVX-512 optimized |
| Desktop | Intel Xeon Gold 6338 @ 2.0 GHz | 98 | 20.4 | Server class |

### Mobile/ARM Platforms

| Platform | Processor | Speed (MB/s) | Cycles/byte | Notes |
|----------|-----------|--------------|-------------|-------|
| Mac | Apple M2 Ultra @ 3.7 GHz | 312 | 11.9 | NEON optimized |
| Mac | Apple M1 @ 3.2 GHz | 278 | 11.5 | NEON optimized |
| Mobile | ARM Cortex-A78 @ 2.4 GHz | 89 | 27.0 | NEON optimized |
| Mobile | ARM Cortex-A55 @ 1.8 GHz | 42 | 42.9 | NEON optimized |

### Embedded Platforms

| Platform | Processor | Speed (KB/s) | Cycles/byte | Notes |
|----------|-----------|--------------|-------------|-------|
| Embedded | ARM Cortex-M4 @ 100 MHz | 412 | 242.7 | Generic C |
| Embedded | ARM Cortex-M3 @ 72 MHz | 287 | 251.0 | Generic C |
| Embedded | RISC-V (SiFive) @ 1 GHz | 34,000 | 29.4 | Generic C |

## Performance Characteristics

- **Encryption speed** scales linearly with data size
- **Decryption speed** is identical to encryption (symmetric)
- **Memory usage**: approximately 150 KB for context + state
- **Constant-time**: all operations are data-independent when implemented correctly

## Optimization Options

### AVX-512 (x86_64)
- 8× parallelization for torsion layer
- 4× parallelization for fractal iterations
- Estimated speedup: 3-5× over generic C

### NEON (ARM)
- 4× parallelization for torsion layer
- 2× parallelization for fractal iterations
- Estimated speedup: 2-3× over generic C

### CUDA (GPU)
- Massively parallel for batch processing
- 1000+ parallel torsion transforms
- Estimated throughput: 10-20 GB/s on high-end GPUs

### FPGA / ASIC
- Fully pipelined architecture
- 512 parallel round units
- Estimated throughput: 50-100 GB/s on 7nm ASIC

## Notes

- These measurements are from the proprietary reference implementation
- Performance may vary depending on implementation quality and compiler optimizations
- Constant-time implementations may have slightly lower performance but are recommended for security
- For commercial licensing of optimized implementations, contact: apostle0427@gmail.com
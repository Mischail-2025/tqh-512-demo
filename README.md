# TQH-512 — Post-Quantum Cipher (Demonstration Repository)

[![Zenodo](https://zenodo.org/badge/DOI/10.5281/zenodo.XXXXXXX.svg)](https://doi.org/10.5281/zenodo.XXXXXXX)
[![License: Proprietary](https://img.shields.io/badge/License-Proprietary-red)](LICENSE)

**⚠️ IMPORTANT: This is a DEMONSTRATION repository only. The full implementation is NOT open source and is available under a proprietary license.**

---

## 📋 About TQH-512

TQH-512 is a post-quantum symmetric cipher combining:
- **Fractal diffusion** (Julia sets)
- **Chaotic mixing** (Lorenz attractor)
- **Spinor geometry** (Dirac-Cartan equation)
- **Torsion algebra** (GF(2⁶⁴) multiplication)

**Key parameters:**
- Key size: 512 bits (64 bytes)
- Block size: 8192 bits (1024 bytes)
- Rounds: 512
- Quantum security: 256 bits (against Grover's algorithm)
- Classical security: 512 bits

---

## 🔬 Scientific Publication

The full specification is published on Zenodo:

> Spirenkov M. (2026). TQH-512: Torsion-Quantum Hybrid Post-Quantum Cipher (Version 1.0.0). Zenodo. https://doi.org/10.5281/zenodo.XXXXXXX

---

## 🧪 What's in this repository

| File | Description |
|------|-------------|
| `docs/specification.pdf` | Full mathematical specification (from Zenodo) |
| `docs/security_analysis.pdf` | Cryptographic analysis and proofs |
| `docs/test_vectors.pdf` | Known-answer test vectors |
| `include/tqh_512.h` | Public API header (no implementation) |
| `src/tqh_512_demo.c` | Demonstration code that verifies test vectors |
| `tests/verify_test_vectors.c` | Test vector verification program |
| `benchmarks/performance_notes.md` | Performance data from the author |
| `references/papers.md` | List of related scientific papers |

---

## ⚠️ License and Commercial Use

**Copyright (c) 2026 Mikhail Spirenkov. ALL RIGHTS RESERVED.**

This repository contains **demonstration materials only**. The full implementation of TQH-512 is **NOT open source** and is protected by copyright.

- ✅ You may view and study these materials for academic purposes
- ✅ You may verify the test vectors using your own implementation
- ❌ You may NOT use this technology in any product or service without a commercial license
- ❌ You may NOT re-implement and distribute without permission

For commercial licensing inquiries: **apostle0427@gmail.com**

---

## ✅ Verifying the Test Vectors

You can verify the correctness of TQH-512 by implementing the algorithm yourself according to the specification and checking against the provided test vectors.

A simple verification program is included in `tests/verify_test_vectors.c` that demonstrates how to structure such verification.

```bash
gcc tests/verify_test_vectors.c -o verify
./verify
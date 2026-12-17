# Qbit-Simulator
It is a simple implementation of a single qubit or a two-qubit system in C++.

no wibcoding

## Examples
One Qbit

```c++
#include "qubit.hpp"

int main() {
    Qubit q(1.0, 0.0);
    q.print();

    return 0;
}
```

Two Qbit
```c++
#include "qubitsystem.hpp"

int main() {
    QubitSystem qs(1.0, 0.0, 0.0, 0.0);
    q.print();

    return 0;
}
```

## Gates
One Qbit:
X and H

```c++
#include "qubit.hpp"

int main() {
    Qubit q(1.0, 0.0);
    q.gateX(); // swap 
    q.gateH(); // superposition

    q.print();

    return 0;
}
```

Two Qbits:
X, H and CNOT

```c++
#include "qubitsystem.hpp"

int main() {
    QubitSystem qs(1.0, 0.0, 0.0, 0.0);
    qs.gateX(1); // 1 or 2 qbit
    qs.gateH(1); // 1 or 2 qbit
    qs.gateCnot(); // entanglement

    q.print();

    return 0;
}
```


## Build 
You can use any compiler, but for example I will use G++.

Linux: 
```bash
g++ main.cpp -o main
./main
```

Windows:
```bash
g++ main.cpp -o main
./main.exe
```

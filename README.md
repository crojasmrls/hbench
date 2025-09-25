<h2 align="center">H-MAT Becnhmark suite</h2>

_H-MAT Benchmark_ is a repository containing test to be used for General Matrix Multiplication (GeMM) Caracterization and other linear algebra applications.


## Installation and usage

### Installation of riscv-v toolchain

#### Prerequisites
Perf is used to implement the cycles and instruction counting.

On Ubuntu and Debian derivates:

    sudo apt install linux-tools-$(uname -r) linux-tools-common

On Fedora/CentOS/RHEL OS:

    sudo dnf install perf



### Compile and Execute the kernels

    make -j$(nproc)


To add more programs, create a folder with the name of the new program and put all the necessary source code inside it; the main function file should have the same name as the folder. Then append the new program's name into the `bmarks` variable inside the `$TOP/c_implementations/Makefile`, and finally, use the `make` command to compile and run the new program.

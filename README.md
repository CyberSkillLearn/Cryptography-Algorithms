# Cryptography-Algorithms
Caesar Cipher, XOR Encryption, and Diffie-Hellman Key Exchange implemented in C++.

## 🛠 Features

### 1. Caesar Cipher Implementation
A file-based implementation of the Caesar substitution cipher.
* **Key Generation:** Automatically generates a random shift key between 1 and 25.
* **File Handling:** Reads plaintext from `input.txt` and writes encrypted content to `output.txt`.
* **Case Sensitivity:** Independently handles both uppercase and lowercase characters while maintaining non-alphabetic symbols.
* **Symmetric Decryption:** Includes a built-in decryption function to verify the integrity of the ciphertext.

### 2. Diffie-Hellman Key Exchange
A simulation of the Diffie-Hellman protocol for secure key exchange over public channels.
* **Prime Logic:** Includes a primality test to ensure secure modulus selection.
* **Primitive Roots:** Features an algorithm to find a primitive root ($g$) for the selected prime ($p$).
* **Shared Secret:** Calculates the final shared secret key using modular exponentiation ($g^{ab} \pmod p$).

### 3. XOR Cipher with Diffie-Hellman
A hybrid system that combines key exchange with bitwise encryption.
* **Dynamic Key:** Uses the Diffie-Hellman protocol to establish a `shared_key` between two parties.
* **XOR Encryption:** Uses the bitwise XOR operator to encrypt and decrypt file data.
* **Reversibility:** Demonstrates the symmetric property of XOR ($(A \oplus B) \oplus B = A$).

## 🚀 Getting Started

### Prerequisites
* A C++ compiler (e.g., GCC/g++, Clang, or MSVC).

### Compilation and Execution
To run any of the tools, compile the specific file using a terminal:

```bash
# Example for the Caesar Cipher
g++ caesar_cipher.cpp -o caesar
./caesar

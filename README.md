# CSCI 62 Exam Review

This repository contains materials for reviewing exams in **CSCI 62** at Santa Clara University.

## Topics

- [Quiz 1](#quiz-1-graph-traversal-linux-commands-makefiles)
- [Midterm 1](#midterm-1-quiz-1-topics--inheritance-and-polymorphism)
- [Quiz 2](#quiz-2-qt-software-development-lifecycle-data-science--machine-learning)
- [Final Exam](#final-exam-previous-topics--security-git-debugging)
  - [Buffer Overflow & Stack Frames](#buffer-overflow--stack-frames)
  - [Cryptography](#cryptography)
  - [Git](#git-version-control)
  - [LLDB/GDB](#lldbgdb-debugger)

### Quiz 1: Graph Traversal, Linux Commands, Makefiles

#### Breadth-First Search (BFS) and Depth-First Search (DFS)

See the C++ implementation: [quiz1_bfs_dfs.cpp](./quiz1/quiz1_bfs_dfs.cpp)

#### Eccentricity

The maximum distance from v to another vertex, where “distance” refers to the distance along the shortest path.

![eccentricity](./quiz1/eccentricity.png)

To calculate the distance, instead of having visited vector, we will implement a distance vector that is distance(size(),-1), where -1 represent non-visited. And inside the algorithm, we will make the distance on unvisited neighbor: distance[neighbor] = distance[current] + 1.

See the C++ implementation: [quiz1_eccen.cpp](./quiz1/quiz1_eccen.cpp)

#### Makefiles

See the Makefile guide: [makefile_guide.txt](./quiz1/makefile_guide.txt)

#### Linux Commands

See the commands in Linux: [linux_command.txt](./quiz1/linux_command.txt)

#### Topological Sort: DFS

![toposort](./quiz1/toposort.png)

See the C++ implementation: [quiz1_toposort.cpp](./quiz1/quiz1_toposort.cpp)

### Midterm 1: Quiz 1 Topics + Inheritance and Polymorphism

#### Inheritance and Polymorphism

See the C++ implementation: [medicalprovider.cpp](./midterm1/medicalprovider.cpp)

C++ header file implementation: [medicalprovider.h](./midterm1/medicalprovider.h)

#### Breadth-First Search (BFS) → Distance

See the C++ implementation: [midtermgraph1.cpp](./midterm1/midtermgraph1.cpp)

#### Depth-First Search (DFS) → Number of Connected Components

See the C++ implementation: [midtermgraph2.cpp](./midterm1/midtermgraph2.cpp)

#### Bipartite Graph → DFS Application

A bipartite graph can be divided into two groups, and vertices in each group are not connected to each other. For instance I have group A,B in the graph. A1 is not connected with A2, but connected with B1; A2 is connected to B1 but not A1. It works the same way reversly.

![Bipartite graph example](./midterm1/bipartitegraph.png)

See the C++ implementation: [bipartite_graph.cpp](./midterm1/bipartite_graph.cpp)

#### Inheritance and Polymorphism → Dwelling Class

For functions in the parent class, if the child has a matching function and should behave in its own way, we declare the parent function `virtual`. For a function that takes a `Parent` object, use a pointer or reference to `Parent` to preserve polymorphic behavior for child objects. A parent pointer can point to a child object, and virtual calls dispatch to the child implementation.

See the C++ implementation: [dwelling.cpp](./midterm1/dwelling.cpp)

### Quiz 2: Qt, Software Development Lifecycle, Data Science & Machine Learning

#### Qt: QMainWindow, QWidget, ui, connect, slots, signals

See the explanation & examples: [qt.md](./quiz2/qt.md)

#### Software Development Lifecycle

**Inheritance** -> "is a" relationship, it means a child class inherits properties and methods from a parent class.

For example dog *is a* animal -> `class dog : public animal {}` -> this means dog inheritance from animal class

**Multiplicity** -> "how many" relationship

For example a person can own many dogs -> `person 1 --- 0..* dogs` -> this means one person may own 0 or more dogs

| Symbol | Meaning |
|---|---|
| 1 | Exact 1 |
| 0..1 | Zero or 1 |
| `0..*` or `*` | Zero or many |
| `1..*` | 1 or many |
| 2..5 | Between 2 and 5 |

**Minimum Viable Product (MVP)** -> The simplest version of product that includes enough feature to solve main problem, and able to do future implementation and get feedback.

For example, if I am building a cooking app, my mvp is the app that can search up recipe and have step by step guidance. Once I am satisfy with it can include new features like AI assistance.

**Model View Controller (MVC)** -> a software architectural pattern that divides software into model, view and controller. While controller handles inputs, model handles data and logic, view handles user interface.

For example if I am designing a calculator that does addition, `___ + ___ = ___` (add), here is how my MVC works:

| Component | Respinsibility |
|---|---|
| Model | Stores numbers and perform adding operation |
| View | Display input fields, button, result |
| Controller | Respond to the adding button, and tell model to compute |

**Design Patterns** -> A reusable solution to a common software design problem. It provides guidance on organizing code rather than a complete implementation. MVC is a kind of architectural pattern.

#### Data Science & Machine Learning

| Term | Explanation |
|---|---|
| Artificial Intelligence | Technology that allows computers to perform tasks that normally require human intelligence |
| Data Science | Using data and algorithms to discover patterns and make conclusion |
| Machine Learning | A Science of computer to realize a task without being explicitly programmed |
| Supervised leanrning | Training a model using data with known correct answers (regression and classification) |
| Unsupervised learning | Finding patterns or groups in data without know answer labels |
| Classification | Predicting a category (binary or multiclass), such as a scam detector |
| Regression | Predicting a numerical value, such as house price or temperature |

**Data Science Pipeline**: Data collection (CSV file, comma-separated values) -> data process -> visualization -> analysis/ML (train model) -> insight (improve/apply)

While training model, people usually split data into training data and testing data, to evaluate how model preform with unsean data

**Confusion Matrix** : True Positive, False negative, False positive, True negitive

![confus](./quiz2/confusion.png)

| Term | Explanation | Formula (Don't need to memorize) |
|---|---|---|
| Accuracy | How many prediction are correct overall | (TP+TN) / (TP+TN+FP+FN) |
| Precision | How reliable are positive prediction | TP/(TP+FP) |
| Recall | How many actual positives were detected | TP/(TP+FN) |
| F1 score | Balance between precsion and recall | 2PR/(P+R) -> P R is precision and recall |

**Precision is important** when false posotive is costly

**Recall is important** when false negative is costly

F1 score is useful when you want to balance between precision and recall

**Algorithm: Linear Separator** : Seperate classes using a line in 2D, works well with linearly separable data

**Algorithm: Decision Tree** : Seperate classes using repeated if/else condition, can learn nonlinear boundaries

**Ways to handle missing values** :

Remove missing data: Delete rows or column containing missing data, for example dataframe.dropna()

Fill missing data: replace missing data with previous value, mean, median

### Final Exam: Previous Topics + Security, Git, Debugging

#### Buffer Overflow & Stack Frames

Basic concept: Function calls create **stack frames**. Local variables, including buffers, can be stored inside a stack frame. **Buffer overflow** happens when a program writes more data into a buffer than it can hold. An out-of-bounds write is undefined behavior and may overwrite nearby memory.

To understand buffer overflow and stack frames, we have to know:

##### How Memory Works

See the C++ implementation: [memory.cpp](./final/memory.cpp)

##### How Stack Frames Work

```cpp
void foo(){
    int a = 10;
    int b = 20;
}

int main(){
    int x = 5;
    foo();
    int y = 15;

    return 0;
}
```

![stackframe](./final/stackframe.png)

The stack frame in general looks like:

![stackframe2](./final/stackframe2.png)

##### How Buffer Overflow Happens

See the C++ implementation: [buffer_overflow.cpp](./final/buffer_overflow.cpp)

Why is this happening?

![buffer](./final/buffer.png)

##### How to Defend Against Buffer Overflow

Check the length of input

```cpp
char buffer[8];

if(strlen(input) < sizeof(buffer)){ // note: < not <=
    strcpy(buffer, input);
}
else{
    cout << "Input is too long";
}
```

#### Cryptography

Basic concept: a study of techniques to protect information. Sender uses a key to encrypt a message and sends it to the receiver. The receiver uses the same shared key (symmetric encryption) or a different corresponding private key (asymmetric encryption) to decrypt it.

##### Caesar Cipher

One of the simplest encryption methods. It workds by shift all the letter key a fixed number(this number is key in this case) of position in the alphabet.

For example if key is 3

![caesar](./final/caesar.png)

To decrypt it, just shift all the letter 3 back in the position of alphabet, for exmaple, def --> abc

##### One-Time Pad

Similar to Caesar cipher, but instead of shifting every letter by the same amount, it uses a corresponding key value for each letter. For perfect secrecy, the key must be uniformly random, independent of the message, at least as long as the message, secret, and never reused.

![pad](./final/pad.png)

##### Symmetric and Asymmetric Encryption

|  | Symmetric | Asymmetric |
|---|---|---|
| # of keys | One shared secret key | Public and private key |
| encryption | use shared key | Recipient's public key |
| decryption | use shared key | Recipient's private key |
| key distribution | key **MUST** be securely shared | Public key can be distributed openly |
| Speed | Faster to decrypt and encrypt | Slower to decrypt and encrypt |
| Examples | One Time Pads, Caesar | RSA |

##### Public Key Encryption

Example:

Bob's public key:  Available to everyone, Bob's private key: Known only by Bob

If Alice wants to send Bob a confidential message, she obtains Bob's public key and uses it to encrypt the message. Bob then uses his own private key to decrypt it. Even Alice cannot feasibly decrypt the ciphertext using only Bob's public key when the encryption is securely implemented.

##### RSA Encryption (Rivest–Shamir–Adleman)

Important variables in RSA

| Variables | Meaning |
|---|---|
| p | First large prime number |
| q | second large prime number |
| n | product of p and q |
| Euler's totient φ(n) | (p-1)(q-1) |
| e | public encryption exponent |
| d | private decryption exponent |
| m | orginal message represented as number |
| c | encrypted message represented as number |

Public key(e,n) Private key(d,n)

For understanding RSA key generation (no RSA calculations required on the exam):

1. Choose two distinct large prime numbers p and q. Prime numbers are important because RSA relies on the fact that multiplying two large prime numbers is relatively easy, but finding those original primes from their product is computationally difficult when the primes are sufficiently large and well chosen.

2. Multiply p and q to generate n

3. Calculate φ(n)

4. Choose a suitable public exponent e, relatively prime to φ(n).

5. Find private exponent d such that ed ≡ 1 (mod φ(n)).

Encryption of RSA

**`c = m^e mod n`**

Decryption

**`m = c^d mod n`**

Example:

Alice encrypted m with (e,n) that generated encrypted message c. Bob decrypted c with (d,n) that generate original message m

#### Git (Version Control)

##### Working Directory, Staging Area, and Local Repository

**Working directory** (current editing file) → `git add` → **Staging area** (changes prepared to commit) → `git commit` → **Local repo**

**Working directory example:**

```cpp
// hello.cpp
#include <iostream>
using namespace std;

int main(){
    cout << "Hello World" << endl;
}
```

If i change it to `cout << "hello" << endl`, I am modifying working directory, saving the modified file **Does Not** create a git commit

**Staging Area example:**

```bash
git add hello.cpp
```

This stage the current modified content of hello.cpp, stage is the preperation place for commit, and it is still not committed yet

**Commit files**

```bash
git commit -m "update hello message"
```

This create a new commit from stage area, -m allows user to create a commit message

##### Git Configuration

```bash
git config --global user.name "Your Name"
git config --global user.email "your-email@example.com"
git config --global init.defaultBranch main
```

| Command Option | Meaning |
|---|---|
| --global | Apply the configuration to your user account |
| user.name | Name recorded in commits |
| user.email | email recorded in commits |
| init.defaultBranch | name default branch for new repo |

##### git add, git commit, git status, git log

**git status:**

```bash
git status
```

This will shows things like:

```text
On branch main // current branch

No commits yet

Untracked files: // untrack means git has not yet started tracking this
    hello.txt
```

**git add:**

```bash
git add hello.txt
git status
```

```text
Changes to be committed:
    new file: hello.txt // file is now on stage ready to commit
```

**git commit:**

```bash
git commit -m "First commit"
git status
```

```text
On branch main
nothing to commit, working tree clean // after commit, git see no non-ignored unstaged or staged change
```

If we modify file again

```bash
echo "Hello World2" > hello.txt
git status
```

```text
Changes not staged for commit: // not staged means does not add, have to add befor commit
    modified: hello.txt
```

**git log:**

```bash
git add hello.txt
git commit -m "Second commit"
git log
```

this displays the commit history, including commit IDs, authors, dates, and commit messages:

```text
commit b7a829c... (HEAD -> main)
Author: Your Name
Date: ...

    Second commit

commit a1c672d...
Author: Your Name
Date: ...

    First commit
```

##### git diff

shows the different between staging area and current file

```bash
git diff
```

```text
diff --git a/hello.cpp b/hello.cpp
--- a/hello.cpp
+++ b/hello.cpp
- cout << "Hello World" << endl;
+ cout << "Hello World1" << endl;
```

##### .gitignore

```gitignore
myclass.h
*.txt

# comments
```

| Rule | Meaning |
|---|---|
| `myclass.h` | ignore untracked files named myclass.h |
| `*.txt` | ignore untracked files with names ending in .txt |
| `#comment` | use for comment, not an ignore rule |

`.gitignore` does not automatically stop tracking files that are already tracked.

##### Branches

A branch is a movable reference to a commit, representing a line of development that can be merged into main.

**Create a branch:**

```bash
git branch mybranch
```

**view all branch:**

```bash
git branch
```

**switch between branches:**

```bash
git switch mybranch # switch to mybranch
```

or

```bash
git checkout mybranch # switch to mybranch
```

##### Merging

Merging combines changes from another branch into the branch you currently have checked out

For example

```bash
git switch main
git merge mybranch
```

git merge mybranch merges mybranch into the branch you are currently working on, main in this case

##### Merge Conflicts — IMPORTANT

If the same line is modified differently in the same file on different branches, merging the branches may create a merge conflict.

For example if main looks like:

```cpp
// hello.cpp
#include <iostream>
using namespace std;

int main(){
    cout << "Hello World1" << endl;
}
```

mybranch looks like:

```cpp
// hello.cpp
#include <iostream>
using namespace std;

int main(){
    cout << "Hello World2" << endl;
}
```

If we use the command:

```bash
git switch main
git merge mybranch
```

We will recieve error like :

```text
Auto-merging hello.cpp
CONFLICT (content): Merge conflict in hello.cpp
Automatic merge failed; fix conflicts and then
commit the result.
```

To understand the conflict markers, we can do

```bash
cat hello.cpp
```

The `cat` command displays the file contents, including the conflicting versions in this case.

![merge](./final/merge.png)

To resolve conflict, we can either keep main, keep branch, keep both, or create a combined version. Remove the conflict markers, save the resolved file, stage it, and complete the merge:

```bash
git add hello.cpp
git commit -m "Resolve merge conflict"
```

#### LLDB/GDB (Debugger)

LLDB and GDB are debugers, they allows user to pause a running program and see what is happening inernally.

Example:

```cpp
#include <cstdio>

void foo(int* n){
    *n = *n + 1;
}

int main(){

    int x = 10;
    int y = 20;
    int z = 30;
    int w = 1234567;

    int* a = new int(5);
    int* b = new int(10);
    int* c = new int(10);

    foo(&x);
    printf("x: %d\n", x);

    foo(a);
    printf("*a: %d\n", *a);

    delete a;
    delete b;
    delete c;

    return 0;
}
```

Variables in this cpp function (before `foo(&x)` executes):

| Variable | what it stores | where does it stores |
|---|---|---|
| x | 10 | stack |
| y | 20 | stack |
| z | 30 | stack |
| w | 1234567 | stack |
| a | address of allocated integer(5) | stack |
| b | address of allocated integer(10) | stack |
| c | address of allocated integer(10) | stack |
| `*a` | 5 | heap |
| `*b` | 10 | heap |
| `*c` | 10 | heap |

To Compile the program:

```bash
g++ -g -O0 memory.cpp -o executable
```

**-g include debugging information, it is important**

To start lldb or gdb:

```bash
lldb executable
```

or:

```bash
gdb executable
```

To set **break point**

```bash
b 18
run
```

This makes the program stop at **line 18 in the original minilab**, which contains `foo(&x)`. In the example above, set the breakpoint at the actual line containing `foo(&x)`.

this means x,y,z,w,a,b,c have been initialized but foo(&x) has noy yet executed

##### Execution Commands

**Next and Step:**

Differences between next and step:

**Next** (`n`) executes the next source-level step, normally stepping over a function call. The called function still executes and can change values.

**Step** (`s`) executes the next source-level step, entering a called function when possible.

##### Print Command: p

```bash
p x
```

LLDB output:

```text
(int) 10
```

```bash
p &x
```

LLDB output:

```text
0x000000016fdfed3c // memory address of x
```

Note: in the minilab, the difference between the memory addresses of x, y, and z is 4 bytes.

Consider:

```cpp
int* a = new int(5);
```

```bash
p a
p *a
p &a
```

output will be:

```text
a:  0x2000 — the address a points to (where 5 lives on the heap)
*a: 5      — the value at that address(where a point to)
&a: 0x1000 — the address of the pointer variable a itself (on the stack)
```

Consider:

```cpp
int* b = new int(5);
int* c = new int(5);
```

| Expression | result |
|---|---|
| `p *b` | 5 |
| `p *c` | 5 |
| `p b == c` | false |
| `p *b == *c` | true |

##### Examine Command: x

syntax:

```text
x/(number of unit read)(output format)(size of each unit) address
```

For example:

```bash
x/4xb &x
```

This lines refers to: read 4 bytes in hexadecimal, starting at &x

Expected output will be:

```text
0x16fdfed3c: 0x0a 0x00 0x00 0x00
```

0x16fdfed3c is the starting address, 0x0a 0x00 0x00 0x00 is 4 individual bytes stored here

why it reads 0x0a 0x00 0x00 0x00:

In this case it raeds for x=10, 0x0a represent 10 in hex, so if we combine 4 bytes together, we will get, 0x0000000a = 10, so 0x0a 0x00 0x00 0x00 is showing x one byte at a time, start at least significant byte

another example

```cpp
int w = 1234567;
```

1234567 in hex is `0x0012D687`.

so if we do:

```bash
x/4xb &w
```

expected result will be:

```text
0x16fdfed30: 0x87 0xd6 0x12 0x00
```

if we do:

```bash
x/1xw &w
```

expected result will be:

```text
0x16fdfed30: 0x0012d687
```

**Examine multiple values in memory**

if we do:

```bash
x/24xb &z
```

expected output will be:

```text
0x16fdfed34: 0x1e 0x00 0x00 0x00 0x14 0x00 0x00 0x00
0x16fdfed3c: 0x0a 0x00 0x00 0x00 ...
```

Why does the examine comment show &z and also y and x?

The debugger does not stop reading when it reaches the end of z. It was told to read 24 bytes of memory, so it continues reading consecutive addresses. In the minilab, y and x happen to occupy the following addresses.

##### Backtrace: bt

consider:

```cpp
void foo(int* n){
    *n = *n + 1;
}

int main(){
    int x = 10;
    foo(&x);
}
```

```bash
bt
```

expected output:

```text
frame #0: 0x00000001000004a0 foo(n=0x000000016fdfed3c)
          at memory.cpp:5:9

frame #1: 0x000000010000054c main
          at memory.cpp:18:3

frame #2: 0x000000018ff504e4 dyld`start + 6992
```

It shows the active stack frames, from the innermost function (frame #0) to its callers. Frame numbers describe call order, not numerical memory-address order.

#### The stackframe practice problem:

Assume that foo1 is called from main with a pointer to “Hello.” Draw the stack frames for the calls foo1 and foo2, specifying types and/or values where possible, and where frame pointers are stored specify the function whose frame pointer is stored there.
Will there be buffer overflow during this execution? If so, how would you expect the buffer overflow to impact execution?

```cpp
void foo2(char* str){
    char buff[4];
    strcpy(buff, str);
    // ...
}

void foo1(char* str, int x){
    int count=x+5;
    char buff[8];
    strcpy(buff, str);
    foo2(buff);
    //...
}
```

Solution:

![stack](./final/stack.png)
# CSCI 62 Exam Review

This repository contains materials for reviewing exams in **CSCI 62** in Santa Clara University.

## Topics

### Quiz 1: Graph Traversal, Linux command, Makefile

- **Breadth-First Search (BFS)**
- **Depth-First Search (DFS)**

See the C++ implementation: [quiz1_bfs_dfs.cpp](./quiz1/quiz1_bfs_dfs.cpp)

- **Eccentricity**: The maximum distance from v to another vertex, where “distance” refers to the distance along the shortest path.

![eccentricity](./quiz1/eccentricity.png)
  
To calculate the distance, instead of having visited vector, we will implement a distance vector that is distance(size(),-1), where -1 represent non-visited. And inside the algorithm, we will make the distance on unvisited neighbor: distance[neighbor] = distance[current] + 1.

See the C++ implementation: [quiz1_eccen.cpp](./quiz1/quiz1_eccen.cpp)

- **Makfiles**

See the C++ implementation: [makefile_guide.txt](./quiz1/makefile_guide.txt)

- **Linux Command**

See the Command in Linux: [linux_command.txt](./quiz1/linux_command.txt)

- **Topo sort: DFS**

![toposort](./quiz1/toposort.png)

See the C++ implementation: [quiz1_toposort.cpp](./quiz1/quiz1_toposort.cpp)


### Midterm1: Topics in Quiz1 + Inheritance and Polymorphism

- **Inheritance and polymorphism**

See the C++ implementation: [medicalprovider.cpp](./midterm1/medicalprovider.cpp)

C++ header file implementation: [medicalprovider.h](./midterm1/medicalprovider.h)

- **Breadth-First Search (BFS) --> distance**

See the C++ implementation: [midtermgraph1.cpp](./midterm1/midtermgraph1.cpp)

- **Depth-First Search (DFS) --> # of connected components**

See the C++ implementation: [midtermgraph2.cpp](./midterm1/midtermgraph2.cpp)

- **Bipartite graph -> dfs application**

Bipartite graph is a graph that can be divide into group, and vertecies in each group aren't connect with each other. For instance I have group A,B in the graph. A1 is not connected with A2, but connected with B1; A2 is connected to B1 but not A1. It works the same way reversly.

![Bipartite graph example](./midterm1/bipartitegraph.png)

See the C++ implementation: [bipartite_graph.cpp](./midterm1/bipartite_graph.cpp)

- **Inheritance and polymorphism -> dewelling class**

For functions in parent class, if the child have same function in their class, and want the function in child behave in their own way, we need to add a "virtual" infront of the function in parent; For the function Parent class that takes in the type of input that is "Parent", if we want this function also works for type child, make the input pointer. We can let parent pointer point to child class, this is how polymorphism works.

See the C++ implementation: [dwelling.cpp](./midterm1/dwelling.cpp)

### Quiz 2: Qt, Software Develpoment life cycle, Data Science & Machine Learning

- **Qt - QMainWindow (class), QWidget (class), ui (the field), connect (method), slots, signals**

See the explanation & examples: [qt.md](./quiz2/qt.md)

- **Software Development Lifecycle**

**Inheritance** -> "is a" relationship, it means a child class inherits properties and methods from a parent class. 

For example dog *is a* animal -> class dog : public animal {} -> this means dog inheritance from animal class

***Multiplicity** -> "how many" relationship

For example a person can own many dogs -> person 1 --- 0..* dogs -> this means one person may own 0 or more dogs

| Symbol | Meaning |
|---|---|
| 1 | Exact 1 |
| 0..1 | Zero or 1 |
| 0..* or * | Zero or many |
| 1..* | 1 or many |
| 2..5 | Between 2 and 5 |

**Minimum Viabale Product (MVP)** -> The simplest version of product that includes enough feature to solve main problem, and able to do future implementation and get feedback.

For example, if I am building a cooking app, my mvp is the app that can search up recipe and have step by step guidance. Once I am satisfy with it can include new features like AI assistance.

**Model View Controller (MVC)** -> a software architectural patter that devide a software into model, view and controller. While controller handles inputs, model handles Date and Logic, view handles user interface.

For example if I am designing a calculator that do adding, ___ + ____ = ____ (add), here is how my MVC works:

| Component | Respinsibility |
|---|---|
| Model | Stores numbers and perform adding operation |
| View | Display input fields, button, result |
| Controller | Respond to the adding button, and tell model to compute |

**Design Patterns** -> A reusable solution to a common software design problem. It provides guidance on organizing code rather than a complete implementation. MCV is a kind of pattern.

- **Data Science & Machine learning**

| Term | Explanation |
|---|---|
| Artificial Intelligence | Technology that allows computers to perform tasks that normally requires human intelligence, and application of DS |
| Data Science | Using data and algorithms to discover patterns and make conclusion |
| Machine Learning | A Science of computer to realize a task without being explicitly programmed |
| Supervised leanrning | Training a model using data with known correct answers (regression and classification) |
| Unsupervised learning | Finding patterns or groups in data without know answer labels |
| Classification | Prediciting Catagory, basically true or false, such as scam detector |
| Regression | Predicting a numerical value, such as house price or temperature |

**Data Science Pipeline** : Data collection(csv file, common saperate value) -> data process -> visualization -> analysis/ML(train model) -> insight(improve/apply)

While training model, people usually split data into training data and testing data, to evaluate how model preform with unsean data

**Confusion Matrix** : True Positive, False negative, False positive, True negitive

![confus](./quiz2/confusion.png)

| Term | Explanation | Formula (Don't need to memorize) |
|---|---|---|
| Accuracy | How many prediction are correct overall | (TP+TN) / (TP+TN+FP+FN) |
| Precision | How reliable are positive prediction | TP/(TP+FP) |
| Recall | How many actual positives were detected | TP/(TP/FN) |
| F1 score | Balance between precsion and recall | 2PR/(P+R) -> P R is precision and recall |

**Precison is important** when false posotive is costly

**Recall is important** when false negative is costly

F1 score is useful when you want to balance between precision and recall

**Algorithm : Linear Seperator** : Seperate classes using a line in 2D, works well with linearly separable data

**Algoritm : Desion Tree** : Seperate classes using repeated if/else condition, can learn nonlinear boundaries

**Ways to handle missing values** :

Remove missing data: Delete rows or column containing missing data, for example dataframe.dropna()

Fill missing data: replace missing data with previous value, mean, median

### Final Exam, all the topics covered before, plus security, Git, Debugging

- **Buffer overflow & stack frame**

Basic concept: Function calls create *stack frame*. Local variable including buffer can be stores inside stack frame. *Buffer overflow* happens when a program puts more data into a storgae place(buffer) then it can holds. So the extra data flows to nearby place and replace what was there.

To understand how buffer overflow and stack frame

We have to know:
#### How memory works?

See the C++ implementation: [memory.cpp](./final/memory.cpp)

#### How stack frame works?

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

#### How buffer overflow happens?

See the C++ implementation: [buffer_overflow.cpp](./final/buffer_overflow.cpp)

Why is this happening?

![buffer](./final/buffer.png)

#### How do defense buffer overflow?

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

- **Cryptography**

Basic concept: a study of techniques to protect information. Sender use a key to encrypt a message and send it to reciever. Reciever will use another key to decrypt it.

#### Caesar Chiper

One of the simplest encryption methods. It workds by shift all the letter key a fixed number(this number is key in this case) of position in the alphabet.

For example if key is 3

![caesar](./final/caesar.png)

To decrypt it, just shift all the letter 3 back in the position of alphabet, for exmaple, def --> abc

#### One time pad

Similar to Caesar Chiper, but instead of shifting every letter in same amout, it uses different key for all letters

![pad](./final/pad.png)

#### Symmetirc and asymmetric encryption

|  | Symmetric | Asymmetric |
|---|---|---|
| # of keys | One shared secret key | Public and private key |
| encryption | use shared key | Recipient's public key |
| decryption | use shared key | Recipient's private key |
| key distribution | key *MUST* be securely shared | Public key can be distributed openly |
| Speed | Faster to decrypt and encrypt | Slower to decrypt and encrypt |
| Examples | One Time Pads, Caesar | RSA |

#### Public key encryption

Example:

Bob's public key:  Available to everyone, Bob's private key: Known only by Bob

If Alice wants to send Bob a confidential message, she obtains Bob's public key and uses it to encrypt the message. Bob then uses his own private key to decrypt it. Even Alice in this case cannot decrypt the message using Bob's public key.

#### RSA encryption Rivest-SHamir-Adleman

Important variables in RSA
| Variables | Meaning |
|---|---|
| p | First large prime number |
| q | second large prime number |
| n | product of p and 1 |
| Euler's totient φ(n) | (p-1)(q-1) |
| e | public encryption exponent |
| d | private decryption exponent |
| m | orginal message represented as number |
| c | encrypted message represented as number |

Public key(e,n) Private key(d,n)

For solving exam questions RSA
1. Choose too large prime number p and q. Prime # is important because RSA relies on the fact that multiplying two large prime # is relatively easy, but finding those original prime # from their product is extremely difficult. The larger this prime number is, the harder to factor it.
2. Multiply p and q to generate n
3. Calculate φ(n)
4. Choose suitable public exponent e 
5. Find private exponent d

Encryption of RSA

*c = m^e mod n*

Decryption

*m = c^d mod n*

Example:

Alice encrypted m with (e,n) that generated encrypted message c. Bod decrypted c with (d,n) that generate original message m

- **Git (version control)**

#### Git section

working directory(current editing file ) --*git add*--> Staging area(changes prepared to commit) --*git commit*--> Local repo

*Working directory example:*

```cpp
// hello.cpp
#include <iostream>
using namespace std;

int main(){
    cout << "Hello World" << endl; 
}
```

If i change it to  cout << "hello" << endl, I am modifying working directory, saving the modified file **Does Not** create a git commit

*Staging Area example:*

```bash
git add hello.cpp
```

This stage the current modified content of hello.cpp, stage is the preperation place for commit, and it is still not committed yet

*Commit files*

```bash
git commit -m "update hello message"
```

This create a new commit from stage area, -m allows user to create a commit message

#### Git Configuration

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

#### git add, git commit, git status, git log

**git status:**

```bash
git status
```

This will shows things like: 

```Plain text
On branch main // what happens on main branch

No commits yet

Untracked files: // untrack means git has not yet started tracking this
    hello.txt
```

**git add:**

```bash
git add hello.txt
git status
```

```Plain text
Changes to be committed:
    new file: hello.txt // file is now on stage ready to commit
```

**git commit:**

```bash
git commit -m "first commit"
git status
```

```Plain text
On branch main
nothing to commit, working tree clean // after commit, git see no non-ignored unstaged or staged change
```

If we modify file again

```bash
echo "Hello World2" > hello.txt
git status
```

```Plain text
Changes not staged for commit: // not staged means does not add, have to add befor commit
    modified: hello.txt
```

**git log:**

```bash
git log
```

this displays the commit history, including commit IDs, authors, dates, and commit messages:

```Plain text
commit b7a829c... (HEAD -> main)
Author: Your Name
Date: ...

    Second commit

commit a1c672d...
Author: Your Name
Date: ...

    First commit
```

#### git diff

shows the different between staging area and current file

```bash
git diff
```

```Plain text
diff --git a/hello.cpp b/hello.cpp

--- a/hello.cpp

+++ b/hello.cpp
- cout << "Hello World" << endl;

+ cout << "Hello World1" << endl;
```

#### .gitignore

``` gitignore
myclass.h
*.txt

# comments
```

| Rule | Meaning |
|---|---|
| myclass.h | ignore file name myclass.h |
| *.txt | ignore files name ending with.txt |
| #comment | use for comment, not an ignore rule |

#### Branch

Another version of code, can be merge to main

**Create a branch:**

```bash
git branch newbranch
```

**view all branch:**

```bash
git branch
```

**switch between branches:**

```bash
git switch mybranch // swith to my branch
```

or

```bash
git checkout mybranch // swith to my branch
```

#### merging

Merging combines changes from another branch into the branch you currently have checked out

For example

```bash
git switch main
git merge mybranch
```

git merge mybranch merges mybranch into the branch you are currently working on, main in this case

#### merge conflicts -> IMPORTANT

Same line were modified differently in the same file on different branch, when they merge together, it will create merge conflict.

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

If we use comment:

```bash
git switch main
git merge mybranch
```

We will recieve error like :

```Plain text
Auto-merging hello.cpp
CONFLICT (content): Merge conflict in hello.cpp
Automatic merge failed; fix conflicts and then
commit the result.
```

To understand conflict maker, we can do

```bash
cat hello.cpp
```

Git inserts conflict markers showing both versions:
```cpp
<<<<<<< HEAD
    cout << "Hello World1" << endl;
=======
    cout << "Hello World2" << endl;
>>>>>>> mybranch
```

To resolve conflict, we can either keep main, keep branch, keep both, create combine message
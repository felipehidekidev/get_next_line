_This project has been created as part of the 42 curriculum by fhideki-_
## 💡 About the project

The **get_next_line** project is a fundamental challenge at 42 that consists of creating a function that returns a line read from a file descriptor. This project introduces the concept of **static variables** in C and deepens the understanding of memory allocation and buffer management.

### Main features
- **Line-by-line reading:** Returns one line at a time from a file, ending with a newline (`\n`) or EOF.
- **Static Storage:** Uses a static variable to manage data remaining from previous reads.
- **Buffer Management:** Works with any `BUFFER_SIZE` defined at compile time.
- **Memory Safety:** Optimized to ensure no memory leaks and proper handling of all file descriptors.

---

## 🛠️ Technical Implementation

The logic is divided into three main stages:
1. **read_and_store:** Reads from the file descriptor into a buffer and joins it to the persistent storage until a newline is found.
2. **extract_line:** Isolates the current line from the storage to be returned.
3. **update_storage:** Trims the storage, keeping only the part that hasn't been returned yet for the next function call.



---

## 🏁 Getting Started

### Requirements
The function is written in **C language** and needs the `gcc` (or `cc`) compiler and some standard C libraries to run.

### Instructions

**1. Clone the repository**
```bash
git clone [https://github.com/your-username/get_next_line.git](https://github.com/your-username/get_next_line.git)
````

***2. Compilation***
You must compile the code with the flag -D BUFFER_SIZE=n, where n is the size of the buffer:
```
Bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

***3. Execution***
Create a text file and run the program:

Bash
./gnl
🧪 Testing
To test this project, you can use a simple main.c that opens a file and loops through the lines:
```
C
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    int fd = open("test.txt", O_RDONLY);
    char *line;

    if (fd == -1)
        return (1);
    while ((line = get_next_line(fd)))
    {
        printf("%s", line);
        free(line);
    }
    close(fd);
    return (0);
}
````

---

***📜 Mandatory Functions***

ft_strlen - Calculates the length of a string.

ft_strchr - Locates a character in a string.

ft_strjoin - Concatenates two strings into a new one.

ft_strdup - Duplicates a string using malloc.

ft_free_and_join - Custom helper to prevent memory leaks during storage updates.

---

***📚 Resources***

To build this project, I used several learning resources to master static variables and memory management:

🤖 AI Collaboration
Gemini (Google AI): Used as a technical pair programmer to debug memory leaks, explain the logic behind static variables, and optimize the update_storage mathematical logic.

🎥 YouTube & Tutorials
Oceano (42 Guide): Excellent visual breakdown of the GNL logic.

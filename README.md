*This project has been created as part of the 42 curriculum by mbouyer and lching.*

## Description

Push swap is an algorithm project. The main goal is to sort in ascending order the numbers provided. We have 2 stacks and a set of operations to manipulate both stacks. This project will help us to understand the algorithmic complexity. It means dealing with the sorting in a minimum number of operations. 

Push swap project can be divided in different steps:

- linked lists: creating linked lists (stack_a and stack_b) with an index and a content part.

- parsing: dealing with the flags (bench and algorithm), using the split function to parse arguments and insert all arguments in stack_a, checking that there are numbers between int_min and int_max

- checking: checking if the numbers are not duplicates, checking that there are numbers.

- operations: creating the following operations : swap, push, rotate and reverse rotate. With these operations, we will be able to move the nodes in the stack and between the stacks: stack_a and stack_b.

- algorithms: making the following algorithms :
* simple: bubble sort adaptation. This algorithm seems to be the simplest sorting algorithm. It's quite efficient for a small ammount of number to sort and with a low disorder. It works in he following way : pushing to stack_b all numbers from the smallest to the biggest, then pushing to stack_a all numbers from the biggest to the smallest.
* medium: chunk-based sorting. This algorithm is really efficient and can manage in a better way a high amount of numbers. It works in the following way : all the numbers are divided by chunks (amount of numbers per chunk), all chunks are sorted in ascending order then pushed to stack_b. For example, we will place the smallest n x numbers in the first chunk. Then we carry on the process. At the end, all the stack_a is divided by chunk. Then we push all numbers to stack_b, and pushed them back to stack_a from the biggest to the smallest number.
* complex: radix sort adaptation (LSD). This algorithm is the most efficient for a high amount of numbers; we are sorting the numbers from the last digit, pushing to stack_b all the numbers by comparing the last digit in ascending order. Then we are pushing back to stack_a. Then we do the other digit one by one from the right to the left and we repeat the same process.
* adaptive: checking the disorder percentage, then apply the strategy further to the disorder. It means that this algorithm choose the best option between the simple, medium and complex algortithm to sort numbers in the most efficient way.

- bench: a benchmark mode will display the following information: disorder in %, strategy chosen, total number of operations, count of each operation. To display the mode in the stderr, the user should add the flag (--bench) after the executable file. example : ./push_swap --bench. 

Lilian (lching) has been in charge of the parsing, the disorder part, the algo_complex and the operations.
Mickael (mbouyer) has been in charge of the checking, the algo_simple and algo_medium, checking the operations and the benchmark. Together, they have checked the program. 

## Instructions

A makefile has been done to make the compilation :
- make / make all: all files compiled with gcc and the flags
- make clean: all files .o deleted
- make fclean: all files .o and the exec file deleted 
- make re: make fclean and make

During the evaluation, after compiling the program, we can use the following tools :
- bench: the user can add the flag "--bench". The benchmark mode will display the following information : the disorder in %, the strategy, the total number of operations and the total count of each operation.
- checker_linux: the user can add ./checker_linux $(cat ...)
This following checker is provided with the project. It will inform us that our program works correctly. If everything is working well, "OK" will be written. If not, "KO" will be wrtitten.  
- push_swap_visualizer: this tool will display how the program works. It can be very helpful. There are some options to select the number of ramdom numbers, the speed of the display. When using it, we can quickly see if the algo of the program put the numbers in ascending order.


## Resources

- push_swap: to understand all the steps of this exercise, we have used the following website. We could see all the different steps : parsing, checking, operations, algorithms, bench, etc.
https://42-cursus.gitbook.io/guide

- Linked lists: we have used some youtube videos to understand and practice the linked lists.
youtube: Language C -Les listes chainées from Codeur Sage
youtube: All you need to know aqbout linked lists from Oceano

- Algorithms: we have used some websites.
w3schools: understand some algorithms (bubble sort, radix sort, etc.)
geeksforgeeks: understand some algorithms

- AI : we have used deepseek to help us understanding the linked lists with some example and the algorithms. 
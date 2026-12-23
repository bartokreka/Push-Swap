*This project has been created as part of the 42 curriculum by rbartok.*


## Description

Push_Swap

Push_Swap is an algorithmic sorting project that focuses on sorting a list of integers using a constrained set of stack operations. The objective is to sort data in ascending order with the minimum possible number of operations, emphasizing algorithmic efficiency, complexity analysis, and low-level data structure manipulation.

The project operates on two stacks:

Stack A – initially contains all input integers

Stack B – starts empty and is used as storage

Only a predefined set of operations is allowed to manipulate the stacks.

Allowed Operations

**sa** – swap the first two elements of stack A

**sb** – swap the first two elements of stack B

**ss** – execute sa and sb simultaneously

**pa** – push the top element from stack B to stack A

**pb** – push the top element from stack A to stack B

**ra** – rotate stack A (first element becomes last)

**rb** – rotate stack B

**rr** – execute ra and rb simultaneously

**rra** – reverse rotate stack A (last element becomes first)

**rrb** – reverse rotate stack B

**rrr** – execute rra and rrb simultaneously

Project Goals

Implement efficient sorting strategies under strict operational constraints

Optimize for minimal instruction count rather than runtime alone

Handle edge cases such as duplicates, invalid input, and integer overflow

Maintain clean memory management and robust error handling


Example
```
$ ./push_swap 4 2 3 1
pb
pb
sa
pa
pa
ra
```

Each line represents a single operation applied to the stacks. The output sequence must sort the input in ascending order.

## Instructions

- If no parameters are specified, the program must not display anything and should return to the prompt
- In cases like some arguments are not integers, some arguments are
exceeding the integer limits, and/or the presence of duplicates the program should return "Error" followed by a new line
- Instructions must be separated by a ’\n’ and nothing else

#### Testing

the following commands should display Error:

```
./push_swap 3 4 5 a3
./push_swap onlyletters
./push_swap 1 2 3 4 4
./push_swap 4 3 2147483648
./push_swap -2147483649 5 6
```

Valid test cases:

```
./push_swap 4 3 9 0 -12 7 -40
./push_swap "7 9 20 81 73 -1"

500 random numbers
./push_swap -857 432 -811 31 -544 178 -236 -816 -329 -603 217 -360 10 104 -98 343 -382 -923 215 -100 -528 537 -736 544 -638 792 -889 874 370 67 896 138 -558 -433 -606 -574 456 -87 916 -53 556 -330 286 838 -718 -482 -357 -983 -667 283 275 607 642 -602 -887 -269 872 773 531 -691 -376 868 788 -784 528 -264 145 -244 -916 -845 -809 -703 -77 -108 -191 8 -278 -184 413 50 -543 765 501 91 251 -585 -962 -398 -842 -895 978 167 397 -914 -268 -933 -218 -827 230 -744 -403 105 858 301 -440 -709 -480 490 -183 608 154 687 -616 -285 -886 -229 450 539 381 -580 842 725 806 -817 870 -29 -503 89 -1 261 -201 802 -802 157 -656 -149 -11 -825 -697 944 678 -789 622 -139 455 110 698 506 7 188 -384 312 570 889 -427 -481 812 54 -631 333 -557 335 -475 -682 -417 -15 805 726 939 625 262 -783 728 194 762 -97 601 511 830 -570 -317 -147 -346 -373 813 -406 357 277 -584 516 535 -131 -14 758 -997 -84 -583 824 334 -573 -532 132 854 -428 598 -620 -48 -672 254 -338 526 407 540 -8 -666 -592 208 299 -684 435 -698 937 -511 -302 45 853 -124 -177 -167 -932 263 748 -259 297 468 907 645 185 778 -605 -495 895 -890 860 961 735 318 143 -30 -10 -375 -35 -530 547 380 -461 -235 825 341 -955 -521 579 -327 -24 932 -332 862 -875 179 -263 4 20 -25 -411 352 668 -415 -978 922 -913 -646 -897 -239 -658 -509 400 422 196 -421 -424 -359 -407 -866 -664 -60 684 -569 -870 -991 683 -305 -508 -769 -412 949 -966 148 -67 134 -493 644 -146 116 -125 -340 -431 323 -806 -801 -114 680 310 -741 332 -91 -464 -314 106 647 427 -205 -154 453 -111 -598 -888 -344 -644 890 814 -733 79 -852 240 98 438 -423 -819 -418 -841 -404 -59 -950 -550 -243 -135 498 662 867 379 -549 -31 -800 34 271 -81 165 221 156 -596 -324 -383 198 -742 70 129 977 -172 -985 -277 -363 470 -186 -101 -351 -221 -271 936 567 840 44 -688 -756 -230 -944 222 -608 918 -737 -436 -61 -425 -386 -617 624 -396 585 -778 734 -591 -987 -936 -429 -974 -928 272 24 -734 611 346 482 -713 389 -220 -993 -836 -215 -89 76 -828 -352 685 906 180 538 -989 433 -548 -28 -960 463 -641 -246 107 235 925 257 -648 -282 -105 -4 347 856 21 439 164 674 723 610 639 -231 127 897 -372 994 -767 -377 339 204 981 -943 912 -520 -705 -319 921 18 -719 549 -422 486 241 -106 457 -504 216 111 -165 416 724 -443 797 784 356 -22 -113 -472 -498 920 818

50 random numbers
./push_swap 166 -521 185 382 -71 134 -329 -285 771 -920 -563 -543 -280 -273 -502 278 -850 525 506 385 986 912 -669 880 -583 869 -104 -232 746 593 135 -757 -113 -904 700 -325 -768 354 -60 665 475 -195 1 334 -661 -311 323 900 26 433 -652 200 -374 -969 253 563 -197 -600 980 -121 -371 -691 -596 -464 119 600 803 390 -209 -87 -628 516 494 374 -835 795 -658 775 741 -556 848 -619 277 974 -939 503 -572 52 -985 -893 -791 -686 561 393 742 410 195 77 657 -599
```

#### Checker program

- download the checker_linux file
- change its permissions to allow the usage: chmod 777 checker_linux
- add to the git repo during eval
- run these commands to use it:

```
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG

ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l
```

## Resources

I read about bitwise operators in wikipedia: [Bitwise operations in C](https://en.wikipedia.org/wiki/Bitwise_operations_in_C#Right_shift_operator_usage)

Read up on different approaches for this project on medium:
[Push Swap in less than 4200 operations](https://medium.com/@ulysse.gks/push-swap-in-less-than-4200-operations-c292f034f6c0)

[Push_Swap: The least amount of moves with two stacks](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a)

Used push_swap visualization tool a lot when working on the small batch sorting: [visualizer](https://push-swap42-visualizer.vercel.app/)

### AI usage
At this project I mostly used AI to help me understand conceptually the higher level of the functioning. At first my understanding of the project was straightforward. I needed to implement the following steps:

1. error handling of the arguments, handle duplicates, max and min integers, non numeric values. The execution should also be able to handle giving the numbers as separate arguments, as well as a string of numbers.
2. I needed to create a linked lists of those numbers saving the values as numbers.
3. After creating the linked list I needed to normalize the data meaning I added indexes to the nodes, so the n number of numbers had the indexes from 0 to n-1. 
4. I then implemented the small sorting functions that can be executed as the subject provided (sa, ra, rr, pb etc.)
5. Then I manually coded the separate functions to handle sorting of 2 values, 3 values and up to 5 values. These logic were fairly straight forward.
6. The last and biggest challenge was to implement the sorting algorithm for more than 5 numbers. For this I used radix sort. That might not be the most space efficient, or the fastest, but I felt like knowing this algorithm was more important than getting 100% on this project. 

I used AI mostly to understand crucial points in the project, like when should I assign indexes to the nodes, and how to use bitwise operators in radix sort.
Technex Tickets
You are standing in a queue that is infinitely long, waiting to get tickets for various events during Technex.
The ticket distribution follows these rules:Every second, tickets are given to the 1st and 3rd persons in the queue.
After receiving their tickets, those people leave the queue.
The person who was originally in the 2 ndposition (before the 1st and 3 rd people left) moves up to the 1 st position.
This process repeats every second, with the 1 st and 3 rd persons receiving tickets and leaving.
Initially, you are at position N in the queue.
Determine after how many seconds you will get the tickets.
## Input Format
The first line of input will contain a single integer T, denoting the number of test cases.
Each test case contains a single line of input N your initial position in the line.
## Output Format
For each test case, output on a new line after how many seconds will you get the tickets.
## Constraints
1 ≤ T ≤ 1000

1 ≤ N ≤ 1000

Sample 1:
## Input
5

1

2

3

4

5
## Output
1

2

1

3

2
## Explanation:At 1 st second, person at position 1 and position 3 will get ticket.
At 2 ndsecond, person at position 2 and position 5 will get ticket, as they are now at position 1 and 3.
3rd second, person at position 4 and position 7 will get ticket.

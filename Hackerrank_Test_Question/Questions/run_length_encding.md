```
Naina works at a telegraph office where every character sent costs money. Many messages contain the same letter several times in a row, so she writes them in a shorthand.

She reads the message from left to right and looks at each group of equal letters standing next to each other:

If the group has two or more letters, she writes the letter once, followed by the size of the group.
If the group has only one letter, she writes just the letter, without any number.
The same letter can appear in different groups, and every group is written separately. For example, aaabccaa becomes a3bc2a2.

Given the message, print its shorthand.

Input Format

A single line containing the message s.

Constraints

1 ≤ length of s ≤ 2 × 10⁵

s contains only lowercase English letters.

Output Format

Print the shorthand of the message on one line.

Sample Input 0

aaabccaa
Sample Output 0

a3bc2a2
Explanation 0

The groups are aaa, b, cc and aa. They are written as a3, b, c2 and a2.

Sample Input 1

hello
Sample Output 1

hel2o
Explanation 1

Only ll has more than one letter, so it becomes l2 and the other letters stay as they are.
```
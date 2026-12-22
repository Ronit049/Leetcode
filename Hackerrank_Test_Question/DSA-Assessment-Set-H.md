```Naina works at a telegraph office where every character sent costs money. Many messages contain the same letter several times in a row, so she writes them in a shorthand.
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

Only ll has more than one letter, so it becomes l2 and the other letters stay as they are.```

Rhea is a night guard at a warehouse. The warehouse floor is a grid of n rows and m columns, and every cell has a box with an ID number written on it.

Every night Rhea patrols in a clockwise spiral. She starts at the top-left cell and walks right along the top row, then down the last column, then left along the bottom row, then up the first column. When she reaches a cell she has already checked, she turns right and continues on the next ring inside, and keeps going until every cell has been checked exactly once.

Print the box IDs in the order Rhea checks them.

Input Format

The first line contains two integers n and m.

Each of the next n lines contains m integers, one row of the grid.

Constraints

1 ≤ n, m ≤ 500

1 ≤ box ID ≤ 10⁹

Output Format

Print all n × m box IDs on one line, separated by spaces, in the order they are checked.

Sample Input 0

3 3
1 2 3
4 5 6
7 8 9
Sample Output 0

1 2 3 6 9 8 7 4 5
Explanation 0

Top row 1 2 3, down to 6 9, back along the bottom 8 7, up to 4, then the centre 5.

Sample Input 1

3 4
1 2 3 4
5 6 7 8
9 10 11 12
Sample Output 1

1 2 3 4 8 12 11 10 9 5 6 7
Explanation 1

Outer ring: 1 2 3 4, 8 12, 11 10 9, 5. Inner ring: 6 7.

```

Kabir's old keyboard has a strange fault. The backspace key is broken, and pressing it types a # sign instead. Luckily, the computer still treats every # as a backspace when it shows the text.

So when Kabir types, each letter or digit appears at the end of the text on the screen, and each # deletes the last character that is still on the screen. If the screen is empty, a # does nothing.

Given everything Kabir typed, in order, print the text that is finally left on the screen. If nothing is left, print EMPTY.

Input Format

A single line containing the string s, the keys Kabir pressed in order.

Constraints

1 ≤ length of s ≤ 2 × 10⁵

s contains only lowercase English letters, digits and #.

Output Format

Print the text left on the screen, or EMPTY if nothing is left.

Sample Input 0

helo#lo#o
Sample Output 0

hello
Explanation 0

Kabir types helo, deletes o, types lo, deletes o, and types o. The screen shows hello.

Sample Input 1

ab##c#
Sample Output 1

EMPTY
Explanation 1

ab is typed and both letters are deleted. Then c is typed and deleted, so nothing is left.


```
At a school reunion, every guest arrived with a badge number. Old classmates came in pairs, so every badge number appears exactly twice in the guest list.

But two strangers also slipped in. Each of them has a badge number that appears only once, and their two numbers are different.

The guest list is long, so Anika wants a quick way to catch them. Given all the badge numbers, find the two numbers that appear only once.

Input Format

The first line contains an integer n, the number of guests.

The second line contains n integers, the badge numbers.

Constraints

4 ≤ n ≤ 2 × 10⁵ (n is even)

1 ≤ badge number ≤ 10⁹

Exactly two different numbers appear once; every other number appears exactly twice.

Output Format

Print the two numbers that appear once, the smaller one first, separated by a space.

Sample Input 0

6
4 7 9 4 9 2
Sample Output 0

2 7
Explanation 0

4 and 9 appear twice. 7 and 2 appear once, so the answer is 2 7.

Sample Input 1

4
1 2 3 3
Sample Output 1

1 2
Explanation 1

3 appears twice. 1 and 2 appear once.```


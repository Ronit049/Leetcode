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

3 appears twice. 1 and 2 appear once.
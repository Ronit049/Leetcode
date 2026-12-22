vKabir's old keyboard has a strange fault. The backspace key is broken, and pressing it types a # sign instead. Luckily, the computer still treats every # as a backspace when it shows the text.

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
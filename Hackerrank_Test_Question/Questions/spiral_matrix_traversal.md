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
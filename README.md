# 🎄🎄 Advent of Code 2026 - Solutions and Dairy 🎄🎄
This repo will contain both C++ and Python solutions to each day of the 2026 [Advent of Code](https://adventofcode.com/).
Each day has two parts, both requiring a solution, I will provide my [inputs](inputs) for each day and a [C++](src/cpp) and [Python](src/python) solution.
This readme file will also contain short dairy/blog post style entries for each day and part, with a rundown of how I arrived at my solution, any resources I used, and a quick asymptotic analysis of the time and space complexity of my given solution as well as an empirical analysis of actual runtime.

## Table of Contents
- [Setup and Configuration](#setup-and-configuration)
- [Day 1](#day-1)
- [Day 2](#day-2)
- [Day 3](#day-3)
- [Day 4](#day-4)
- [Day 5](#day-5)
- [Day 6](#day-6)
- [Day 7](#day-7)
- [Day 8](#day-8)
- [Day 9](#day-9)
- [Day 10](#day-10)
- [Day 11](#day-11)
- [Day 12](#day-12)
- [Final Thoughts](#final-thoughts)

## Setup and Configuration
Minimal setup is required, the [C++](src/cpp) part has its own [cmake](src/cpp/CMakeLists.txt) configuration, and will be built with in release (-O3 compile flag).
The compiler I'll be using is the LLVM compiler with Clang++ and the C++ standard set to 23, feel free to use any C++ compiler.
Python will just be using the default python implementation, no external modules need to be installed.

## Day 1
The Elves need have container ID numbers to load onto the train. These ID's are given as a list of integers.

### Part 1
The elves need the top 3 most common ID numbers in the list, they want the product of these 3 returned as the final answer.

This problem can be solved in a few different ways, quickselect, min/max of list, and counting + sorting.
The solution I'll implement is a sorting one (sorting non-increasing order) that will sort the list and then take the product of the first 3 elements.
But first we will need to use a hash-table to count the frequencies of each ID and then insert them into a list and sort them.

> The time and space complexity of reading the input will not be accounted for.
The asymptotic analysis for this goes as follows: let $n$ be the input list lengtn, then our time complexity is
$$
O(n\log n) + O(n) = O(n\log n)
$$
And space complexity, this is for the hashtable and extra vector of pairs.
$$
O(\log n) + O(n) + O(n) = O(n)
$$

### Part 2
Same as part one but the elves now want the 3 least common ID's.

We can use the sorted list from part 1 and just return the product of the 3 last elements.
Time and space complexity for this is $O(1)$ as we use the already sorted list and don't allocate any new memory.

I would like to note that there's a linear time solution to part 1 but it would also mean part 2 would become linear as well.
Quickselect could be used in both cases.

## Day 2
The elves are programming a robot that has a repeating set of colour waypoints. 
There're a total of 6 colours which repeat in the same pattern and the instructions given will also be of those colours.
The program gives the next colour to go to, and the distance is the distance between current colour and next occurrence of the instruction colour.
We also also start on the red (r) and the following pattern repeats infinitely "roygbv".

### Part 1
The elves want to compute the total distance covered by the robot for a given program input.

To compute this we could iteratively simulate the entire set of input instructions on a repeating string using modular indexing.
But we can also create a function that will return the distance between any two colours.

Let us define a function $d(x, y)$ which returns the distance between colour $x$ and colour $y$.
$$
d(x, y) = \begin{cases}
6 & \text{if } x = y \\
(y - x + 6) \text{ MOD } 6
\end{cases}
$$

Then we simply iterate through the instructions and compute the distance and updating our index accordingly.

If we let $n$ represent our input length then the time complexity is $O(n)$ and ignoring the space to store the input the space complexity is $O(1)$ since our distance computation is constant.

### Part 2
Slight variation, now we can rearrange the input instructions as to maximize the total distance traversed by the robot.

This one requires a bit of thinking and can also be solved in two different ways. 
The key idea is that we want to make moves that allow us to maximize the total distance traversed, meaning that we want to initially take all possible reds as we start on red and traversing to a new red cell gives us a distance of 6.
Then once we've exhausted all reds we want to make our way to the furthest away colour, which is violet.
This pattern repeats until we have exhausted all colours.

This leaves us with two different routes for solving this problem; sort the input based on this priority/scoring, or count frequencies of each input instruction and use a greedy approach.
I'll be implementing the second as it's going to be more efficient.
The key idea is that the majority of instructions when re-ordered will be just traversing to the same colour with a cost of 6.
Meaning that we only need to create a rule for traversing to different colours which we will call a shift.
This shift is the reduced distance between any two colours, that being the closer two colours are the larger the shift.

The algorithm will go as follows:
1. Count frequencies of each instruction colour.
2. Greedily add the sum of all red's multiplied by 6.
3. Reverse iterate through the colours (starting at violet) and not going back to red.
4. If we have a count greater than 0 of the current colour, then add a cost of 6 - shift to the distance. Then re-initialize shift to 1.
5. Else increase shift.
6. Repeat steps 4 and 5 until all colours are exhausted.

Time complexity is $O(n)$ only for counting the frequencies of each instruction. The second loop is simply constant of size 5.
Space complexity is $O(1)$ the hashmap used for counting frequencies will have a max of 6 keys regardless of input size.

## Day 3
The elves are following afforestation protocols for artificial forrest which require trees to be evenly spaced.
Our input is a $n$ by $n$ grid containing empty cells `.` and tree cells `#`.
 
### Part 1
The goal is to count the number of square arrangements made by the trees.

To do this a simple approach is to iterate of over rows and columns, if we find a tree, search for another on the same row.
If we find that other one compute the distance and check the two cells in the same columns but distance current row + distance.
If we have a tree in all four positions we have a valid square and we can add it to the count.

Time complexity of this approach for a grid of size $n^2$:
$$
O(n^2) \times O(\frac{n}{2}) = O(n^3)
$$
Scanning through the grid is $O(n^2)$ and each time we find a tree we scan the list onwards from that point which is $O(\frac{n}{2})$.

Space complexity:
$$
O(n^2)
$$
Only for storing the input.

### Part 2
The problem now states that valid squares can be rotated meaning that our previous approach will missing certain cases.
This means a valid input square formation can look like this:
```text
.#...
....#
.....
#....
...#.
```

I personally struggled a bit on this one and had to have a look at a [blog post](https://nickymeuleman.netlify.app/blog/aoc2026-day03/) but after reading through the solution I understand it and why it works.
The core idea revolves around finding two trees, then computing the row and column difference between the two, and then finally using a linear algebra trick to rotate the 2d coordinates 90 degrees clockwise to then compute the last two corners for the expected square.

The algorithm I implemented goes as follows:
1. Iterate through each row and column until you hit a cell with a tree.
2. Then start searching from that row and column + 1 for the next tree.
3. Once you hit that compute the row and column difference $(x_2 - x_2, y_2 - y_1)$.
4. Then rotate that vector/coordinate by 90 degrees clockwise as such $(y, -x)$.
5. Add this vector to the first two trees to find the expected corners, if trees exist in both increase the counter.
6. Repeat steps 2-5 until all rows and columns have been exhausted.

This solution iterates through the $n^2$ grid and for each tree it sees it will then start iterating through the grid from that point performing another nester $O(n^2)$ search bringing the total time complexity to:
$$
O(n^4)
$$

Space complexity remains the same as part at:
$$
O(n^2)
$$

## Day 4
The elves seek a shipment of parabolas but issues have arisen with the barcodes.
We need to repair these barcodes before we can find the shipment.
Our input is a list of these barcodes which are made up of letters 'r', 'o', 'y', 'g', 'b', and 'v'.
We also have '?' wildcard characters which can be substituted for any character.

### Part 1
We have access to a barcode printer that has associated cost with printing a character sequence of length $l$.
To print off a sequence of length $l$ the cost is $l$ but if that sequence repeats, for example if our sequence is 'abcabc'.
The cost will actually be 3, since the sequence 'abc' can be repeated twice and only costs us the 3 (weird printer).

We are asked to find the sum of the minimum cost to repair all barcodes in the list. 
To do this I initially tried an approach by counting the number of unique characters and the longest sequence of wildcard characters, but this approach proved not to work on all possible inputs.
Instead a less elegant approach was taken where I iterate through all possible print lengths and check if characters matchup in their expected spots and skipping over wildcards as they can be anything we like.

The algorithm goes as follows:
1. Start with the length set to 1.
2. Start at index 0 of the barcode and go up the current window length checking for character mismatches.
3. If we get a mismatch of what we expect then break the loop and increase the length.
4. Else the current sequence works for the barcode and we can return that as the minimum cost.
5. Repeat until length is as long as the barcode.
6. Repeat steps 1-5 for all barcodes taking the sum of these results.

If we have $n$ barcodes of length $l$ and a windows size of length $w$ the time complexity of my approach is:
$$
O(n) \times O(l) \times O(l) \times (w \times \frac{n}{w}) = O(nl^2)
$$

Space complexity is just the input which is:
$$
O(nl)
$$

### Part 2
The input is now flattened into one massive barcode.
I can just reuse the approach from before and flatten the input.

Time complexity is for a barcode of length $n$:
$$
O(n^2)
$$

Space complexity is just:
$$
O(n)
$$

## Day 5
All these problems have the elves hungry and now they need to heat up their lunch in a microwave, a *fancy* microwave.
This microwave has a bunch of buttons which do different things, I'll not be listing them here.

### Part 1
Using the *fancy* microwave the elves want to know the sum of all unique numbers that can be created by using at most 3 button presses.
To solve this we can apply a recursive backtracking approach to explore all possible paths, but stopping at a recursion depth of 3.
We will need to create a map of the buttons types and operands that are tied to each one, then at each step of the recursion we will apply all these buttons and use a set to track unique values and return the sum at the end.

For an input containing $b$ unique buttons and $n$ unique values the time complexity is:
$$
O(b^3) + O(n) = O(b^3 + n)
$$

And space complexity is:
$$
O(n)
$$

### Part 2
The elves are intrigued by this microwave and likely have disregarded lunch entirely, now they want to know the sum of all unique numbers that can be produced of 4 digits or less.

We can extend our solution from part 1 but removing the depth check and instead checking if the number exceeds or is equal to $10^5$.

The time complexity for our new approach now has a new variable of recursion depth $d$:
$$
O(b^d + n)
$$

Space complexity now includes $d$ since depth is bounded by it:
$$
O(n + d)
$$

## Day 6
Visibility is down due to storms and the elves need to light up the airfield.
But the lighting system is all tangled up.
We know which ones connect to each other and that they will make a square grid, meaning that all lights are connected to all neighbors.

### Part 1
Given the list of which lights connect to each other find the exact center of the grid.

To solve this problem we can view our system of lights and connections as vertices $V$ and edges $E$ in a bi-directional graph.
Given we want to find the center and that lighting system makes a grid, we could find this by starting a Breadth First Search (BFS) from all four corners and keeping track of the layers/depth and then returning the light at the deepest depth.
But to find those four corners will be tricky unless we observe that in a perfect grid, the all lights will have at least 3 connections expect the four corners which will all have two.

So the algorithm goes as follows:
1. Read input as a bi-directional graph, counting the amount of outgoing edges for each vertex.
2. Find the 4 corners (only 4 with only 2 outgoing edges).
3. Start a BFS from those 4 corners and use a map to track the layer which each vertex appears in.
4. Iterate through the map and return the vertex with deepest layer.

The time complexity for this approach will be:
$$
O(V + E)
$$
For the BFS and all other parts of the algorithm are linear with respect to either the amount of edges or vertices.

Space complexity is the same as the time complexity for storing the graph:
$$
O(V + E)
$$

### Part 2

## Day 7

### Part 1

### Part 2

## Day 8

### Part 1

### Part 2

## Day 9

### Part 1

### Part 2

## Day 10

### Part 1

### Part 2

## Day 11

### Part 1

### Part 2

## Day 12

### Part 1

### Part 2

## Final Thoughts
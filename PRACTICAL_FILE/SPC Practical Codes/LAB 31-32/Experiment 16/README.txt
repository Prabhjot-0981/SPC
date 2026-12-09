Patterns are printed with nested loops: the outer loop controls the rows and the inner loop controls the number of characters printed in each row. In pattern (a), row i prints i stars.
In pattern (b), every row first prints (rows - i) blank spaces to push the stars to the right, and then prints i stars. printf("\n") at the end of each row moves the cursor to the next line.

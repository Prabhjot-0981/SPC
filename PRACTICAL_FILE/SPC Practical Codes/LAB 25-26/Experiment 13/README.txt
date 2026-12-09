Digits of a number are separated using the remainder operator (% 10), which gives the last digit, and integer division (/ 10), which removes it. The digit counter increases once for every digit removed.
The do-while loop is an exit-controlled loop that executes at least once, so it counts the digit of the number 0 correctly. The reverse is built with the rule reverse = reverse * 10 + digit.

#!/bin/bash

ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')

./push_swap --medium --bench $ARG

# echo "First operations:"
# head -n 10 ops.txt

# echo "Last operations:"
# tail -n 10 ops.txt

# grep -n "Stack A\|Error" ops.txt

# echo "Operations: $(wc -l < ops.txt)"

# ./checker_linux $ARG < ops.txt

# echo "Checker exit code: $?"

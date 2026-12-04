gcc main.c -o main
gcc ai.c -o ai

for input in "level" "RaceCar" "Madam, I'm Adam" "12321" "hello" "A man, a plan, a canal: Panama" "12345" "!!!" "a"
do
    echo "入力: $input"
    echo -n "main: "
    echo "$input" | ./main
    echo
    echo -n "ai: "
    echo "$input" | ./ai
    echo
done
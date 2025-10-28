/*
PROBLEM:

Your laptop keyboard is faulty, and whenever you type a character 'i' on it, it reverses the string that you have written. Typing other characters works as expected.

You are given a 0-indexed string s, and you type each character of s using your faulty keyboard.

Return the final string that will be present on your laptop screen.


EXPLANATION:
Time complexity O(n)
Space complexity O(n)

Yeah I'm very aware I said I would choose other languages if I thought they were more appropriate for the problem. But you know what I think
I just felt typescript vibes. So I went for it. Pretty simple problem here, I just turn the S string into a vector, and then I iterate through each character. If it's an 'i',
I toggle a boolean flag to indicate whether the current string should be reversed or not. This way avoid recursion, which we like! Nasa would be proud.

*/

function finalString(s: string): string {
    const result: string[] = [];
    let shouldReverse = false;
    
    for (const char of s) {
        if (char === 'i') {
            shouldReverse = !shouldReverse;
        } else {
            if (shouldReverse) {
                result.unshift(char);
            } else {
                result.push(char);
            }
        }
    }
    
    if (shouldReverse) {
        result.reverse();
    }
    
    return result.join('');
}

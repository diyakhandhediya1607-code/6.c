
// #include <stdio.h>

// int main() {
//     char str[100];
//     int len = 0, i, isPalindrome = 1;

//     printf("Enter any string: ");
//     scanf("%s", str);

//     while (str[len] != '\0') {
//         len++;
//     }

//     for (i = 0; i < len / 2; i++) {
//         if (str[i] != str[len - i - 1]) {
//             isPalindrome = 0;
//             break;
//         }
//     }

//     if (isPalindrome) {
//         printf("The given string is a Palindrome.\n");
//     } else {
//         printf("The given string is not a Palindrome.\n");
//     }

    
// }


// que--2//

// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[100];
//     int i, j, count;
//     int n;

//     printf("Enter any string: ");
//     scanf("%s", str);

//     n = strlen(str);

//     printf("Frequency of each letter:\n");

//     for (i = 0; i < n; i++) {
//         count = 1;
        
  
//         if (str[i] == '\0') {
//             continue;
//         }

//         for (j = i + 1; j < n; j++) {
//             if (str[i] == str[j]) {
//                 count++;
               
//                 str[j] = '\0'; 
//             }
//         }
        
//         printf("%c => %d\n", str[i], count);
//     }

// }
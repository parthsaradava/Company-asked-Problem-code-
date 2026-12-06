// Sentence Similarity Ranking Based on a Secret Word 

// You are given a secret code word and a list of sentences. 
// Your task is to analyse each sentence and calculate how closely it matches the secret word based on the 
// following conditions: 
// Matching Conditions 
// For each word in a sentence, compare it with the secret word: 
// 1. Length must be the same as the secret word 
// 2. Characters must match 
// 3. Positions of matching characters must be the same 
// 4. Comparison is case-insensitive 
// Each matching character at the correct position increases the similarity score by 1. 
// Overall Task 
// • Calculate the total similarity score for each sentence 
// • Store all similarity scores in an array 
// • Sort the sentences in descending order of similarity 
// • Return the final decoded string by joining sentences according to their similarity rank 
//  Input: 
// Secret Word = "cat"
// Sentences = [ "I love my pet", 
//                          "A car ran fast", 
//                          "He bought a hat", 
//                          "The cat sat on the mat"] 
// Word Compared with "cat" Matching Score 
// The No match 0 
// Cat All letters & positions match 3 
// Sat 'a' and 't' match in position 2 
// On Length mismatch 0 
// The No match 0 
// Mat 'a' and 't' match in position 2 
// Total Similarity = 7 
// Similarly, similarity scores for all sentences: [7, 3, 2, 1] 
// Output: 
// Final Decoded String = "The cat sat on the mat A car ran fast He bought a hat I love my pet" 

#include <stdio.h>
#include <string.h>

int similarity(char secret[], char word[]) {
    if (strlen(secret) != strlen(word)) {
        return 0;
    }

    int score = 0;

    for (int i = 0; i < strlen(secret); i++) {
        char a = secret[i];
        char b = word[i];

       
        if (a >= 'A' && a <= 'Z') {
            a = a + 32;
        }

        if (b >= 'A' && b <= 'Z') {
            b = b + 32;
        }

        if (a == b) {
            score++;
        }
    }

    return score;
}

int main() {
    char secret[100];
    int n;

    printf("Enter a Word: ");
    scanf("%s", secret);

    printf("Enter a number of sentence: ");
    scanf("%d", &n);

    char sentences[n][500];
    int scores[n];

    printf("Enter Sentences:\n");

    getchar(); 

    for (int i = 0; i < n; i++) {

        fgets(sentences[i], 500, stdin);

        
        sentences[i][strcspn(sentences[i], "\n")] = '\0';

        char temp[500];
        strcpy(temp, sentences[i]);

        int totalScore = 0;

        char *word = strtok(temp, " ");

        while (word != NULL) {
            totalScore += similarity(secret, word);
            word = strtok(NULL, " ");
        }

        scores[i] = totalScore;
    }

 
    for (int i = 0; i < n - 1; i++) {

        for (int j = i + 1; j < n; j++) {

            if (scores[j] > scores[i]) {

                int tempScore = scores[i];
                scores[i] = scores[j];
                scores[j] = tempScore;

                char tempSentence[500];

                strcpy(tempSentence, sentences[i]);
                strcpy(sentences[i], sentences[j]);
                strcpy(sentences[j], tempSentence);
            }
        }
    }

    printf("\nSorted Sentences:\n");

    for (int i = 0; i < n; i++) {
        printf("%s (Score = %d)\n", sentences[i], scores[i]);
    }

    printf("\nDecoded String:\n");

    for (int i = 0; i < n; i++) {
        printf("%s", sentences[i]);

        if (i != n - 1) {
            printf(" ");
        }
    }

    return 0;
}

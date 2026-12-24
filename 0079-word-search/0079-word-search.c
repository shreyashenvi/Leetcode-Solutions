#include <stdbool.h>
#include <string.h>

static bool dfs(char** board, int rows, int* cols, const char* word,
                int r, int c, int idx) {
    if (r < 0 || r >= rows || c < 0 || c >= cols[r] || board[r][c] != word[idx]) {
        return false;
    }
    if (word[idx + 1] == '\0') {
        return true;
    }

    char saved = board[r][c];
    board[r][c] = '#';

    const int dr[4] = {-1, 1, 0, 0};
    const int dc[4] = {0, 0, -1, 1};
    bool found = false;

    for (int d = 0; d < 4; ++d) {
        if (dfs(board, rows, cols, word, r + dr[d], c + dc[d], idx + 1)) {
            found = true;
            break;
        }
    }

    board[r][c] = saved;
    return found;
}

bool exist(char** board, int boardSize, int* boardColSize, char* word) {
    if (board == NULL || boardSize == 0 || word == NULL || word[0] == '\0') {
        return false;
    }

    int boardFreq[256] = {0};
    int wordFreq[256] = {0};

    for (int r = 0; r < boardSize; ++r) {
        for (int c = 0; c < boardColSize[r]; ++c) {
            boardFreq[(unsigned char)board[r][c]]++;
        }
    }

    int wordLen = 0;
    for (int i = 0; word[i] != '\0'; ++i) {
        unsigned char ch = (unsigned char)word[i];
        wordFreq[ch]++;
        if (wordFreq[ch] > boardFreq[ch]) {
            return false;
        }
        wordLen++;
    }

    char* target = word;
    char* reversed = NULL;
    if (boardFreq[(unsigned char)word[0]] > boardFreq[(unsigned char)word[wordLen - 1]]) {
        reversed = (char*)malloc((size_t)wordLen + 1);
        if (reversed != NULL) {
            for (int i = 0; i < wordLen; ++i) {
                reversed[i] = word[wordLen - 1 - i];
            }
            reversed[wordLen] = '\0';
            target = reversed;
        }
    }

    bool ans = false;
    for (int r = 0; r < boardSize && !ans; ++r) {
        for (int c = 0; c < boardColSize[r]; ++c) {
            if (board[r][c] == target[0] && dfs(board, boardSize, boardColSize, target, r, c, 0)) {
                ans = true;
                break;
            }
        }
    }

    free(reversed);
    return ans;
}
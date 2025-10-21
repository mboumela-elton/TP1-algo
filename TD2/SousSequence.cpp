//
// Created by user on 15/10/2025.
//

#include "../header/SousSequence.hpp"
#include <iostream>
#include <vector>
#include <algorithm>

std::vector<int> SousSequence::longestIncreasingSubsequence(const std::vector<int>& A) {
    int n = A.size();
    std::vector<int> dp(n, 1);
    std::vector<int> prev(n, -1);

    // Étape 1 : Calcul des longueurs LIS
    for (int i = 1; i < n; ++i) {
        for (int j = 0; j < i; ++j) {
            if (A[j] < A[i] && dp[j] + 1 > dp[i]) {
                dp[i] = dp[j] + 1;
                prev[i] = j;
            }
        }
    }

    // Étape 2 : Trouver l’indice de fin de la plus longue sous-séquence
    int lis_length = 0;
    int lis_end = 0;
    for (int i = 0; i < n; ++i) {
        if (dp[i] > lis_length) {
            lis_length = dp[i];
            lis_end = i;
        }
    }

    // Étape 3 : Reconstruction de la sous-séquence
    std::vector<int> lis;
    for (int i = lis_end; i != -1; i = prev[i]) {
        lis.push_back(A[i]);
    }
    std::reverse(lis.begin(), lis.end());

    return lis;
}
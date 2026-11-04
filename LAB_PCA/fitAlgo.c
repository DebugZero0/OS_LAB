#include <stdio.h>

void display(const char* algoName, int processSize[], int n, int allocation[]) {
    printf("\n--- %s ---\n", algoName);
    for (int i = 0; i < n; i++) {
        if (allocation[i] != -1)
            printf("Process %d (%dK) -> Block %d\n", i + 1, processSize[i], allocation[i] + 1);
        else
            printf("Process %d (%dK) -> Not Allocated\n", i + 1, processSize[i]);
    }
}

void firstFit(int blockSize[], int m, int processSize[], int n) {
    int allocation[n]; // Array to store the allocation of processes to blocks
    int currentBlocks[m]; // Array to keep track of the remaining size of each block
    
    for (int i = 0; i < n; i++) allocation[i] = -1;
    for (int i = 0; i < m; i++) currentBlocks[i] = blockSize[i];

    for (int i = 0; i < n; i++) { // Iterate over each process
        for (int j = 0; j < m; j++) { // Iterate over each block
            if (currentBlocks[j] >= processSize[i]) {
                allocation[i] = j; // Assign block j to process i
                currentBlocks[j] -= processSize[i];
                break;
            }
        }
    }
    
    display("First Fit", processSize, n, allocation);
}

void bestFit(int blockSize[], int m, int processSize[], int n) {
    int allocation[n]; 
    int currentBlocks[m]; 
    
    for (int i = 0; i < n; i++) allocation[i] = -1;
    for (int i = 0; i < m; i++) currentBlocks[i] = blockSize[i];

    for (int i = 0; i < n; i++) { 
        int bestIdx = -1;
        for (int j = 0; j < m; j++) { 
            if (currentBlocks[j] >= processSize[i]) {
                if (bestIdx == -1 || currentBlocks[j] < currentBlocks[bestIdx]) { // condition for best fit
                    bestIdx = j;
                }
            }
        }
        if (bestIdx != -1) {
            allocation[i] = bestIdx; // Assign the best fit block to process i
            currentBlocks[bestIdx] -= processSize[i];
        }
    }
    
    display("Best Fit", processSize, n, allocation);
}

void worstFit(int blockSize[], int m, int processSize[], int n){
    int allocation[n];
    int currentBlocks[m];

    for (int i = 0; i < n; i++) allocation[i] = -1;
    for (int i = 0; i < m; i++) currentBlocks[i] = blockSize[i];

    for(int i=0;i<n;i++){
        int bestIdx=-1;
        for(int j=0;j<m;j++){
            if(currentBlocks[j] >= processSize[i] ){
                if(bestIdx == -1 || currentBlocks[j] > currentBlocks[bestIdx]){ // condition for worst fit
                    bestIdx=j;
                }
            }
        }
        if(bestIdx != -1){
            allocation[i] = bestIdx;
            currentBlocks[bestIdx] -= processSize[i];
        }
    }

    display("Worst Fit", processSize, n, allocation);

}
int main()
{
    int blockSize[] = {100, 500, 200, 300, 600};
    int processSize[] = {212, 417, 112, 426};

    int m = sizeof(blockSize) / sizeof(blockSize[0]);
    int n = sizeof(processSize) / sizeof(processSize[0]);

    firstFit(blockSize, m, processSize, n);
    bestFit(blockSize, m, processSize, n);
    worstFit(blockSize, m, processSize, n);

    return 0;
}

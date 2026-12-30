// 73. Set Matrix Zeroes
void zeros(int** matrix, int matrixSize, int* matrixColSize,int linha,int coluna){
    int i,j;
    i=linha;
    j=coluna;

    while(j<(*matrixColSize)){
        
        matrix[i][j]=0;
        j++;
    }
    j=coluna;
    while(j>=0){
        matrix[i][j]=0;
        j--;
    }
    j=coluna;
    while(i<matrixSize){
        matrix[i][j]=0;
        i++;
    }
    i=linha;
    while(i>=0){
        matrix[i][j]=0;
        i--;
    }
    return;
}
void search(int** matrix, int matrixSize, int* matrixColSize,int linha,int coluna){
    int x=-1,y=-1,i=linha,j=coluna;
    while(i!=matrixSize && j!=(*matrixColSize)){
        if(matrix[i][j]==0){
            x=i;
            y=j;
            j++;
            if(j==(*matrixColSize)){
                i++;
                j=0;
            }
            search(matrix,matrixSize,matrixColSize,i,j);
            break;
        }
        j++;
        if(j==(*matrixColSize)){
            i++;
            j=0;
        }
        
    }

    if(x!=-1){
        zeros(matrix,matrixSize,matrixColSize,x,y);
    }
    return;
}
void setZeroes(int** matrix, int matrixSize, int* matrixColSize) {
    int i,j;
    search(matrix,matrixSize,matrixColSize,0,0);
    
}
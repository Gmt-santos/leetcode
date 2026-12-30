//74. Search a 2D Matrix
int binary_lines(int** matrix, int matrixSize,int target,int* matrixColSize){
    int init=0,end=matrixSize-1;
    int middle;
    while(init<end){
        middle=(init+end)/2;
    
        if( (matrix[middle][0]<=target) && (matrix[middle][*matrixColSize-1]>=target) ){
           
            return middle;
        }
        if( (matrix[middle][0]>target) ){
            end=middle-1;
        
        }else if( (matrix[middle][*matrixColSize-1]<target) ){
            init=middle+1;
        }
    }

    if( (matrix[init][0]<=target) && (matrix[init][*matrixColSize-1]>=target)){
            return init;
    }else{
        return -1;
    }


}
bool binary_final(int **matrix,int* matrixColSize, int target,int line){
    int init=0,end=*matrixColSize-1;
    int middle;
    if(init==end){
        return target==matrix[line][0];
    }
    while(init<end){
        middle=(init+end)/2;
        
        if(target==matrix[line][middle]){
            return true;
        }else if(target<matrix[line][middle]){
            end=middle-1;
        }else{
            init=middle+1;
        }
    }
    if(target == matrix[line][init]){
        return true;
    }
    return false;
}
bool searchMatrix(int** matrix, int matrixSize, int* matrixColSize, int target) {
    int line=binary_lines(matrix,matrixSize,target,matrixColSize);
    printf("%d ",line);
    if(line==-1){
        return false;
    }
   
    return binary_final(matrix,matrixColSize,target,line);
}
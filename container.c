//      Exercicio 11-Container with most water  //
int min(int first,int second){
    if(first<=second){
        return first;
    }else{
        return second;
    }
}
int maxArea(int* height, int heightSize) {
  int leftp=0,rightp=heightSize-1,i=0,j=heightSize-1;
  int maior=min(height[leftp],height[rightp])*j;
  while(leftp<rightp){

    while(height[leftp]<=height[rightp] && leftp<rightp){

        if(min(height[leftp],height[rightp]) * (rightp-leftp) > maior){
            maior=min(height[leftp],height[rightp]) * (rightp-leftp) ;

        }
        leftp++;
    }
    while(height[rightp]<=height[leftp] && leftp<rightp ){
        if(min(height[leftp],height[rightp]) * (rightp-leftp) > maior){
            maior=min(height[leftp],height[rightp]) * (rightp-leftp) ;

        }
        rightp--;
    }


  }
  
  return maior;
}
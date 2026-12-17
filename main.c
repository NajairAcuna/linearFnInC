#include <stdio.h>
#include <stdlib.h>


//Linear Search
int linearSearch(int values[], int length, int target){
    //For loop that checks each index value
    for(int i = 0; i < length; i++){
        //If one of the indices equals the target
        if(values[i] == target){
            //Return the target
            return i;
        }
    }
    //-1 if target not found
    return -1;
}


int main(){
    int numbers[] = {4,8,3,7};
    //Value, length, target
    //Value in the array
    //Length of the searching
    //target to find
    int targetNumber = linearSearch(numbers, 4, 4);
    printf("%d", targetNumber);
}  
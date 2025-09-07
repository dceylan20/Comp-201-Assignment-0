#include "mylibrary.h"

int sum(int n)
{
	int result = 0;

	//TODO: 1+2+...+n
	for (int i=1;  i<=n; ++i){
		result += i;  //summation
	}
	return result;
}

int product_of_even_numbers(int *array, int count)
{
	int product = 1;
	for (int i=0;i<count;++i)
	{
		//TODO: only multiply even numbers, e.g., 2. Skip odd numbers, e.g., 3
		if (array[i]%2==0) //control even or odd, iff number is even continue in if statement
		{
		product *= array[i]; //mutliply the number with product
		}
	}
	return product;
}

int max_of_numbers(int *array, int count)
{
	//TODO: return the maximum number from the array
	int max = array[0];
	for (int i=0; i<count; ++i) 
	{
	if (array[i]>max) { 
		max = array[i];
		} //if the number bigger than max, assigns the number to max
	}
	return max;
}

int reversed_number(int number)
{
	//TODO: if input is 12345, return 54321
	int reversed = 0;

	while (number != 0){

        	int lastDigit = number % 10; // for finding the last digit
        	reversed = reversed * 10 + lastDigit; // creating reversed number
        	number /= 10; //reducing one digit from right side
    	}	

	return reversed;
}


char alphabet_index(int index)
{
	//TODO: for index 0, return A. index 1, B, etc. until 25 for Z.
	//if index is out of range, return space ' '.
	
	if (index >= 0 && index <= 25){ //look for between zero and twenty five only.
        	return 'A' + index;  //  returns the uppercase letters of the index
    	}
    	else{  //if index is not between zero and twenty five
		return ' ';
	}
}



#include <stdlib.h>
#include <stdio.h>

const char* messages[] = {
	"Not a party",
	"One",
	"nice party"
};

const int NUM_MESSAGES = (sizeof(messages) / sizeof(char*));

void print_party_size_info(size_t people){
	if(people < NUM_MESSAGES - 1){
		printf("%s\n", messages[people]);
	}else{
		printf("out of range\n");
	}
}


int main(){
	print_party_size_info(0);
	return 0;

}

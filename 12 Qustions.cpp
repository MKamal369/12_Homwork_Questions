		/*--------------____________------------Cheat Sheet-------------____________----------*/
/*--------------____________------------To use the code: Copy the specific code and press Ctrl + / to uncomment-------------____________----------*/
		/*--------------____________------------Warning DONT JUST COPY - Change the format a little -------------____________----------*/


/*---------------------------------------------Quesiton_1 Solution--------------------------------------*/
//	#include <iostream>
//	using namespace std;
//	
//	int main(){
//		double a, b;
//		cout << "Enter the first Number: ";
//		cin >> a;
//		cout << "Enter the second Number: ";
//		cin >> b;
//		
//		
//		cout << a << " + " << b << " = " << a + b << endl;
//		cout << a << " - " << b << " = " << a - b << endl;
//		cout << a << " x " << b << " = " << a * b << endl;
//		cout << a << " / " << b << " = " << a / b << endl;
//		
//		
//	}

/*---------------------------------------------Quesiton_2 Solution--------------------------------------*/
//	#include <iostream>
//	using namespace std;
//	
//	int main(){
//		int input_NUM;
//		cout << "Pls Enter the number here: ";
//		cin >> input_NUM;
//		
//		if(input_NUM % 2 == 0){
//			cout << "The number is EVEN.";
//		}else{
//			cout << "The number is ODD";
//		}
//	}

/*---------------------------------------------Quesiton_3 Solution--------------------------------------*/
//	#include <iostream>
//	using namespace std;
//
//	int main(){
//		double stu_Score;
//		cout << "Pls enter your score here: ";
//		cin >> stu_Score;
//		
//		if(stu_Score >= 90 && stu_Score <= 100){
//			cout << "Your grade is A";
//		}else if(stu_Score <= 89 && stu_Score >= 60){
//			cout << "Your grade is B";
//		}else if(stu_Score <= 59 && stu_Score >= 40){
//			cout << "Your grade is C";
//		}else if(stu_Score <= 39 && stu_Score >= 20){
//			cout << "Your grade is D";
//		}else if(stu_Score <= 19 && stu_Score >= 0){
//			cout << "Your grade is F";
//		}else{
//			cout << "Invalid Input";
//		}
//	}

/*---------------------------------------------Quesiton_4 Solution--------------------------------------*/

//	#include <iostream>
//	using namespace std;
//	
//	int main(){
//		double a, b, c;
//		cout << "A: ";
//		cin >> a;
//		cout << "B: ";
//		cin >> b;
//		cout << "C: ";
//		cin >> c;
//		
//		if(a > b && a > c){
//			cout << "A " << "(" << a << ") is the largest number";
//		}else if(b > a && b > c){
//			cout << "B " << "(" << b << ") is the largest number";
//		}else if(c > b && c > a){
//			cout << "C " << "(" << c << ") is the largest number";
//		}
//		
//	}

/*---------------------------------------------Quesiton_5 Solution--------------------------------------*/
//	#include <iostream>
//	using namespace std;
//	
//	int main(){
//		double a, b, c;
//		cout << "A: ";
//		cin >> a;
//		cout << "B: ";
//		cin >> b;
//		cout << "C: ";
//		cin >> c;
//		
//		if(a < b && a < c){
//			cout << "A " << "(" << a << ") is the smallest number";
//		}else if(b < a && b < c){
//			cout << "B " << "(" << b << ") is the smallest number";
//		}else if(c < b && c < a){
//			cout << "C " << "(" << c << ") is the smallest number";
//		}
//		
//	}

/*---------------------------------------------Quesiton_6 Solution--------------------------------------*/

//	#include <iostream>
//	using namespace std;
//	
//	int main(){
//		int score;
//		cout << "Pls enter your score here: ";
//		cin >> score;
//		
//		if(score >= 50 && score <= 100){
//			cout << "Passed";
//		}else if(score >= 0 && score <= 49){
//			cout << "Failed";
//		}else{
//			cout << "Invalid Input";
//		}
//	}

/*---------------------------------------------Quesiton_7 Solution--------------------------------------*/

//	#include <iostream>
//	using namespace std;
//	
//	int main(){
//		for (int i = 1; i <= 100; i++){
//			cout << i << endl;
//		}
//	}

/*---------------------------------------------Quesiton_8 Solution--------------------------------------*/

//	#include <iostream>
//	using namespace std;
//	
//	int main() {
//	    int input_num;
//	    int sum = 0;
//	
//	    cout << "Enter numbers to add (0 to stop): " << endl;
//	
//	    while (true) {
//	        cout << "Enter the number here: ";
//	        cin >> input_num;
//	
//	        if (input_num == 0) {
//	            break;
//	        }
//	
//	        cout << sum << " + " << input_num << " = " << sum + input_num << endl;
//	        sum += input_num;
//	    }
//	
//	    cout << "Final sum = " << sum << endl;
//	    return 0;
//	}

/*---------------------------------------------Quesiton_9 Solution--------------------------------------*/

//	#include <iostream>
//	using namespace std;
//		
//	int main() {
//		int arr[10] = {1, 2, 30, 4, 5, -6, 7, 8, 9, 10};
//		int big = 0;
//		int small = 1;
//		for(int i = 0; i < 10; i++){
//			if(arr[i] > big){
//				big = arr[i];
//			}else if(arr[i] < small){
//				small = arr[i];
//			}
//		}
//		
//		cout << "The smallest number is: " << small << endl;
//		cout << "The biggest number is: " << big << endl;
//	}

/*---------------------------------------------Quesiton_10 Solution--------------------------------------*/

//	#include <iostream>
//	using namespace std;
//	
//	void square(double a){
//		cout << "Square of " << a << " is " << a*a;
//	}
//			
//	int main() {
//		square(4);
//		
//	}

/*---------------------------------------------Quesiton_11 Solution--------------------------------------*/

//	#include <iostream>
//	using namespace std;
//	
//	int main(){
//		int arr_SIZE = 3;
//		int arr[arr_SIZE] = {47.50, 100, 100};
//		int avg, sum;
//		
//		for (int i = 0; i < arr_SIZE; i++){
//			sum = sum + arr[i];
//		}
//		avg = sum / arr_SIZE;
//		cout << avg;
//	}

/*---------------------------------------------Quesiton_12 Solution--------------------------------------*/

//#include <iostream>
//using namespace std;
//
//int main(){
//	int arr[5] = {10, 20 , 30, 40,50};
//	
//	for(int i = 0; i < 5; i++){
//		cout << i << ". " << arr[i] << endl;
//	}
//	
//	int user_input;
//	cout << "The number should be within (0-4): ";
//	cin >> user_input;
//	
//	cout << arr[user_input];
//}

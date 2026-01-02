
#include <iostream>
using namespace std;

void pattern_1(int n) {
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			cout << "* ";
		}
		cout << endl;
	}
}

void pattern_2(int n) {
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= i; j++) {
			cout << "* ";
		}
		cout << endl;
	}
}


void pattern_3(int n) {
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= i; j++) {
			cout << j << " ";
		}
		cout << endl;
	}
}

void pattern_4(int n) {
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= i; j++) {
			cout << i << " ";
		}
		cout << endl;
	}
}

void pattern_5(int n) {
	for(int i = n; i > 0; i--) {
		for(int j = 0; j < i; j++) {
			cout << "* ";
		}
		cout << endl;
	}
}

void pattern_6(int n) {
	for(int i = n; i >= 1; i--) {
		for(int j = 1; j <= i; j++) {
			cout << j << " ";
		}
		cout << endl;
	}
}

void pattern_7(int n) {
	for(int i = 1; i <= n; i++) {
		for(int s = 0; s < n-i; s++) {
			cout << " ";
		}
		for(int j = 1; j <= 2*i-1; j++) {
			cout << "*";
		}
		for(int s = 0; s < n-i; s++) {
			cout << " ";
		}
		cout << endl;
	}
}

void pattern_8(int n) {
	for(int i = n; i > 0; i--) {
		for(int s = 0; s < n-i; s++) {
			cout << " ";
		}
		for(int j = 0; j < 2*i-1; j++) {
			cout << "*";
		}
		for(int s = 0; s <= n-i; s++) {
			cout << " ";
		}
		cout << endl;
	}
}

void pattern_9(int n) {
	for(int i = 1; i <= n*2-1; i++) {
		int stars = i;
		if(i >= n) stars = 2*n-i;
		for(int j = 1; j <= stars; j++) {
			cout << "*";
		}
		cout << endl;
	}
}

void pattern_10(int n) {
	int start = 1;
	for(int i = 1; i <= n; i++) {
		if(i%2 == 0) start = 0;
		else start = 1;
		for(int j = 0; j < i; j++) {
			cout << start << " ";
			start = 1 - start;
		}
		cout << endl;
	}
}

void pattern_11(int n) {
	int first_num = 2*(n-1);
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= i; j++) {
			cout << j;
		}
		for(int s = 0; s < first_num; s++) {
			cout << " ";
		}
		for(int j = i; j >= 1; j--) {
			cout << j;
		}
		cout << endl;
		first_num = first_num - 2;
	}
}

void pattern_12(int n) {
	int start = 0;
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= i; j++) {
			start = start + 1;
			cout << start << " ";
		}
		cout << endl;
	}
}

void pattern_13(int n) {
	for(int i = 0; i < n; i++) {
		for(char j = 'A'; j <= 'A'+i; j++) {
			cout << j << " ";
		}
		cout << endl;
	}
}

void pattern_14(int n) {
	for(int i = n; i > 0; i--) {
		for(char j = 'A'; j < 'A'+i; j++) {
			cout << j << " ";
		}
		cout << endl;
	}
}

void pattern_15(int n) {
	for(int i = 0; i < n; i++) {
		char ch = 'A' + i;
		for(int j = 0; j <= i; j++) {
			cout << ch << " ";
		}
		cout << endl;
	}
}

void pattern_16(int n) {
	for(int i = 0; i < n; i++) {
		for(int s = 0; s < n-i-1; s++) {
			cout << " ";
		}
		char ch = 'A';
		int breakpoint = (2*i+1) / 2;
		for(int c = 1; c <= 2*i+1; c++) {
			cout << ch;
			if(c <= breakpoint) ch++;
			else ch--;
		}
		for(int s = 0; s < n-i-1; s++) {
			cout << " ";
		}
		cout << endl;
	}
}

void pattern_17(int n) {
	for(int i = 0; i < n; i++) {
		for(char ch = 'E'- i; ch <= 'E'; ch++) {
			cout << ch << " ";
		}
		cout << endl;
	}
}

void pattern_18(int n) {
    int stars = 0;
	for(int i = 0; i < n; i++) {
		for(int st = 0; st < n-i; st++) {
		    cout << "*";
		}
		for(int s = 0; s < stars; s++) {
		    cout << " ";
		}
		for(int st = 0; st < n-i; st++) {
		    cout << "*";
		}
		stars = stars + 2; 
		cout << endl;
	}
	
	int BStars = 2*n - 2;
	for(int i = 0; i < n; i++) {
	    for(int st = 0; st <= i; st++) {
		    cout << "*";
		}
		for(int s = 0; s < BStars; s++) {
		    cout << " ";
		}
		for(int st = 0; st <= i; st++) {
		    cout << "*";
		}
		BStars = BStars - 2; 
		cout << endl;
	}
}

int main()
{
	int n;

	cout << "Enter the N value:";
	cin >> n;

	cout << endl;

	cout << "Pattern - 1" << endl << endl;
	pattern_1(n);
	cout << endl;

	cout << "Pattern - 2 (Right Half Pyramid)" << endl << endl;
	pattern_2(n);
	cout << endl;

	cout << "Pattern - 3" << endl << endl;
	pattern_3(n);
	cout << endl;

	cout << "Pattern - 4" << endl << endl;
	pattern_4(n);
	cout << endl;

	cout << "Pattern - 5 (Inverted Right Half Pyramid)" << endl << endl;
	pattern_5(n);
	cout << endl;

	cout << "Pattern - 6" << endl << endl;
	pattern_6(n);
	cout << endl;

	cout << "Pattern - 7" << endl << endl;
	pattern_7(n);
	cout << endl;

	cout << "Pattern - 8" << endl << endl;
	pattern_8(n);
	cout << endl;

	cout << "Pattern - 9" << endl << endl;
	pattern_9(n);
	cout << endl;

	cout << "Pattern - 10" << endl << endl;
	pattern_10(n);
	cout << endl;

	cout << "Pattern - 11" << endl << endl;
	pattern_11(n);
	cout << endl;

	cout << "Pattern - 12" << endl << endl;
	pattern_12(n);
	cout << endl;

	cout << "Pattern - 13" << endl << endl;
	pattern_13(n);
	cout << endl;

	cout << "Pattern - 14" << endl << endl;
	pattern_14(n);
	cout << endl;

	cout << "Pattern - 15" << endl << endl;
	pattern_15(n);
	cout << endl;

	cout << "Pattern - 16" << endl << endl;
	pattern_16(n);
	cout << endl;
    
    cout << "Pattern - 17" << endl << endl;
    pattern_17(n);
    cout << endl;
    
    cout << "Pattern - 18" << endl << endl;
    pattern_18(n);
    cout << endl;
}

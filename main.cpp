#include <iostream>
#include <limits>
using namespace std;
// CalcuClass: performs basic math operations on an array of integers.
class CalcuClass {
public:
	// Returns the sum of all elements in the array.
	long long Summation(int arr[], int size) {
		long long result = 0;
		for (int i = 0; i < size; i++) {
			result = result + arr[i];
		}

		return result;
	}
	// Returns the product of all elements in the array.
	long long Multiply(int arr[], int size) {
		long long result = 1;

		for (int i = 0; i < size; i++) {
			result = result * arr[i];
		}

		return result;
	}
	// Divides the first element by all the others, in order.
	// Sets error to true if any divisor is zero.
	double Division(int arr[], int size, bool &error) {
		error = false;
		double result = arr[0];

		for (int i = 1; i < size; i++) {
			if (arr[i] == 0) {
				error = true;
				return 0;
			}

			result = result / arr[i];
		}

		return result;
	}
	// Subtracts all other elements from the first element, in order.
	long long Subtract(int arr[], int size) {
		long long result = arr[0];

		for (int i = 1; i < size; i++) {
			result = result - arr[i];
		}

		return result;
	}
};
int main() {
	CalcuClass calc;
	int size;
	int choice;
	// Read the array size and elements from the user.
	cout << "Enter the number of elements: ";
	cin >> size;

	if (cin.fail() || size <= 0) {
		cout << "Invalid array size!" << endl;
		return 0;
	}

	int *arr = new int[size];

	for (int i = 0; i < size; i++) {
		cout << "Enter element " << i + 1 << ": ";
		cin >> arr[i];

		if (cin.fail()) {
			cout << "Invalid input! Please enter a number." << endl;
			delete[] arr;
			return 0;
		}
	}
	// Show the menu until the user chooses Exit (5).
	do {
		cout << "\n===========================================" << endl;
		cout << "       DATA STRUCTURE CALCULATOR" << endl;
		cout << "===========================================" << endl;
		cout << "Welcome to the Calculator Program!" << endl;
		cout << "\nSelect or Enter Your Choice from the Menu:" << endl;
		cout << " 1. + Summation and print the results" << endl;
		cout << " 2. * Multiply and print the results" << endl;
		cout << " 3. / Division and print the results" << endl;
		cout << " 4. - Subtract and print the results" << endl;
		cout << " 5. Exit" << endl;
		cout << "=======================================================" << endl;

		cout << "Enter your choice: ";
		cin >> choice;

		if (cin.fail()) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Invalid input! Please enter a number." << endl;
			choice = 0;
			continue;
		}

		switch (choice) {
		case 1:
			cout << "Summation result: "
			     << calc.Summation(arr, size) << endl;
			break;

		case 2:
			cout << "Multiplication result: "
			     << calc.Multiply(arr, size) << endl;
			break;

		case 3: {
			bool error;
			double res = calc.Division(arr, size, error);
			if (error) {
				cout << "Error: Division by zero!" << endl;
			} else {
				cout << "Division result: " << res << endl;
			}
			break;
		}

		case 4:
			cout << "Subtraction result: "
			     << calc.Subtract(arr, size) << endl;
			break;

		case 5:
			cout << "Exiting program..." << endl;
			break;

		default:
			cout << "Invalid choice! Please try again." << endl;
		}

	} while (choice != 5);

	delete[] arr;
	return 0;
}
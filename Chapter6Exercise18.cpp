/*
 *
 * Code File Name: Chapter6Exercise18.cpp
 *
 * Programmer: Avery Ayers
 *
 * Due Date: 4/26/2026
 *
 * Requirements: Create a program that determines the cost of labor and paint 
 * for a certain amount of sqft of paint for a specific company.
 */


//////////////////// PSEUDOCODE //////////////////// 
/*
 * Greet User and Explain Program
 * 	Inform the user about the price of paint per gallon
 * Collect input from user
 * 	Ask user how many rooms are to be painted
 * 	Ask user how much paint costs per gallon
 * 	For each room, ask for the sqft, and save it to an array
 * Calculate totals
 * 	Determine the number of gallons of paint required
 * 	Determine the hours of labor required
 * 	Determine the cost of the paint
 * 	Determine the labor charges
 * 	Determine the total cost of the job
 * Output results
 *	Display all the calculated totals
 */

	

#include <iostream>
#include <cmath>

const double SQFT_PER_GALLON = 110;
const double HOURS_OF_LABOR_PER_GALLON = 8;
const double COST_PER_HOUR_LABOR = 25.00;

double calculate_gallons_of_paint(int total_sqft) {
	return total_sqft/SQFT_PER_GALLON;
}

double calculate_hours_required(double gallons_req) {
	return gallons_req * 8;
}

double calculate_cost_labor(double hours_req) {
	return hours_req * COST_PER_HOUR_LABOR;
}


double calculate_cost_paint(double gallons_req, double paint_cost_gallon) {
	return gallons_req * paint_cost_gallon;
}

double calculate_total_cost(double cost_paint, double cost_labor) {
	return cost_paint + cost_labor;
}


int main() {
	std::cout << "Hello, this is a program for determining the cost of\n"
		<< "painting based on sqft, room count, and labor cost.\n"
		<< "The company charges $25.00 per hour for labor.\n";
	int num_rooms;
	double paint_cost_gallon;
	do {
		

		std::cout << "How many rooms are you going to paint?\n";
		std::cin >> num_rooms;
		std::cout << "How much does paint cost per gallon?\n";
		std::cin >> paint_cost_gallon;

		
	}while(num_rooms < 1 || paint_cost_gallon < 10.00);
	/* Since num_rooms needs to be validated before its used a second do 
	 * while loop is used
	 */
	bool valid;
	int sqft_rooms[num_rooms];
	do {
		valid = 1;
		sqft_rooms[num_rooms] = {};
		for(int i = 0; i < num_rooms; i++) {
			std::cout << "Please enter the square foot of"
				<< " room #" << i+1 << std::endl;
			std::cin >> sqft_rooms[i];
			if(sqft_rooms[i] <= 0) {
				valid = 0;
			}
		}
	}while(!valid);
	// sum the array values
	int total_sqft = 0;
	for(int i = 0; i < num_rooms; i++) {
		total_sqft += sqft_rooms[i];
	}

	double gallons_req = calculate_gallons_of_paint(total_sqft);
	double hours_req = calculate_hours_required(gallons_req);
	double cost_labor = calculate_cost_labor(hours_req);
	double cost_paint = calculate_cost_paint(gallons_req, paint_cost_gallon);
	double total_cost = calculate_total_cost(cost_paint, cost_labor);

	//Print the results
	std::cout << "This job will require " << gallons_req << " gallons of paint\n";
	std::cout << "The total cost of that paint is $" << cost_paint << std::endl;
	std::cout << "In total, " << hours_req << " hours of work will be necessary\n";
	std::cout << "That many hours of labor will cost " << cost_labor << std::endl;
	std::cout << "Overall, the cost of the paint job will be $" << total_cost << std::endl;
}

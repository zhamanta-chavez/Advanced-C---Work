// Specification file for the TeamLeader Class
#ifndef TEAM_LEADER_H
#define TEAM_LEADER_H
#include "ProductionWorker.h"
#include <string>
using namespace std;

class TeamLeader : public ProductionWorker
{
private:
	double monthlyBonus;		// Monthly bonus amount
	double requiredTraining;	// Required training hours
	double completedTraining;	// Completed training hours

public:
	// Default constructor
	TeamLeader() : ProductionWorker()
		{ monthlyBonus = 0.0; requiredTraining = 0.0;
		  completedTraining = 0.0;
		}

	// Constructor
	TeamLeader(string aName, string aNumber, string aDate,
		int aShift, double aPayRate, double aBonus, double aReqTraining,
		double aCompTraining) : 
	ProductionWorker(aName, aNumber, aDate, aShift, aPayRate)
	{ monthlyBonus = aBonus;
	  requiredTraining = aReqTraining;
	  completedTraining = aCompTraining;
	}

	// Mutators
	void setMonthlyBonus(double bonus)
	{ monthlyBonus = bonus; }

	void setRequiredTraining(double rt)
	{ requiredTraining = rt; }

	void setCompletedTraining(double ct)
	{ completedTraining = ct; }

	// Accessors
	double getMonthlyBonus() const
	{ return monthlyBonus; }

	double getRequiredTraining() const
	{ return requiredTraining; }

	double getCompletedTraining() const
	{ return completedTraining; }
};

#endif
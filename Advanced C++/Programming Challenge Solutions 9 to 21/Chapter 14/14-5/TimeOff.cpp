// Implementation file for the TimeOff class
#include "TimeOff.h"

//*******************************************
// Default constructor                      *
//*******************************************

TimeOff::TimeOff(string n, int iD, double mS, 
	             double sT, double mV, double vT, 
				 double mU, double uT)
{
   // Assign name if not empty string.
   if (!n.empty())
         name = n;

   // Assign ID.
   empNum = iD;

   // Assign max sick days.
   maxSickDays.setHours(mS);

   // Assign days of sick leave taken.
   sickTaken.setHours(sT);

   // Assign max vacation hours. No more
   // than 240.
   if (mV > 240)
      maxVacation.setHours(240);
   else
         maxVacation.setHours(mV);

   // Assign vacation taken.
   vacTaken.setHours(vT);

   // Assign max unpaid leave.
   maxUnpaid.setHours(mU);

   // Assign unpaid leave hours taken.
   unpaidTaken.setHours(uT);
}
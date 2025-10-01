// Specification file for the TimeOff class
#ifndef TIMEOFF_H
#define TIMEOFF_H
#include <iostream>
#include <string>
#include "NumDays.h"
using namespace std;

class TimeOff
{
private:
   string name;
   int empNum;
   NumDays maxSickDays,
           sickTaken,
           maxVacation,
           vacTaken,
           maxUnpaid,
           unpaidTaken;
public:
   // Constructor
   TimeOff(string = "", int = 0, double = 0, double = 0, 
          double = 0, double = 0, double = 0, double = 0);

   // Mutators
   void setMaxSick(double h) 
      { maxSickDays.setHours(h); }

   void setSickTaken(double h)
         { sickTaken.setHours(h); 
         setMaxSick(getMaxSick() - h); }
   
   void setMaxVacation(double h)
         {
            if (maxVacation.getHours() + h > 240)
               maxVacation.setHours(240);
          else
               maxVacation.setHours(h);
      }

   void setVacationTaken(double h)
         { vacTaken.setHours(h); 
         setMaxVacation(getMaxVacation() - h);}
   
   void setMaxUnpaid(double h) 
      { maxUnpaid.setHours(h); }
   
   void setUnpaidTaken(double h)
         { unpaidTaken.setHours(h);
        setMaxUnpaid(getMaxUnpaid() - h);
      }

   // Accessors
   string getName() const
      { return name; }

   int getEmpNum() const
      { return empNum; }
   
   double getMaxSick() const
      { return maxSickDays.getHours(); }
   
   double getSickTaken() const
      { return sickTaken.getHours(); }
   
   double getMaxVacation() const
      { return maxVacation.getHours(); }
   
   double getVacationTaken() const
      { return vacTaken.getHours(); }
   
   double getMaxUnpaid() const
      { return maxUnpaid.getHours(); }
   
   double getUnpaidTaken() const
      { return unpaidTaken.getHours(); }
   
   double getMaxSickDays() const
      { return maxSickDays.getDays(); }
   
   double getSickTakenDays() const
      { return sickTaken.getDays(); }
   
   double getMaxVacationDays() const
      { return maxVacation.getDays(); }
   
   double getVacationTakenDays() const
      { return vacTaken.getDays(); }
   
   double getMaxUnpaidDays() const
      { return maxUnpaid.getDays(); }
   
   double getUnpaidTakenDays() const
      { return unpaidTaken.getDays(); }
};

#endif
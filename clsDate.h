#pragma warning(disable : 4996)
#pragma once

#include <iostream>
#include<string>

using namespace std;

class clsDate
{

private:

	short _Day = 1;
	short _Month = 1;
	short _Year = 1900;

public:

	clsDate();

	clsDate(string sDate);

	clsDate(short Day, short Month, short Year);

	clsDate(short DateOrderInYear, short Year);

	void SetDay(short Day);

	short GetDay() const;

	__declspec(property(get = GetDay, put = SetDay)) short Day;

	void SetMonth(short Month);

	short GetMonth() const;

	__declspec(property(get = GetMonth, put = SetMonth)) short Month;


	void SetYear(short Year);

	short GetYear() const;

	__declspec(property(get = GetYear, put = SetYear)) short Year;

	void Print()const;

	static clsDate GetSystemDate();

	static string GetSystemDateTimeString();

	static bool IsValidDate(clsDate Date);
	bool IsValid() const;

	static string DateToString(clsDate Date);
	string DateToString() const;

	static bool isLeapYear(short Year);
	bool isLeapYear() const;

	static short NumberOfDaysInAYear(short Year);
	short NumberOfDaysInAYear() const;

	static short NumberOfHoursInAYear(short Year);
	short NumberOfHoursInAYear() const;

	static int NumberOfMinutesInAYear(short Year);
	int NumberOfMinutesInAYear() const;

	static int NumberOfSecondsInAYear(short Year);
	int NumberOfSecondsInAYear() const;

	static short NumberOfDaysInAMonth(short Month, short Year);
	short NumberOfDaysInAMonth() const;

	static short NumberOfHoursInAMonth(short Month, short Year);
	short NumberOfHoursInAMonth() const;

	static int NumberOfMinutesInAMonth(short Month, short Year);
	int NumberOfMinutesInAMonth() const;

	static int NumberOfSecondsInAMonth(short Month, short Year);
	int NumberOfSecondsInAMonth() const;

	static short DayOfWeekOrder(short Day, short Month, short Year);
	short DayOfWeekOrder() const;

	static string DayShortName(short DayOfWeekOrder);
	static string DayShortName(short Day, short Month, short Year);
	string DayShortName() const;

	static string MonthShortName(short MonthNumber);
	string MonthShortName() const;

	static void PrintMonthCalendar(short Month, short Year);
	void PrintMonthCalendar() const;

	static void PrintYearCalendar(int Year);
	void PrintYearCalendar() const;

	static short DaysFromTheBeginingOfTheYear(short Day, short Month, short Year);
	short DaysFromTheBeginingOfTheYear() const;

	static clsDate GetDateFromDayOrderInYear(short DateOrderInYear, short Year);
	void AddDays(short Days);

	static bool IsDate1BeforeDate2(clsDate Date1, clsDate Date2);
	bool IsDateBeforeDate2(clsDate Date2) const;

	static bool IsDate1EqualDate2(clsDate Date1, clsDate Date2);
	bool IsDateEqualDate2(clsDate Date2) const;

	static bool IsLastDayInMonth(clsDate Date);
	bool IsLastDayInMonth() const;

	static bool IsLastMonthInYear(short Month);

	static clsDate AddOneDay(clsDate Date);
	void AddOneDay();

	static void SwapDates(clsDate& Date1, clsDate& Date2);

	static int GetDifferenceInDays(clsDate Date1, clsDate Date2, bool IncludeEndDay = false);
	int GetDifferenceInDays(clsDate Date2, bool IncludeEndDay = false) const;

	static short CalculateMyAgeInDays(clsDate DateOfBirth);

	static clsDate IncreaseDateByOneWeek(clsDate& Date);
	void IncreaseDateByOneWeek();

	static clsDate IncreaseDateByXWeeks(short Weeks, clsDate& Date);
	void IncreaseDateByXWeeks(short Weeks);

	static clsDate IncreaseDateByOneMonth(clsDate& Date);
	void IncreaseDateByOneMonth();

	static clsDate IncreaseDateByXDays(short Days, clsDate& Date);
	void IncreaseDateByXDays(short Days);

	static clsDate IncreaseDateByXMonths(short Months, clsDate& Date);
	void IncreaseDateByXMonths(short Months);

	static clsDate IncreaseDateByOneYear(clsDate& Date);
	void IncreaseDateByOneYear();

	static clsDate IncreaseDateByXYears(short Years, clsDate& Date);
	void IncreaseDateByXYears(short Years);

	static clsDate IncreaseDateByOneDecade(clsDate& Date);
	void IncreaseDateByOneDecade();

	static clsDate IncreaseDateByXDecades(short Decade, clsDate& Date);
	void IncreaseDateByXDecades(short Decade);

	static clsDate IncreaseDateByOneCentury(clsDate& Date);
	void IncreaseDateByOneCentury();

	static clsDate IncreaseDateByOneMillennium(clsDate& Date);
	void IncreaseDateByOneMillennium();

	static clsDate DecreaseDateByOneDay(clsDate Date);
	void DecreaseDateByOneDay();

	static clsDate DecreaseDateByOneWeek(clsDate& Date);
	void DecreaseDateByOneWeek();

	static clsDate DecreaseDateByXWeeks(short Weeks, clsDate& Date);
	void DecreaseDateByXWeeks(short Weeks);

	static clsDate DecreaseDateByOneMonth(clsDate& Date);
	void DecreaseDateByOneMonth();

	static clsDate DecreaseDateByXDays(short Days, clsDate& Date);
	void DecreaseDateByXDays(short Days);

	static clsDate DecreaseDateByXMonths(short Months, clsDate& Date);
	void DecreaseDateByXMonths(short Months);

	static clsDate DecreaseDateByOneYear(clsDate& Date);
	void DecreaseDateByOneYear();

	static clsDate DecreaseDateByXYears(short Years, clsDate& Date);
	void DecreaseDateByXYears(short Years);

	static clsDate DecreaseDateByOneDecade(clsDate& Date);
	void DecreaseDateByOneDecade();

	static clsDate DecreaseDateByXDecades(short Decades, clsDate& Date);
	void DecreaseDateByXDecades(short Decades);

	static clsDate DecreaseDateByOneCentury(clsDate& Date);
	void DecreaseDateByOneCentury();

	static clsDate DecreaseDateByOneMillennium(clsDate& Date);
	void DecreaseDateByOneMillennium();

	static short IsEndOfWeek(clsDate Date);
	short IsEndOfWeek() const;

	static bool IsWeekEnd(clsDate Date);
	bool IsWeekEnd() const;

	static bool IsBusinessDay(clsDate Date);
	bool IsBusinessDay() const;

	static short DaysUntilTheEndOfWeek(clsDate Date);
	short DaysUntilTheEndOfWeek() const;

	static short DaysUntilTheEndOfMonth(clsDate Date1);
	short DaysUntilTheEndOfMonth() const;

	static short DaysUntilTheEndOfYear(clsDate Date1);
	short DaysUntilTheEndOfYear() const;

	static short CalculateBusinessDays(clsDate DateFrom, clsDate DateTo);
	static short CalculateVacationDays(clsDate DateFrom, clsDate DateTo);
	static clsDate CalculateVacationReturnDate(clsDate DateFrom, short VacationDays);

	static bool IsDate1AfterDate2(clsDate Date1, clsDate Date2);
	bool IsDateAfterDate2(clsDate Date2) const;

	enum enDateCompare { Before = -1, Equal = 0, After = 1 };
	static enDateCompare CompareDates(clsDate Date1, clsDate Date2);
	enDateCompare CompareDates(clsDate Date2) const;



};


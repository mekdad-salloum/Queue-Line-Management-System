#pragma once

#include <iostream>
#include <queue>
#include <stack>
#include "clsDate.h"
#include "clsUtility.h"

using namespace std;

class QueueLine
{

private:

	class Ticket
	{
		private:

			string _Prefix;
			string _TicketTime;
			short _Number;
			short _WaitingClients;
			short _AverageServiceTime;
			short _ExpectedServiceTime;

		public:

			Ticket( string Prefix, short Number, short WaitingClients, short AverageServiceTime)
			{
				_Prefix = Prefix;
				_TicketTime = clsDate::GetSystemDateTimeString();
				_Number = Number;
				_WaitingClients = WaitingClients;
				_AverageServiceTime = AverageServiceTime;
				_ExpectedServiceTime = WaitingClients * AverageServiceTime;
			}

			string Prefix()
			{
				return _Prefix;
			}

			short Number()
			{
				return _Number;
			}

			string FullNumber()
			{
				return _Prefix + to_string(_Number);
			}

			string TicketTime()
			{
				return _TicketTime;
			}

			short WaitingClients()
			{
				return _WaitingClients;
			}

			short ExpectedServiceTime()
			{
				return _ExpectedServiceTime;
			}

			void Print()
			{
				cout << "\n";
				cout << clsUtility::Tabs(5) << "________________________\n";
				cout << clsUtility::Tabs(6) << "  " << FullNumber() << "\n\n";
				cout << clsUtility::Tabs(5) << "  " << _TicketTime << "\n";
				cout << clsUtility::Tabs(5) << "  Waiting Clients = " << _WaitingClients << "\n";
				cout << clsUtility::Tabs(5) << "  Serve Time In: " << _ExpectedServiceTime << " Mintues\n";
				cout << clsUtility::Tabs(5) << "________________________\n";
			}
	};


	short _TotalTickets;
	short _AverageServiceTime;
	string _Prefix;
	queue <Ticket> _Tickets;

public:

	QueueLine(string Prefix, short AverageServiceTime)
	{
		_Prefix = Prefix;
		_AverageServiceTime = AverageServiceTime;
		_TotalTickets = 0;
	}


	void IssueTicket()
	{
		_TotalTickets++;
		Ticket NewTicket = Ticket(_Prefix, _TotalTickets, WaitingClients(), _AverageServiceTime);
		_Tickets.push(NewTicket);
	}

	short WaitingClients()
	{
		return _Tickets.size();
	}

	string WhoIsNext()
	{
		if (_Tickets.empty())
			return "No Clients left";
		else
			return _Tickets.front().FullNumber();
	}

	bool ServeNextClient()
	{
		if (_Tickets.empty())
			return false;

		_Tickets.pop();
		return true;
	}

	short ServedClients()
	{
		return _TotalTickets - WaitingClients();
	}

	void PrintInfo()
	{
		cout << clsUtility::Tabs(5) << "_________________________\n\n";
		cout << clsUtility::Tabs(6) << "Queue Info\n";
		cout << clsUtility::Tabs(5) << "_________________________\n\n";
		cout << clsUtility::Tabs(5) << "   Prefix          = " << _Prefix << "\n";
		cout << clsUtility::Tabs(5) << "   Total Tickets   = " << _TotalTickets << "\n";
		cout << clsUtility::Tabs(5) << "   Served Clients  = " << ServedClients() << "\n";
		cout << clsUtility::Tabs(5) << "   Waiting Clients = " << WaitingClients() << "\n";
		cout << clsUtility::Tabs(5) << "_________________________\n\n";
	}

	void PrintTicketsLineRTL()
	{
		if (_Tickets.empty())
			cout << clsUtility::Tabs(5) << "Tickets: No Tickets.";
		else
			cout << clsUtility::Tabs(5) << "Tickets: ";

		queue <Ticket> TempQueueLine = _Tickets;

		while (!TempQueueLine.empty())
		{
			Ticket T = TempQueueLine.front();

			cout << " " << T.FullNumber() << " <-- ";

			TempQueueLine.pop();
		}

		cout << "\n";
	}

	void PrintTicketsLineLTR()
	{
		if (_Tickets.empty())
			cout << clsUtility::Tabs(5) << "Tickets: No Tickets.";
		else
			cout << clsUtility::Tabs(5) << "Tickets: ";

		queue <Ticket> TempQueueLine = _Tickets;
		stack <Ticket> TempStackLine;

		while (!TempQueueLine.empty())
		{
			TempStackLine.push(TempQueueLine.front());
			TempQueueLine.pop();
		}

		while (!TempStackLine.empty())
		{
			Ticket Ticket = TempStackLine.top();

			cout << " " << Ticket.FullNumber() << " --> ";

			TempStackLine.pop();
		}
		cout << "\n";
	}

	void PrintAllTickets()
	{

		cout << "\n\n" << clsUtility::Tabs(5) <<"--------Tickets---------";

		if (_Tickets.empty())
			cout << "\n\n" << clsUtility::Tabs(5) << "--------No Tickets---------";


		queue <Ticket> TempQueueLine = _Tickets;

		while (!TempQueueLine.empty())
		{
			TempQueueLine.front().Print();
			TempQueueLine.pop();
		}

	}

};
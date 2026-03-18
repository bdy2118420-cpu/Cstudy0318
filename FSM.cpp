#include "FSM.h"
#include "State.h"
#include "Transition.h"

UFSM::UFSM()
{
	States = new UState[4];
	Transitions = new UTransition[5];
	States[0].ID = 1;
	States[0].StateName = "배회";
	States[1].ID = 2;
	States[0].StateName = "추격";
	States[2].ID = 3;
	States[0].StateName = "공격";
	States[3].ID = 4;
	States[0].StateName = "죽음";

	Transitions[0].CurrentState = 1;;
	Transitions[0].Condition = "적발견";

	Transitions[1].CurrentState = 1;;
	Transitions[1].Condition = "적발견";

	Transitions[2].CurrentState = 1;;
	Transitions[2].Condition = "적발견";

	Transitions[3].CurrentState = 1;;
	Transitions[3].Condition = "적발견";

	Transitions[4].CurrentState = 1;;
	Transitions[4].Condition = "적발견";



}

UFSM::~UFSM()
{
	delete[] States;
	States = nullptr;
	delete[] Transitions;
	Transitions = nullptr;
}

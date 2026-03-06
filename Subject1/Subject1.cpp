//Subject.cpp

#include <iostream>
using namespace std;

int StatManager(int a)
{
    cout << "---------------------------------" << endl;
    cout << "    1. HP UP" << endl;
    cout << "    2. MP UP" << endl;
    cout << "    3. 공격력 UP" << endl;
    cout << "    4. 방어력 UP" << endl;
    cout << "    5. 마법 공격력 UP" << endl;
    cout << "    6. 마법 방어력 UP" << endl;
    cout << "    7. 속도 UP" << endl;
    cout << "    8. 현재 능력치" << endl;
    cout << "    9. Level Up" << endl;
    cout << "    0. 나가기" << endl;
    cout << "---------------------------------" << endl <<endl;

    cout << "작업을 선택하세요 : ";
    cin >> a;

    return a;
}

void setPotion(int count, int* p_HPPotion, int* p_MPPotion) // count: 작업번호, p_HPPotion: HP 포션 개수, p_MPPotion: MP 포션 개수
{
    if (count == 1) // HP 포션을 쓰는 경우
    {
        *p_HPPotion -= 1;
    }
    else // MP 포션을 쓰는 경우
    {
        *p_MPPotion -= 1;
    }
    return;
}
void getPotion(int* HPPotion, int* MPPotion) // HP/MP 포션을 얻는 경우
{
    *HPPotion += 1;
    *MPPotion += 1;

    return;
}

int main()
{
	int status[7] = { 0, };
    string StatName[7] = {"HP", "MP", "공격력", "방어력", "마법 공격력", "마법 방어력", "속도"};
    int Work = 0;
    int Level = 1;
    int PotionCount[2] = { 5, 5 };

    cout << "능력치를 입력하세요" << endl;

    cout << "HP : ";
    cin >> status[0];

    cout << "MP : ";
    cin >> status[1];

    while (status[0] < 50 || status[1] < 50)
    {
        cout << "다시 입력하세요" << endl;

        cout << "HP : ";
        cin >> status[0];

        cout << "MP : ";
        cin >> status[1];
    }

    cout << "능력치를 입력하세요" << endl;

    cout << "공격력 : ";
    cin >> status[2];

    cout << "방어력 : ";
    cin >> status[3];

    cout << "마법 공격력 : ";
    cin >> status[4];

    cout << "마법 방어력 : ";
    cin >> status[5];

    cout << "속도 : ";
    cin >> status[6];

    while (status[2] < 0 || status[3] < 0 || status[4] < 0 || status[5] < 0 || status[6] < 0)
    {
        cout << "다시 입력하세요" << endl;

        cout << "공격력 : ";
        cin >> status[2];

        cout << "방어력 : ";
        cin >> status[3];

        cout << "마법 공격력 : ";
        cin >> status[4];

        cout << "마법 방어력 : ";
        cin >> status[5];

        cout << "속도 : ";
        cin >> status[6];
    }
    
    while (1)
    {
        Work = StatManager(Work);

        if (Work == 0)
        {
            cout << "프로그램을 종료합니다." << endl;
            break;
        }
        else if (0 < Work && Work < 3)
        {
            if (0 < PotionCount[Work - 1])
            {
                status[Work - 1] += 20;
                setPotion(Work, &PotionCount[0], &PotionCount[1]);
                cout << StatName[Work - 1] << "가 20 증가되었습니다. 포션이 1개 차감됩니다." << endl;
                cout << "현재 " << StatName[Work - 1] << " : " << status[Work - 1] << endl;
                cout << "남은 " << StatName[Work - 1] << " 포션 수 : " << PotionCount[Work - 1] << endl;
            }
            else
            {
                cout << "포션이 부족합니다." << endl;
            }
        }
        else if (2 < Work && Work < 8)
        {
            status[Work - 1] *= 2;
            if (Work != 7)
            {
                cout << StatName[Work - 1] << "이 2배로 증가되었습니다," << endl;
                cout << "현재 " << StatName[Work - 1] << " : " << status[Work - 1] << endl;
            }
            else
            {
                cout << StatName[Work - 1] << "가 2배로 증가되었습니다," << endl;
                cout << "현재 " << StatName[Work - 1] << " : " << status[Work - 1] << endl;
            }
        }
        else if (Work == 8)
        {
            cout << "현재 능력치를 출력합니다." << endl;
            cout << "Level : " << Level << endl;
            for (int i = 0; i < 7; ++i)
            {
                cout << StatName[i] << " : " << status[i] << endl;
            }
            cout << "남은 HP/MP 포션 수 : " << PotionCount[0] << "/" << PotionCount[1] << endl;
        }
        else if (Work == 9)
        {
            Level++;
            getPotion(&PotionCount[0], &PotionCount[1]);
            cout << "레벨업! HP/MP 포션이 지급됩니다." << endl;
            cout << "현재 레벨 : " << Level << endl;
            cout << "남은 HP/MP 포션 수 : " << PotionCount[0] << "/" << PotionCount[1] << endl;
        }
        else
        {
            cout << "잘못된 입력입니다. 다시 입력하세요" << endl;
        }
    }
	return 0;
}
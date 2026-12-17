class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        long long wallet = 0;
        int five = 0,ten = 0;

        for(int i=0;i<bills.size();i++){
            if(bills[i] == 5){wallet+=5,five++;}
            else if((bills[i] == 10) && wallet>=5){\
                wallet+=5;
                if(five > 0){five--;ten++;}
                else return false;
            }
            else if((bills[i] == 10) && wallet<5)return false;
            else if((bills[i] == 20) && wallet>=15){
                wallet+=5;
                if(five>0 && ten>0){five--;ten--;}
                else if(five >= 3)five-=3;
                else return false;
            }
            else if((bills[i] == 20) && wallet<15)return false;
        }
        return true;
    }
};
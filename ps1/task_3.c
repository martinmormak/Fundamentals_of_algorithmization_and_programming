#include<superkarel.h>

void turn_right();
void turn_round();
void next_line();
void colect_line();
void put_line();
void sort();

int main(){
    set_step_delay(100);
    turn_on("task_3.kw");
    colect_line();
    turn_left();
    step();
    turn_left();
    put_line();
    turn_round();
    //sort();
    while(front_is_clear())
    {
        step();
    }
    turn_round();
    turn_off();
    return 0;
}

void turn_right()
{
    turn_left();
    turn_left();
    turn_left();
}

void turn_round()
{
    turn_left();
    turn_left();
}

void next_line()
{
    turn_round();
    while(front_is_clear())
    {
        step();
    }
    turn_left();
    step();
    turn_left();
}

void colect_line()
{
    do
    {
        while(front_is_clear())
        {
            while(beepers_present())
            {
                pick_beeper();
            }
            step();
        }
        while(beepers_present())
        {
            pick_beeper();
        }
        while(beepers_in_bag())
        {
            put_beeper();
        }
        if(no_beepers_present())
        {
            break;
        }
        next_line();
    }
    while(1);
}

void put_line()
{
    do
    {
        while(beepers_present())
        {
            pick_beeper();
        }
        while(beepers_in_bag())
        {
            put_beeper();
            step();
        }
        turn_round();
        while(front_is_clear())
        {
            step();
        }
        if(left_is_clear())
        {
            turn_left();
            step();
            if(no_beepers_present())
            {
                turn_round();
                step();
                turn_right();
                break;
            }
            turn_left();
        }
        else
        {
            break;
        }
     }while(1);
}

void sort()
{
    while(beepers_present() || beepers_in_bag())
    {
        if(beepers_present() && right_is_clear())
        {
            turn_left();
            do
            {
                step();
            }while(beepers_present());
            turn_round();
            step();
            while(beepers_present())
            {
                while(beepers_present())
                {
                    pick_beeper();
                }
                step();
            }
            turn_round();
            step();
            turn_right();
        }
        if(beepers_in_bag() && right_is_blocked())
        {
            turn_left();
            do
            {
                put_beeper();
                step();
            }while(beepers_in_bag());
            turn_round();
            while(front_is_clear())
            {
                while(beepers_present())
                {
                    pick_beeper();
                }
                if(beepers_in_bag())
                {
                    put_beeper();
                }
                step();
            }
            while(beepers_present())
            {
                pick_beeper();
            }
            if(beepers_in_bag())
            {
                put_beeper();
            }
            turn_left();
        }
        step();
    }
}

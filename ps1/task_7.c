#include<superkarel.h>

void turn_right();
void turn_round();
void fill_coridor();
void unfill_coridor();
void warehouse();

int main(){
    set_step_delay(100);
    turn_on("task_7.kw");
    fill_coridor();
    while(front_is_clear())
    {
        warehouse();
    }
    unfill_coridor();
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

void fill_coridor()
{
    while(front_is_clear())
    {
        put_beeper();
        put_beeper();
        step();
    }
    put_beeper();
    put_beeper();
    turn_round();
    while(front_is_clear())
    {
        step();
    }
    turn_round();
}

void unfill_coridor()
{
    turn_round();
    while(front_is_clear())
    {
        pick_beeper();
        pick_beeper();
        step();
    }
    pick_beeper();
    pick_beeper();
    turn_round();
    while(front_is_clear())
    {
        step();
    }
}

void warehouse()
{
    do
    {
        if(left_is_clear())
        {
            turn_left();
            step();
            if(beepers_present())
            {
                turn_round();
                step();
                turn_left();
                step();
            }
            else
            {
                put_beeper();
                step();
                while(front_is_clear() || no_beepers_present())
                {
                    if(front_is_clear() && right_is_blocked())
                    {
                        if(no_beepers_present())
                        {
                            step();
                        }
                        else
                        {
                            pick_beeper();
                            step();
                            turn_left();
                            step();
                            return;
                        }
                    }
                    else
                    {
                        if(front_is_blocked() && right_is_blocked() && left_is_blocked())
                        {
                            turn_round();
                        }
                        else
                        {
                            if(front_is_blocked() && right_is_blocked())
                            {
                                turn_round();
                            }
                            turn_right();
                            step();
                        }
                    }
                }
                pick_beeper();
                if(beepers_present())
                {
                    put_beeper();
                    turn_round();
                    step();
                    turn_round();
                    put_beeper();
                }
                step();
                turn_left();
                if(front_is_blocked())
                {
                    return;
                }
                step();
            }
        }
        else
        {
            step();
        }
    }while(front_is_clear());
}

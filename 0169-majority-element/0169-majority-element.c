int majorityElement(int* nums, int numsSize) 
{
    int count =0; 
    int element;
    for (int i= 0; i<numsSize; i++)
    {
        if (count==0)
        {
            element= nums[i];
            count= 1;
        }
        else if( nums[i]== element)
        {
            count++;
        }
        else
        {
            count--;
        }
    }

    int count1=0;
    for (int i=0; i<numsSize; i++)
    {
        if(nums[i]== element)
        {
            count1++;
        }
        if(count1>(numsSize/2))
        {
            return element;
        }
    }
    return -1;
}
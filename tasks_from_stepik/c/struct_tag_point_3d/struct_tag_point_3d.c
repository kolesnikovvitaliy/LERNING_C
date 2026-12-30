#include <stdio.h>

enum {total_points = 100};

struct tag_point_3d {
    int x;
    int y;
    int z;
};

int is_valid_count_point(int*, int*, int*);
int input_points(struct tag_point_3d*);

/////////////////////////////////////////////////////////////////////////
int main(void)
{
    struct tag_point_3d points[total_points];
    int count;

    count = input_points(points);

    printf("%d %d %d", points[count].x, points[count].y, points[count].z);

    return 0;
};
//////////////////////////////////////////////////////////////////////////

//----------------------------------------------------------------------
int input_points(struct tag_point_3d *points)
{
    int t_x;
    int t_y;
    int t_z;
    int count;

    count = 0;
    while(is_valid_count_point(&t_x, &t_y, &t_z)){
        points[count].x = t_x;
        points[count].y = t_y;
        points[count].z = t_z;
        count++;

    };

    return  count-1;
}
//----------------------------------------------------------------------
int is_valid_count_point(int* t_x, int* t_y, int* t_z)
{
    return scanf("%d%d%d", t_x, t_y, t_z) == 3;
}
//-----------------------------------------------------------------------

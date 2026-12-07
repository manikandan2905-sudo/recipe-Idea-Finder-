
#include <stdio.h>
#include <string.h>

int main()
{
    int choice;

    printf("====================================\n");
    printf("       RECIPE IDEA FINDER\n");
    printf("====================================\n");

    printf("\nAvailable Recipes:\n");
    printf("1. Tomato Rice\n");
    printf("2. Potato Fry\n");
    printf("3. Vegetable Salad\n");
    printf("4. Egg Rice\n");
    printf("5. Exit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("\nRecipe: Tomato Rice\n");
            printf("Ingredients: Rice, Tomato, Onion, Oil\n");
            printf("Steps: Cook rice, prepare tomato masala, mix well.\n");
            break;

        case 2:
            printf("\nRecipe: Potato Fry\n");
            printf("Ingredients: Potato, Oil, Salt, Chilli Powder\n");
            printf("Steps: Cut potatoes, add spices and cook well.\n");
            break;

        case 3:
            printf("\nRecipe: Vegetable Salad\n");
            printf("Ingredients: Carrot, Cucumber, Tomato, Onion\n");
            printf("Steps: Cut vegetables and mix together.\n");
            break;

        case 4:
            printf("\nRecipe: Egg Rice\n");
            printf("Ingredients: Rice, Egg, Onion, Pepper\n");
            printf("Steps: Cook rice, prepare egg and mix together.\n");
            break;

        case 5:
            printf("\nThank you for using Recipe Idea Finder!\n");
            break;

        default:
            printf("\nInvalid choice! Please try again.\n");
    }

    return 0;
}

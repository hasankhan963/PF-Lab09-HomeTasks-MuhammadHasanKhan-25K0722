#include <stdio.h>

int analyzeTemperature()
{
    float temperature;
    int code;

    printf("Enter current room temperature (degrees C): ");
    scanf("%f", &temperature);

    if (temperature > 35.0)
        code = 1;

    else if (temperature < 10.0)
        code = 2;

    else if (temperature >= 15.0 && temperature <= 25.0)
        code = 3;

    else
        code = 4;

    return code;
}

int main()
{
    int alertCode;

    printf("\n\tSMART HOME TEMPERATURE ANALYSIS\n");

    alertCode = analyzeTemperature();

    if (alertCode == 1)
        printf("HEAT ALERT\n");
    else if (alertCode == 2)
        printf("COLD ALERT\n");
    else if (alertCode == 3)
        printf("COMFORT ZONE\n");
    else
        printf("NORMAL CONDITIONS\n");

    return 0;
}

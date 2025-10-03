import matplotlib.pyplot as plt
import numpy as np
import math

def numerator(x: float):
    return -(1 - 2*x*x/3)*math.exp(-x) + (1+x)*math.exp(-2*x)


def denominator(x: float):
    return 1 - (1 + x + x*x/3)*math.exp(-x)


def function(x: float):
    return -1 + (2/x)*(numerator(x)/denominator(x))




x = np.linspace(1, 10, 10000)
y = []
for i in x:
    y.append(function(i))

plt.plot(x, y)
plt.show()


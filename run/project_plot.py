import numpy as np
import matplotlib.pyplot as plt

with open('results.csv') as f:
    people = int(f.readline())
    data = np.loadtxt(f, delimiter=',')

time = data[:,0]
sick = data[:,1]
immune = data[:,2]
healthy = people - sick - immune

plt.figure(figsize=(10, 6))
plt.plot(time, sick, color='red', label='Sick')
plt.plot(time, immune, color='blue', label='Immune')
plt.plot(time, healthy, color='green', label='Healthy')
plt.xlabel('Time')
plt.ylabel('Number of individuals')
plt.title('Epidemic spread simulation')
plt.legend()
plt.savefig('/home/sonjailv/sc2_project4/epidemic_spread200pp06pc.png')
plt.show()
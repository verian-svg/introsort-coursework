import matplotlib
matplotlib.use('Agg')
import matplotlib.pyplot as plt
import numpy as np

# Рисунок 1: Схема Introsort
fig, ax = plt.subplots(figsize=(10, 5))

ax.add_patch(plt.Rectangle((0.1, 0.4), 0.2, 0.2, facecolor='lightblue', edgecolor='black', linewidth=2))
ax.text(0.2, 0.5, 'QuickSort\nO(n log n)', ha='center', va='center', fontsize=12, weight='bold')

ax.add_patch(plt.Rectangle((0.4, 0.4), 0.2, 0.2, facecolor='lightcoral', edgecolor='black', linewidth=2))
ax.text(0.5, 0.5, 'HeapSort\nO(n log n)', ha='center', va='center', fontsize=12, weight='bold')

ax.add_patch(plt.Rectangle((0.7, 0.4), 0.2, 0.2, facecolor='lightgreen', edgecolor='black', linewidth=2))
ax.text(0.8, 0.5, 'Insertion Sort\nO(n^2)', ha='center', va='center', fontsize=12, weight='bold')

ax.annotate('', xy=(0.4, 0.5), xytext=(0.3, 0.5),
            arrowprops=dict(arrowstyle='->', lw=2, color='black'))
ax.annotate('', xy=(0.7, 0.5), xytext=(0.6, 0.5),
            arrowprops=dict(arrowstyle='->', lw=2, color='black'))

ax.set_xlim(0, 1)
ax.set_ylim(0, 1)
ax.axis('off')
ax.set_title('Introsort Algorithm Scheme', fontsize=14, weight='bold', pad=20)

plt.tight_layout()
plt.savefig('images/introsort_scheme.png', dpi=150, bbox_inches='tight')
print('Created: introsort_scheme.png')

# Рисунок 2: График производительности
fig, ax = plt.subplots(figsize=(10, 6))

n = np.array([1000, 5000, 10000, 50000, 100000])
quicksort = [0.12, 0.78, 1.67, 9.23, 20.12]
heapsort = [0.23, 1.45, 3.12, 18.45, 40.23]
introsort = [0.11, 0.72, 1.56, 8.90, 19.34]
stdsort = [0.10, 0.68, 1.48, 8.45, 18.67]

ax.plot(n, quicksort, 'o-', label='QuickSort', color='blue', linewidth=2)
ax.plot(n, heapsort, 's-', label='HeapSort', color='red', linewidth=2)
ax.plot(n, introsort, 'D-', label='Introsort', color='green', linewidth=2)
ax.plot(n, stdsort, 'x-', label='std::sort', color='gray', linewidth=2)

ax.set_xlabel('Array size n', fontsize=12)
ax.set_ylabel('Time (ms)', fontsize=12)
ax.set_title('Sorting Algorithms Performance Comparison', fontsize=14, weight='bold')
ax.legend(fontsize=11)
ax.grid(True, alpha=0.3)
ax.set_xscale('log')
ax.set_yscale('log')

plt.tight_layout()
plt.savefig('images/performance_plot.png', dpi=150, bbox_inches='tight')
print('Created: performance_plot.png')

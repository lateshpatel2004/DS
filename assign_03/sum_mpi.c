#include <mpi.h>     // Required for MPI functions
#include <stdio.h>   // For printf
#include <stdlib.h>  // For malloc

int main(int argc, char* argv[]) {

    int rank, size;          // rank = process ID, size = total processes
    int N = 16;              // Total number of elements in array
    int array[N];            // Full array (only used by master process)
    int local_sum = 0;       // Partial sum of each process
    int total_sum = 0;       // Final sum (only for master)

    // Step 1: Initialize MPI environment
    MPI_Init(&argc, &argv);

    // Step 2: Get process ID (rank)
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);

    // Step 3: Get total number of processes
    MPI_Comm_size(MPI_COMM_WORLD, &size);

    // Step 4: Divide work among processes
    int elements_per_proc = N / size;

    // Each process gets its own sub-array
    int *sub_array = (int*) malloc(elements_per_proc * sizeof(int));

    // Step 5: Only master (rank 0) initializes full array
    if (rank == 0) {
        for (int i = 0; i < N; i++) {
            array[i] = i + 1;   // Example: [1,2,3,...,16]
        }
    }

    // Step 6: Distribute array parts to all processes
    // Each process receives 'elements_per_proc' elements
    MPI_Scatter(array, elements_per_proc, MPI_INT,
                sub_array, elements_per_proc, MPI_INT,
                0, MPI_COMM_WORLD);

    // Step 7: Each process calculates its own partial sum
    for (int i = 0; i < elements_per_proc; i++) {
        local_sum += sub_array[i];
    }

    // Step 8: Print intermediate result (each process prints its sum)
    printf("Processor %d - Partial Sum: %d\n", rank, local_sum);

    // Step 9: Combine all partial sums into total sum at root (rank 0)
    MPI_Reduce(&local_sum, &total_sum, 1, MPI_INT,
               MPI_SUM, 0, MPI_COMM_WORLD);

    // Step 10: Only master prints final result
    if (rank == 0) {
        printf("Total Sum: %d\n", total_sum);
    }

    // Step 11: Free allocated memory
    free(sub_array);

    // Step 12: End MPI environment
    MPI_Finalize();

    return 0;
}

//	HOW TO RUN:
//     STEP 1: Install MPI
//         run:
//             sudo apt update
//             sudo apt install openmpi-bin libopenmpi-dev
//     STEP 2: save code in a folder 
//     STEP 3: COMPILE PROGRAM
//         run:
//             mpicc sum_mpi.c -o sum_mpi
//     STEP 4: RUN program
//         run: 
//		mpirun -np 4 ./sum_mpi OR
//	 	mpirun --allow-run-as-root -np 4 ./sum_mpi

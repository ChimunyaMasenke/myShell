/*int main(int ac, char **av){
	(void)ac;
	int status;
	//Use a loop!!
	if (fork() == 0){
		//replacing the current process image with a new process image
		//v for "vector", p for "path".
		//Takes an array of arguments and uses PATH to find the executable.
		//		char **av = {"ls", "-la", NULL};
		//		execvp("ls", av);
		execvp(av[1], av + 1);
	}

	wait(&status);
	return EXIT_SUCCESS;
}*/

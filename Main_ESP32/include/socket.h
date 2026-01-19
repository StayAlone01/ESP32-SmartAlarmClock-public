#ifndef SOCKET_H
#define SOCKET_H

#define SOCKET_BUFFER_SIZE 1024 // Buffer size for socket communication
#define SOCKET_PORT 40934 // Port for communication, just a random port

/**
 * @brief Start the socket listener task.
 * 
 * This function creates a socket and listens for incoming connections. When a connection is
 * accepted, it sends a welcome message to the client and then closes the connection.
 * 
 * @param pvParameters Pointer to the parameters passed to the task (can be NULL).
 */
void startSocketListenerTask(void *pvParameters);

#endif
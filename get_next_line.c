#include "get_next_line.h"

char    *extract_line(char *storage)
{
    char    *line;
    int i;

    i = 0;
    if (!storage || !storage[i])
        return (NULL);
    while (storage[i] && storage[i] != '\n')
        i++;
    line = malloc(i + 2);
    if (!line)
        return (NULL);
    i = 0;
    while (storage[i] && storage[i] != '\n')
    {
        line[i] = storage[i];
        i++;
    }
    if (storage[i] == '\n')
        line[i++] = '\n';
    line[i] = '\0';
    return (line);
}

char    *update_storage(char *storage)
{
    int i;
    int j;
    char    *new_storage;

    i = 0;
    if (!storage)
        return (NULL);
    while (storage[i] && storage[i] != '\n')
        i++;
    if (!storage[i])
    {
        free(storage);
        return (NULL);
    }
    if (storage[i] == '\n')
        i++;
    new_storage = malloc(ft_strlen(storage) - i + 1);
    j = 0;
    while (storage[i])
        new_storage[j++] = storage[i++];
    new_storage[j] = '\0';
    free(storage);
    return (new_storage);
}

char	*ft_free_and_join(char *storage, char *buffer)
{
	char	*temp;

	temp = ft_strjoin(storage, buffer);
	free(storage);
	return (temp);
}

char    *read_and_store(int fd, char *storage)
{
    char *buffer;
    int          bytes_read;

    if (!storage)
        storage = ft_strdup("");
    buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
    if (!buffer)
        return (NULL);
    bytes_read = 1;
    while (!ft_strchr(storage, '\n') && bytes_read != 0)
    {
        bytes_read = read(fd, buffer, BUFFER_SIZE);
        if (bytes_read == -1)
        {
            free(buffer);
            free(storage);
            return (NULL);
        }
        buffer[bytes_read] = '\0';
        storage = ft_free_and_join(storage, buffer);
    }
    free(buffer);
    return (storage);
}

char    *get_next_line(int fd)
{
    static  char *storage;
    char    *line;

    if (fd < 0 || BUFFER_SIZE <= 0)
        return (NULL);
    storage = read_and_store(fd, storage);
    if (!storage)
        return (NULL);
    line = extract_line (storage);
    storage = update_storage(storage);
    return (line);
}
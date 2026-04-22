// Queue.h

#ifndef QUEUE_H
#define QUEUE_H

const int MAX_QUEUE_SIZE = 100;

template <class T> class Queue {
private:
  T *queue;
  int size;

public:
  Queue();
  ~Queue();

  void push(T);
  T pop();
  T peek();
  bool isEmpty();
};

#endif

template <class T> Queue<T>::Queue() { queue = new T[MAX_QUEUE_SIZE]; }

template <class T> Queue<T>::~Queue() { delete[] queue; }

template <class T> void Queue<T>::push(T element) {
  queue.push_back(element);
  size++;
}

template <class T> T Queue<T>::pop() {
  if (isEmpty())
    return -1;

  T poppedElement = queue.pop(0);
  size--;

  return poppedElement;
}

template <class T> T Queue<T>::peek() {
  if (isEmpty())
    return -1;

  return queue[0];
}

template <class T> bool Queue<T>::isEmpty() { return !size; }

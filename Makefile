CXX = g++
CXXFLAGS = -std=c++11 -Wall

OBJS = Main.o Graph.o Edge.o Vertex.o

dijkstra: $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o dijkstra

Main.o: Main.cpp Graph.h Edge.h Vertex.h
Graph.o: Graph.cpp Graph.h
Edge.o: Edge.cpp Edge.h
Vertex.o: Vertex.cpp Vertex.h

clean:
	rm -f *.o dijkstra

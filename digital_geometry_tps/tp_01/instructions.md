# Digital geometry: Half-edges and CGoGN library

## Theoritical goals

- Learn to use an external library
- Understand the half-edge mesh structure and the combinatorial map structure
- Handle adjacency relationships

## Practical goals

- Handle the CGoGN library
- Load and display a polygonal mesh
- Display information about mesh elements (faces, edges, vertices, etc)
- Display information about the adjacency of these elements
- Add attributes to various elements of the mesh (vertices and faces)
- Visualize these attributes on the mesh
- Detect and visualize the various connected components of a mesh

## How to start

1. We provide you a starter kit for these practical sessions including code and project management.
You first have to compile the project (including the CGoGN library) using CMake:

```
cmake -S ./ -B ./build -D CMAKE_BUILD_TYPE=Debug
cmake --build ./build -j3
```

2. Once it is done, you will find the executable of this first sessions: "[...]/build/stage/bin/digital_geometry_tps_tp_01"

3. Follow the instructions below and start practicing with CGoGN.
   - You will have to modify the file tp_01_cgogn_module.cpp
   - The portion of code you are expected to write are marked with the following comment:  
   `// Students: TO DO`
   - Replace these commenst with your own code in the corresponding function

## Exercice 0

- Load a mesh and familiarize yourself with the viewer
- Save the mesh in another file (WARNING: the obj export is not implemented yet, use OFF format instead)

## Exercice 1 - General information of the mesh

> See [Basic Types documentation](https://cgogn.github.io/documentation.html#basic-types)

- Load a mesh (argument of command line)
- Display the number of vertices, edges, and faces
- Display the vertices of the mesh (IDs and positions): vertices position are stored in a per-vertex attribute of type Vec3, use
    ```
    auto vertex_position = get_or_add_attribute<Vec3, Vertex>(my_mesh, "position");
    ```
    to gain access to the attribute, and
    ```
    Vec3 my_vertex_position = value<Vec3>(my_mesh, vertex_position, my_vertex);
    ```
    to access the 3D position of a vertex.
- Display the edges (IDs and IDs of vertices of the edge)
- Display the half-edges (IDs and IDs of the vertex of the half-edge)
- Display the faces (IDs and IDs of vertices of the face)

## Exercice 2 - Discover the topology of the mesh (half-edge structure)

>  See [traversal](https://cgogn.github.io/documentation.html#local-traversals) and this [interactive example](https://paulviville.github.io/CMAP) to understand traversals in a (cmap) half-edge structure.
The topological relationships are: phi1/next, phi_1/previous, and phi2/opposite.

Questions marked with *(!)* present a risk in general, what is that risk?

- Load a mesh
- Traverse and display elements of the topology
    - half-edges and adjacency (only display IDs)
        - display the opposite half-edge
        - display the next half-edge (!)
        - display the previous half-edge (!)
        - display the corresponding face of a half edge (!)
    - vertices and adjacency (only display IDs)
        - display the adjacent vertices of a vertex
        - display the half-edges corresponding to a vertex
        - display the faces incident to a vertex
    - Faces and adjacency (only display IDs)
        - display the half-edges corresponding to a face
        - display the adjacent faces to a face

## Exercice 3 - Modify the geometry **(optional)**

> search for transformations in the [Eigen library](https://eigen.tuxfamily.org/index.php?title=Main_Page) on which CGoGN relies for vector math.

- Load a mesh
- Apply an affine transformation (Mat3 or Eigen transformation), hard-coded or passed as argument, on the vertices position
- Save the transformed mesh

## Exercice 4 - Visualization and colors

- Load a mesh
- Color the mesh by addding a random color attribute (use a color stored as a Vec3 or an identifier stored as a Scalar) to vertices or faces
- Display the color attribute using the SurfaceRender module in the side bar

## Exercice 5 - Attributes and colors **(optional)**

- Load a mesh
- Add a vertex attribute storing their degree (use adjacency)
- Add a face attribute storing their area (use the cross product)
- Add a face attribute storing their normal (use the cross product)
- Display those attributes on the mesh using a color map

## Exercice 6 - Assembly time

> Use everything you've done up to that point!

- Load a mesh
- Identify the different connected components of the mesh using different colors
- Add a button to trigger the function to compute the connected component identification in the GUI

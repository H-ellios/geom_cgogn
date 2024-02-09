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

## Exercice 0

- Load a mesh and familiarize yourself with the viewer
- Save the mesh in another file (WARNING: the obj export is not implemented yet)

## Exercice 1 - General information of the mesh

> See [Basic Types documentation](https://cgogn.github.io/documentation.html#basic-types)

- Load a mesh (argument of command line)
- Display the number of vertices, edges, and faces
- Display the vertices of the mesh (IDs and positions)
- Display the edges
- Display the half-edges
- Display the faces

### Exercice 2 - Discover the topology of the mesh (half-edge structure)

>  See [traversal](https://cgogn.github.io/documentation.html#local-traversals) and this [interactive example](https://paulviville.github.io/CMAP) to understand traversals in a (cmap) half-edge structure.
The topological relationships are: phi1/next, phi_1/previous, and phi2/opposite.

Questions marked with *(!)* present a risk, what is that risk?

- Load a mesh
- Traverse and display elements of the topology
    - half-edges and adjacency
        - display the corresponding vertex of a half-edge
        - display the opposite half-edge
        - display the next half-edge (!)
        - display the previous half-edge (!)
        - display the corresponding face of a half edge (!)
    - vertices and adjacency
        - display the adjacent vertices of a vertex
        - display the half-edges corresponding to a vertex
        - display the faces incident to a vertex
    - Faces and adjacency
        - display the half-edges corresponding to a face
        - display the adjacent faces to a face

## Exercice 3 - Modify the geometry **(optional)**

> search for transformations in the [Eigen library](https://eigen.tuxfamily.org/index.php?title=Main_Page) on which CGoGN relies for vector math.

- Load a mesh
- Apply an affine transformation (Mat3 or Eigen transformation), hard-coded or passed as argument, on the vertices position
- Save the transformed mesh

## Exercice 4 - Visualization and colors

- Load a mesh
- Color the mesh by addding a random color attribute to vertices or faces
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

#pragma once

namespace ARCOM8
{
// Each cursor lives on one edge of a single strip. Ties advance B.
template<typename VertexAt, typename WriteTriangle>
inline void Zip(unsigned A, unsigned B, VertexAt Vertex, WriteTriangle Write)
{
    unsigned I = 0, J = 0;
    while (I < A || J < B)
    {
        const bool AdvanceB = J < B && (I == A || (J + 1) * A <= (I + 1) * B);
        // Match the native negative (U,J) winding without changing the diagonal.
        const unsigned Next = AdvanceB ? Vertex(1, J + 1) : Vertex(0, I + 1);
        Write(Vertex(0, I), Next, Vertex(1, J));
        if (AdvanceB) ++J;
        else ++I;
    }
}
}

# Prysm StreamProof Remover

An application developed in C++ for Windows that locates hidden windows during screen sharing—and forces them to be displayed.

The project utilizes the Windows "Display Affinity" mechanism, which is used by certain applications to control whether the content of a window can appear in screen captures or screen shares.
The code is divided into two components:

- **PrySm:** main application, responsible for identifying open windows and checking their status.
- **PrySmPayload:** Native component responsible for changing the window state.

**Project intended for educational purposes and expressly authorized testing.**

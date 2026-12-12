// This header file declares the functions for registering and unregistering the
// types used by the WebRTC module in the engine. It provides the interface for
// adding and removing the WebRTC related classes, such as WebRTCPeerConnection,
// WebRTCDataChannel, and WebRTCMultiplayer.
#ifndef WEBRTC_REGISTER_TYPES_H
#define WEBRTC_REGISTER_TYPES_H

void register_webrtc_types();
void unregister_webrtc_types();

#endif // WEBRTC_REGISTER_TYPES_H

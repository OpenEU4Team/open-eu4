#pragma once

inline CServer *CSession::AccessServer()
{
    return this->_pServer;
}

inline void CSession::SetBetweenCommandsCallback(void *context, void (*callback)(void *))
{
    this->_pBetweenCommandsUserData = context;
    this->_pBetweenCommandsFunc = callback;
}

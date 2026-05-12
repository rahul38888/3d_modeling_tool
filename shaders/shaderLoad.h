GLuint shaderProgID;

/*GLuint makeVertShader(const char * code){
    GLuint vertexShaderID = glCreateShader(GL_VERTEX_SHADER);
    glShaderSource (vertexShaderID,1,(const GLchar**)&code,NULL);
    glCompileShader(vertexShaderID);
    return vertexShaderID;
}

GLuint makeFragShader(const char * code){
    GLuint fragmentShaderID = glCreateShader(GL_FRAGMENT_SHADER);
    glShaderSource (fragmentShaderID,1,(const GLchar**)&code,NULL);
    glCompileShader(fragmentShaderID);
    return fragmentShaderID;
}

GLuint makeShaderProgram(GLuint vertID, GLuint fragID){
    GLuint shaderID = glCreateProgram();
    glAttachShader(shaderID, vertID);
    glAttachShader(shaderID, fragID);
    glLinkProgram(shaderID);
    return shaderID;
}

void loadShader(){
    char *vertShaderCode = readShaderFile("vertexShader.vsh");
    char *fragShaderCode = readShaderFile("fragmentShader.fsh");

    GLuint vertShaderID = makeVertShader(vertShaderCode);
    GLuint fragShaderID = makeFragShader(fragShaderCode);
    shaderProgID = makeShaderProgram(vertShaderID, fragShaderID);

    glUseProgram(shaderProgID);
}

void deleteShader(){
    glDeleteShader(shaderProgID);
}
*/












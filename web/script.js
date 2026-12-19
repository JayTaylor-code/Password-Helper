* {
    box-sizing: border-box;
}

body {
    margin: 0;
    padding: 20px;

    font-family: Arial, sans-serif;

    background-color: #f2f2f2;
    color: #222;
}

.container {
    max-width: 650px;
    margin: 40px auto;
    padding: 30px;

    background-color: white;

    border-radius: 12px;

    box-shadow: 0 4px 15px rgba(0, 0, 0, 0.15);
}

h1 {
    text-align: center;
    margin-bottom: 30px;
}

h2 {
    margin-top: 0;
}

.section {
    margin-top: 25px;
    padding: 20px;

    border: 1px solid #ddd;
    border-radius: 8px;
}

label {
    display: block;

    margin-top: 12px;
    margin-bottom: 6px;

    font-weight: bold;
}

input {
    width: 100%;

    padding: 12px;

    font-size: 16px;

    border: 1px solid #aaa;
    border-radius: 6px;
}

button {
    width: 100%;

    margin-top: 15px;
    padding: 12px;

    font-size: 16px;
    font-weight: bold;

    border: none;
    border-radius: 6px;

    cursor: pointer;
}

button:hover {
    opacity: 0.85;
}

.output {
    margin-top: 8px;
    padding: 12px;

    background-color: #eee;

    border-radius: 6px;

    word-break: break-all;

    font-family: monospace;
}

.error {
    margin-top: 15px;

    color: #b00020;

    font-weight: bold;
}

.hidden {
    display: none;
}

#copyPassword {
    margin-top: 10px;
}
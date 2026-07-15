const express = require('express');
const app = express();
const users = require('./dummy_data.json');

app.get('/html/users', (req, res) => {

    const html = `
    <ol>
        ${users.map(user => `<li>${user.first_name}</li>`).join('')}
    </ol>
    `;

    res.send(html);
});

app.get("/users/:id", (req, res) => {
    const id = req.params.id;
    const user = users.find((user) => user.id === parseInt(id));
    res.send(user);
});

app.get("/user/:id", (req, res) => {
    const id = req.params.id;

    res.send("User details");
});

app.get('/json/users', (req, res) => {
    res.json(users);
});

app.get('/users', (req, res) => {

    res.json("users successful");
});
app.post('/signup', (req, res) => {

    res.json("signup successful");
});
app.patch('/update', (req, res) => {

    res.json("update successful");
});
app.delete('/delete', (req, res) => {
    res.json("delete successful");
});


app.listen(3000, () => {

    console.log('Server is running on port 3000');
});
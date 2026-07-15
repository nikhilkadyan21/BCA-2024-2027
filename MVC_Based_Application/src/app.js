const express = require('express');
const mongoose = require('mongoose');
const bodyParser = require('body-parser');

const app = express();

mongoose.connect('mongodb+srv://Backend:NIKKDN123@backend.dwv5lxc.mongodb.net/Kadyan');

app.set('view engine', 'ejs');

app.use(bodyParser.urlencoded({extended : ture}));

// routes

const bookRoutes = require('/routes/book_routes');
const authorRoutes = require('/routes/author_routes');
const author = require('../models/author');

app.use('/books',bookRoutes);
app.use('/authors',authorRoutes);

app.listen(1001,() => {
    console.log('Server is running on port 1001');
});
const mongoose = require('mongoose');

const bookSchema = new mongoose.Schema({
    tittle : String,
    price : Number,
    author : string
});

module.exports = mongoose.model('Book', bookSchema);
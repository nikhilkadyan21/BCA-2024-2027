const Books = require('../models/Books');

// Get all Books
exports.getBooks = async (req,res) => {

    const Books = await Books.find();

    res.render = ('books', {Books});
};

// add books
exports.addBook = async (req,res) => {

    await Books.create(req.body);

    req.redirect('/books');

};
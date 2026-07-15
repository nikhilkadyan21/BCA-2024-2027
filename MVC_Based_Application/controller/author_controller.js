const author = require('../models/author');
const Authors = require('../models/author');

// Get all authors
exports.getAuthors = async (req,res) => {

    const authors = await author.find();

    res.render('authors', {Authors});

};

// Add authors
exports.addbooks = async (req,res) => {

    await auhtors.create(req.body);

    res.redirect('/authors');

};
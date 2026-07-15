const mongoose = require('mongoose');

const authorSchema = mongoose.Schema({
    tittle : String,
    age : Number
});

module.exports = mongoose.model('Author', authorSchema);
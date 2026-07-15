  const express = require('express');
  const router = express.Router();
  const bcrypt = require('bcryptjs');
  const multer = require('multer');
  const Admin = require('../models/Admin');
  const Project = require('../models/Project');
  
  const storage = multer.diskStorage({
      destination: './public/uploads/',
      filename: (req, file, cb) => {
          cb(null, Date.now() + file.originalname);
      }
  });
  const upload = multer({ storage });
  
  function isLoggedIn(req, res, next) {
      if(req.session.adminId) {
          next();
      } else {
          res.redirect('/admin/login');
      }
  }

router.get('/login', (req, res) => {
    res.render('login');
});
router.post('/login', async (req, res) => {
    const { username, password } = req.body;

    const admin = await Admin.findOne({ username });

    if(admin && await bcrypt.compare(password, admin.password)) {
        req.session.adminId = admin._id;
        res.redirect('/admin/dashboard');
    } else {
        res.send('Invalid Credentials');
    }
});
router.get('/dashboard', isLoggedIn, async (req, res) => {
    const projects = await Project.find();
    res.render('dashboard', { projects });
});

router.get('/add-project', isLoggedIn, (req, res) => {
    res.render('addProject');
});
router.post('/add-project', isLoggedIn, upload.single('image'), async (req, res) => {

    const newProject = new Project({
        title: req.body.title,
        description: req.body.description,
        github: req.body.github,
        image: req.file.filename
    });

    await newProject.save();

    res.redirect('/admin/dashboard');
});

router.get('/delete/:id', isLoggedIn, async (req, res) => {
    await Project.findByIdAndDelete(req.params.id);
    res.redirect('/admin/dashboard');
});

module.exports = router;
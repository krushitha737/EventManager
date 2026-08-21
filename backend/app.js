const express = require('express');
const sqlite3 = require('sqlite3');
const{ initializeDatabase } = require('./db'); 
const app = express();
const port = 3000;


//initialize database
initializeDatabase();


// Connect to SQLite database
const db = new sqlite3.Database('./mydatabase.db', (err) => {
    if (err) {
        console.log(err.message);
    } else {
        console.log('Connected to the SQLite database.');
    }
});


// Middleware to parse request body as JSON
app.use(express.json());


app.get('/', (req, res) => {
    res.send('Welcome to the Student');
}); 


// Get all Students
app.get('/students', (req, res) => {
     console.log(req.body); 
    db.all('SELECT * FROM students', [], (err, rows) => {
        if (err) {
            return console.error(err.message);
        }
        res.json(rows);
    });
});


// Get a single student by id
app.get('/students/:id', (req, res) => {
    const id = req.params.id;
    db.all('SELECT * FROM students WHERE id = ?', [id], (err, row) => {
        if (err) {
            return console.error(err.message);
        }
        res.json(row);
    });
});


// Create a new student
app.post('/students', (req, res) => {
    const{ name, age, grade } = req.body;
    db.run('INSERT INTO students (name, age, grade) VALUES (?, ?, ?)', [name, age, grade], function (err) {
        if (err) {
            return console.error(err.message);
        }
        res.status(201).json({ id:this.lastID });
    });
});


// Update a student
app.put('/students/:id', (req, res) => {
    const id = req.params.id;
    const{ name, age, grade } = req.body;
    db.run('UPDATE students SET name = ?, age = ?, grade = ? WHERE id = ?', [name, age, grade, id], function (err) {
        if (err) {
            return console.error(err.message);
        }
        res.json({ updatedID:id });
    });
});


// Delete a student
app.delete('/students/:id', (req, res) => {
    const id = req.params.id;
    db.run('DELETE FROM students WHERE id = ?', id, function (err) {
        if (err) {
            return console.error(err.message);
        }
        res.json({ deletedID:id });
    });
});


app.listen(port, () => {
    console.log(`Server running at http://localhost:${port}`);
});

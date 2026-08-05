<?php

if ($_POST['username']=='Elhoot' and $_POST['password']=='1234567'){
    header('location: index.html');
}else{
    header('location: error.html');
}

?>
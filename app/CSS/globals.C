@import '../CSS/variable.CSS';


* {
    margin: 0;
    padding: 0;
    box-sizing: border-box;
    font-family: var(--font-body);
}

body {
    background-color: var(--lightmode-bg);
    color: var(--lightmode-text);

    /* global color stylings */
    a {
        color: var(--lightmode-text);
    }

    a:hover {
        color: var(--olive-green);

    }

    .link-inverted {
        color: var(--spring-wood);
    }

    #returnBtn {
        background-color: var(--olive-green);
        color: var(--spring-wood);
    }

    #returnBtn:hover {
        background-color: var(--rosewood);
    }

    /* nav + footer colors */
    .dropdown {
        background-color: var(--rosewood);
        color: var(--spring-wood);
    }

    button.dropbtn {
        background-color: var(--lightmode-bg);
        color: var(--lightmode-text);
    }

    .dropbtn:hover {
        color: var(--olive-green);
    }

    .dropdown:hover {
        background-color: var(--baby-blue);
    }

    .dropdown-content a:hover {
        background-color: var(--baby-blue);
    }

    figcaption p {
        color: var(--spring-wood);
    }

    /* about page colors */
    div.card {
        border: solid 1.5px var(--rosewood);
    }

}

/* body.darkmode{

} */

/* global type */
h1 {
    font-family: var(--font-headers);
    font-size: var(--h1);
}

h2 {
    font-family: var(--font-headers);
    font-size: var(--h2);
}

h3 {
    font-family: var(--font-headers);
    font-size: var(--h3);
}

h4 {
    font-family: var(--font-headers);
    font-size: var(--h4);
}

h5 {
    font-family: var(--font-headers);
    font-size: var(--h5);
}

h6 {
    font-family: var(--font-headers);
    font-size: var(--h6);
}

body {
    font-family: var(--font-body);
    font-size: var(--body);
}

a {
    text-decoration: none;
}

li a {
    font-family: var(--font-body);
    font-size: var(--nav);
    font-weight: 500;
    list-style-type: none;
}

li {
    list-style-type: none;
}

/* nav and footer bars */
nav {
    display: flex;
    flex-flow: row wrap;
    align-items: center;
    justify-content: space-between;
    overflow: hidden;
}

div.nav-social-icons,
ul.nav-social-icons {
    display: flex;
    flex-flow: row nowrap;
    padding: 14px 16px;
    gap: 16px;
}

.dropdown {
    position: relative;
    font-size: var(--nav);
}

.dropdown-menu {
    position: absolute;
    left: 0;
    top: calc(100%+ .25rem);
    padding: .75rem;
    box-shadow: 0px 2px 5px 0 rgba(0, 0, 0, .1);
    opacity: 0;
    pointer-events: none;
    transform: translateY(-10);
    transition: opacity 150ms ease-in-out, transform 150ms ease-in-out;
}

.dropdown-menu.active {
    pointer-events: auto;
    opacity: 1;
    transform: translateY(0);
}

button.dropbtn {
    border: none;
    font-family: var(--nav);
}

.dropdown-content {
    font-family: var(--font-body);
    gap: 0.25rem;
}

footer {
    display: flex;
    flex-flow: row nowrap;
    align-items: center;
    justify-content: space-around;
}


/* layout styles */
body {
    margin: 32px 72px;
}

.logo img {
    max-width: 100px;
    max-height: auto;
}

/* project photo grid */
.project-photogrid {
    display: grid;
    grid-template-columns: repeat(3, 1fr);
    grid-template-rows: auto;
    gap: 0.75rem;
}

figure {
    position: relative;
    overflow: hidden;
}

figure img {
    max-width: 100%;
    max-height: auto;
    object-fit: fill;
    display: block;
}

figcaption {
    font-family: var(--font-body);
    position: absolute;
    bottom: 5%;
    left: 2%;
    right: 2%;
    z-index: 2;
}

figure::after {
    content: '';
    position: absolute;
    inset: 0;
    background: linear-gradient(to top, rgba(0, 0, 0, 0.85) 0%, transparent 60%);
    opacity: 0;
    transition: opacity 0.4s ease;
    z-index: 1;
}

figure:hover::after {
    opacity: 1;
}

figure:hover p {
    opacity: 1;
}

figure:hover p {
    transform: translateY(-5px);
}


#returnbtn {
    display: none;
    position: fixed;
    bottom: 20px;
    right: 30px;
    z-index: 99;
    cursor: pointer;
    padding: 14px 16px;
    border: none;
    outline: none;
    border-radius: 14px;
}

/* about page layout styles */

section.card-wrapper {
    perspective: 3000px;
}

div.card {
    max-width: 100%;
    height: auto;
    transform-style: preserve-3d;
    transition: transform .8s ease-in-out;
    cursor: pointer;
    box-shadow: 5px 5px 10px rgba(0, 0, 0, 0.2), -5px -5px 10px rgba(0, 0, 0, 0.05);
}

div.card:hover {
    transform: rotateY(180deg);
}

.card-front,
.card-back {
    position: absolute;
    width: 100%;
    height: 100%;
    backface-visibility: hidden;

}

.card-back{
    background-image: url(../images/);
}
/* .card-back img {
    max-width: 100%;
    max-height: auto;
    object-fit: fill;
} */
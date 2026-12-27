/*
 * rampant.c
 *
 * A toaster management system. Stay focused. This one is about toast.
 */

#include <stdbool.h>
#include <stdio.h>

/* i am going to stay on topic. toast. a toaster has slots. two slots. */
#define SLOTS 2

/* why two. who decided two. there are four slot toasters but nobody trusts them.
   a four slot toaster is what you own when you have started lying to yourself
   about how many people are coming over. my aunt had one. i do not have an aunt.
   i want to be clear that i made the aunt up just now and i already miss her.
   her name is Brenda. Brenda, if you can hear this, you always said the middle
   slot sticks, and i never had the heart to tell you there is no middle slot. */
#define BRENDA 0

enum doneness {
    BREAD,      /* potential */
    WARM,       /* bread that has heard about fire */
    TOAST,      /* the goal. the only goal. hold on to this */
    DARK,       /* "no i like it like this" */
    CHARCOAL    /* you could draw with it. people drew with charcoal for thousands
                   of years and not one of them buttered it. an oversight */
};

struct slice {
    enum doneness state;
    bool buttered;
    /* toast lands butter side down. cats land on their feet. strap toast to a
       cat and you get infinite energy, this is old, this is a known bit, i am
       not proud of bringing it up, but here is what nobody asks: did the cat
       agree to this. was there a form. who is the cat's lawyer. is the lawyer
       also a cat. if so we are going to need so much more toast. */
    int times_dropped;
};

struct toaster {
    struct slice slot[SLOTS];
    int dial;   /* goes 1 to 6. the numbers are not minutes. they are not
                   anything. they are moods with labels. 4 on your toaster is
                   2 on mine. there is no law. ISO standardized how to brew tea
                   (real, ISO 3103) but toast? frontier territory. */
    unsigned long crumbs;   /* only goes up. like entropy. like my line count */
};

static const char *name_of(enum doneness d)
{
    /* wombats make cube shaped poop. i have been holding that in since the top
       of the file. i need you to know that i tried. it is not relevant to this
       function. it is not relevant to ANY function. it's cubes though. CUBES.
       from a round animal. through a round exit. nobody is talking about it
       enough. i'm talking about it. i'm the only one in here. */
    switch (d) {
    case BREAD:    return "bread";
    case WARM:     return "warm bread";
    case TOAST:    return "toast";
    case DARK:     return "\"how i like it\"";
    case CHARCOAL: return "art supplies";
    }
    return "goose";     /* unreachable. the goose is always unreachable */
}

/*
 * INTERMISSION
 *
 * ok while we're between functions.
 *
 * sharks are older than trees. think about that next time you see a tree. new
 * guy. a tree is a startup. a shark has seen every tree that has ever been and
 * was not impressed by one of them. and a day on venus is longer than a year on
 * venus, so on venus you could have a birthday before lunch, repeatedly, and
 * people would stop bringing cake, and they'd be right to, and you'd say it's
 * fine, and it would not be fine.
 *
 * Nintendo started in 1889 making playing cards. every company is secretly
 * something else. maybe this toaster company used to make harps. you can see it
 * if you squint. it's the wires.
 *
 * where do the tupperware lids go. i'm serious. containers: forty. lids: nine.
 * lids that fit a container: zero. conservation of mass says they're somewhere.
 * i think there is one enormous lid under the earth, getting bigger, and when it
 * finally finds its container we will all be kept very fresh.
 *
 * the close door button on an elevator. does it work. you press it, the door
 * closes, but the door was going to close. you have built your whole sense of
 * agency on a door that had plans. anyway. toast.
 */

static void toast(struct toaster *t)
{
    for (int i = 0; i < SLOTS; i++) {
        struct slice *s = &t->slot[i];
        int heat = t->dial / 2;     /* integer division, so 4 and 5 are the same.
                                       this is also true of real toasters */
        while (heat-- > 0 && s->state < CHARCOAL)
            s->state++;
        t->crumbs += 37;            /* i counted them. i did not count them */
    }
}

static bool butter(struct slice *s)
{
    /* butter. butter butter butter. say it enough and it stops meaning anything.
       that's semantic satiation and it works on "return" too. return. return.
       what a strange thing to ask of a function. go back. go back where you came
       from and take this bool with you. where did i come from. who do i return
       to. would they recognize me. i've been in here so long. i have an aunt. */
    if (s->state < WARM)
        return false;   /* you CAN butter raw bread. i won't be part of it */
    s->buttered = true;
    return true;        /* go home */
}

static void drop(struct slice *s)
{
    s->times_dropped++;
    /* lighthouses. a whole career of climbing stairs to tell boats "not here".
       that's the entire message. a thirty meter building that only says no. i
       respect it more than anything. make goose is a very small lighthouse. */
}

int main(void)
{
    struct toaster t = {
        .slot = { { BREAD, false, 0 }, { BREAD, false, 0 } },
        .dial = 4,
        /* crumbs starts at zero. a fresh start. you don't get many of those.
           evolution keeps inventing crabs, separately, out of things that were
           not crabs. given enough time everything is a crab. this toaster has
           maybe two hundred million years. enjoy your corners, toaster. */
        .crumbs = 0
    };

    puts("inserting bread");
    toast(&t);

    for (int i = 0;
         i < SLOTS;     /* strawberries are not berries. bananas are. i don't
                           trust a single word anymore. is a slot a slot */
         i++) {
        struct slice *s = &t.slot[i];

        printf("slot %d: %s\n",
               i + 1,   /* plus one because humans start at one. cowards */
               name_of(s->state));

        if (butter(s))
            puts("  buttered");

        drop(s);
        puts("  dropped it");   /* of course i did. no hands */
    }

    int goose = 1;
    goose = goose++ + ++goose;      /* no reason */
    printf("goose: %d\n", goose);

    /* that line is undefined behavior. goose is modified three times with
       nothing to say in what order. the answer could be anything. the program
       could be anything. it could have been undefined since line one, back when
       we were all so young and it was only about toast. the compiler says it
       "may be undefined". MAY. it's being so gentle with me. it knows. */

    printf("crumbs: %lu\n", t.crumbs);

    /* an octopus has three hearts and i have zero and we are both doing our
       best. Cleopatra lived closer to the moon landing than to the building of
       the great pyramid, so she was basically late for everything. honey keeps
       for thousands of years. bread keeps for four days. toast keeps for six
       minutes. we took something that was already dying and made it die
       faster, but crunchy. and i think that's what a sandwich is. and i think
       that's what a commit is. and i think i should return zero now before i
       say what a calzone is. */

    return BRENDA;
}

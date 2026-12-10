#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    int matchID;
    char team1[50];
    char team2[50];
    char winner[50];

    struct Node *left;
    struct Node *right;
};

int matchCount = 0;
int teamsRegistered = 0;
char teams[8][50];

struct Node* createNode(char t1[], char t2[]) {

    struct Node *newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->matchID = ++matchCount;

    strcpy(newNode->team1, t1);
    strcpy(newNode->team2, t2);
    strcpy(newNode->winner, "Not Decided");

    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* insertMatch(struct Node *root,
                         char t1[], char t2[]) {

    if (root == NULL)
        return createNode(t1, t2);

    if (root->left == NULL)
        root->left = createNode(t1, t2);

    else if (root->right == NULL)
        root->right = createNode(t1, t2);

    else
        printf("Node already has two children!\n");

    return root;
}
void preorder(struct Node *root) {

    if (root == NULL)
        return;

    printf("Match %d: %s vs %s\n",
           root->matchID, root->team1, root->team2);

    preorder(root->left);
    preorder(root->right);
}

void inorder(struct Node *root) {

    if (root == NULL)
        return;

    inorder(root->left);

    printf("Match %d: %s vs %s\n",
           root->matchID, root->team1, root->team2);

    inorder(root->right);
}

void postorder(struct Node *root) {

    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);

    printf("Match %d: %s vs %s\n",
           root->matchID, root->team1, root->team2);
}

void displayMatches(struct Node *root) {

    if (root == NULL) {
        printf("Create tournament first!\n");
        return;
    }

    printf("\n========== TOURNAMENT MATCHES ==========\n");
    inorder(root);
}

struct Node* createTournament() {

    matchCount = 0;

    struct Node *root;


    root = createNode("Waiting for Match 5 Winner",
                      "Waiting for Match 6 Winner");

    root->left = createNode("Waiting for Match 1 Winner",
                            "Waiting for Match 2 Winner");

    root->right = createNode("Waiting for Match 3 Winner",
                             "Waiting for Match 4 Winner");

    root->left->left =
        createNode(teams[0], teams[1]);

    root->left->right =
        createNode(teams[2], teams[3]);

    root->right->left =
        createNode(teams[4], teams[5]);

    root->right->right =
        createNode(teams[6], teams[7]);

    return root;
}

struct Node* findMatch(struct Node *root, int id) {

    if (root == NULL)
        return NULL;

    if (root->matchID == id)
        return root;

    struct Node *found;

    found = findMatch(root->left, id);

    if (found != NULL)
        return found;

    return findMatch(root->right, id);
}

int teamsAvailable(struct Node *node) {

    if (strcmp(node->team1, "Not Decided") == 0 ||
        strcmp(node->team2, "Not Decided") == 0)
        return 0;

    if (strncmp(node->team1, "Waiting", 7) == 0 ||
        strncmp(node->team2, "Waiting", 7) == 0)
        return 0;

    return 1;
}

void enterResult(struct Node *root) {

    int id, choice;

    if (root == NULL) {
        printf("Create tournament first!\n");
        return;
    }

    printf("\nEnter Match ID: ");
    scanf("%d", &id);

    struct Node *match = findMatch(root, id);

    if (match == NULL) {
        printf("Invalid Match ID!\n");
        return;
    }

    if (!teamsAvailable(match)) {
        printf("Teams are not available for this match yet!\n");
        return;
    }

    if (strcmp(match->winner, "Not Decided") != 0) {
        printf("Result already entered!\n");
        return;
    }

    printf("\n%s vs %s\n", match->team1, match->team2);

    printf("1. %s\n", match->team1);
    printf("2. %s\n", match->team2);

    printf("Select Winner: ");
    scanf("%d", &choice);

    if (choice == 1)
        strcpy(match->winner, match->team1);

    else if (choice == 2)
        strcpy(match->winner, match->team2);

    else {
        printf("Invalid choice!\n");
        return;
    }

    printf("\nWinner: %s\n", match->winner);

    if (match->matchID >= 4 && match->matchID <= 7) {

        int parentID = (match->matchID - 1) / 2;
        struct Node *parent = findMatch(root, parentID);

        if (parent != NULL) {

            if (match->matchID % 2 == 0)
                strcpy(parent->team1, match->winner);

            else
                strcpy(parent->team2, match->winner);
        }
    }
    if (match->matchID == 2 || match->matchID == 3)
{
    struct Node *finalMatch = findMatch(root, 1);

    if (match->matchID == 2)
        strcpy(finalMatch->team1, match->winner);

    else
        strcpy(finalMatch->team2, match->winner);

    printf("Winner successfully advanced to Final!\n");
}
}

void displayWinner(struct Node *root) {

    if (root == NULL) {
        printf("Tournament not created!\n");
        return;
    }

    if (strcmp(root->winner, "Not Decided") == 0) {
        printf("\nFinal match is not completed yet!\n");
        return;
    }

    printf("\n================================\n");
    printf("TOURNAMENT WINNER: %s\n", root->winner);
    printf("================================\n");
}

void freeTree(struct Node *root) {

    if (root == NULL)
        return;

    freeTree(root->left);
    freeTree(root->right);

    free(root);
}

int main() {

    struct Node *root = NULL;

    int choice, i;

    do {

        printf("\n====================================\n");
        printf("   TOURNAMENT MANAGEMENT SYSTEM\n");
        printf("====================================\n");

        printf("1. Register Teams\n");
        printf("2. Create Tournament\n");
        printf("3. Display Matches\n");
        printf("4. Preorder Traversal\n");
        printf("5. Inorder Traversal\n");
        printf("6. Postorder Traversal\n");
        printf("7. Enter Match Result\n");
        printf("8. Display Tournament Winner\n");
        printf("0. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:

                if (root != NULL) {
                    printf("Tournament already created!\n");
                    break;
                }

                if (teamsRegistered) {
                    printf("Teams already registered!\n");
                    break;
                }

                printf("\nEnter Details of 8 Teams:\n");

                for (i = 0; i < 8; i++) {

                    printf("Enter Team %d Name: ", i + 1);
                    scanf(" %49[^\n]", teams[i]);
                }

                teamsRegistered = 1;

                printf("\nTeams Registered Successfully!\n");

                break;

            case 2:

                if (!teamsRegistered) {
                    printf("Register teams first!\n");
                    break;
                }

                if (root != NULL) {
                    printf("Tournament already created!\n");
                    break;
                }

                root = createTournament();

                printf("\nTournament Created Successfully!\n");
                printf("Total Matches: 7\n");

                break;

            case 3:
                displayMatches(root);
                break;

            case 4:
                printf("\nPREORDER TRAVERSAL:\n");
                preorder(root);
                break;

            case 5:
                printf("\nINORDER TRAVERSAL:\n");
                inorder(root);
                break;

            case 6:
                printf("\nPOSTORDER TRAVERSAL:\n");
                postorder(root);
                break;

            case 7:
                enterResult(root);
                break;

            case 8:
                displayWinner(root);
                break;

            case 0:
                printf("\nThank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while (choice != 0);

    freeTree(root);

    return 0;
}

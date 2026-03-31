#include <iostream>

using namespace std;
class Auteur{
private:
    string nom;
    bool prime;
public:
    Auteur(string n,bool P=false):nom(n),prime(p){}
    string getNom()const {
    return nom;}
    bool getPrix()const{
    return prime;}
    Auteur(Auteur const&)=delete;
    Auteur& operator=(const Auteur&)=delete;
};
class Oeuvre{
private:
    string titre;
    const Auteur&auteur;
    string langue;
public:
    Oeuvre(string t,const Auteur&a,string l):titre(t),auteur(a),langue(l){}
    string getTitre() const{
    return titre;
    }
    const Auteur& getAuteur()const{
    return auteur;
    }
    string getLangue()const{
    return langue;
    }
    void affiche(){
    cout<<titre<<" , "<<auteur.getNom()<<" en "<<langue<<endl;
    }
    ~Oeuvre(){
    cout<<"l\'oeuvre \""<<titre<<" , "<<auteur.getNom()<<" en "<<langue<<" n'est plus disponible"<<endl;}
    Oeuvre(oeuvre const &)=delete;
};
class Exemplaire{
private:
    Oeuvre & oeuvre;
public:
    Exemplaire(const Oeuvre&X):oeuvre(X){
    cout<<"Nouvel exemplaire de ";
    oeuvre.affiche();
    cout<<endl;}
    Exemplaire(const Exemplaire & E):oeuvre(E.oeuvre){
    cout<<"copie d'un exemplaire de ";
    oeuvre.affiche();
    cout<<endl; }
    ~Exemplaire(){
    cout<<"un exemplaire de \" ";
    oeuvre.affiche();
    cout<<" \" a ete jete!"<<endl;
    }
    const oeuvre & getOeuvre()const{
    return oeuvre;
    }
    void affiche(){
    cout<<"Exemple de: ";
    oeuvre.affiche();
    }
};
class Bibliotheque{
private:
    string nom;
    Vector<Exemplaire*>exemplaires;
public:
    Bibliotheque(string n):nom(n){
    cout<<" la bibliotheque"<<nom<<" est ouverte !"<<endl;
    }
    string getNom() const{
        return nom;
    }
    void stocker(const Oeuvre& o,int n=1)
    {
        for(int i=0,i<n,i++){
            exemplaires.pushback(new Exemplaire(0));
        }
    }
    void lister_exemplaires (string l=" ")const{
    int n=0;
    for(int i=0;i<exemplaires.size;i++)
    {
        if(&exemplaires[i].getOeuvre().getLangue()==l)
        {
            n++;
        }
        else {cout<<get.Oeuvre<<endl;}

    }

    }
};
int main()
{
    cout << "Hello world!" << endl;
    return 0;
}

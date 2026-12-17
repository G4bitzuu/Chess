# Chess
Core C++ for Chess Logic:piece movement rules,path-blocking validation,board preparation and check/checkmate detection

I used std::array for automatic stack memory managment,eliminating the need for manual allocation and deallocation.The project leverages OOP and polymorphism:Piece is an abstract base class that cannot be instantiated directly,while Pawn,Rook,Knight,Queen,Bishop and King inherit from it.By marking methods as virtual,the program uses dynamic dispatch to resolve whice piece;s behavior to execute at runtime rather than compile time.I also used AI tools for code review and fixing minor bugs.

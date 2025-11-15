// Generated from c:/Users/Dipit/OneDrive - BUET/Coding/CSE_310_Compiler_Lab/offline3/antlr4-resources/C2105050Parser.g4 by ANTLR 4.13.1

    #include <iostream>
    #include <fstream>
    #include <string>
    #include <cstdlib>
    #include "C2105050Lexer.h"
    #include <antlr4-runtime.h>
    #include "headers/2105050_InputHandler.hpp"
    #include "headers/2105050_SymbolTable.hpp"
    #include "headers/2105050_SymbolInfo.hpp"
    using namespace std;
    using namespace antlr4::misc;
    extern ofstream parserLogFile;
    extern ofstream errorFile;
    extern ofstream myLogFile;
    extern ofstream myErrorFile;
    extern SymbolTable *symbolTable;
    extern InputHandler *inputHandler;
    extern int syntaxErrorCount;
    extern int lineCount;
    extern int DEBUG;
   

import org.antlr.v4.runtime.atn.*;
import org.antlr.v4.runtime.dfa.DFA;
import org.antlr.v4.runtime.*;
import org.antlr.v4.runtime.misc.*;
import org.antlr.v4.runtime.tree.*;
import java.util.List;
import java.util.Iterator;
import java.util.ArrayList;

@SuppressWarnings({"all", "warnings", "unchecked", "unused", "cast", "CheckReturnValue"})
public class C2105050Parser extends Parser {
	static { RuntimeMetaData.checkVersion("4.13.1", RuntimeMetaData.VERSION); }

	protected static final DFA[] _decisionToDFA;
	protected static final PredictionContextCache _sharedContextCache =
		new PredictionContextCache();
	public static final int
		LINE_COMMENT=1, BLOCK_COMMENT=2, STRING=3, WS=4, DO=5, BREAK=6, CONTINUE=7, 
		IF=8, ELSE=9, FOR=10, WHILE=11, PRINTLN=12, RETURN=13, INT=14, FLOAT=15, 
		VOID=16, LPAREN=17, RPAREN=18, LCURL=19, RCURL=20, LTHIRD=21, RTHIRD=22, 
		SEMICOLON=23, COMMA=24, ADDOP=25, SUBOP=26, MULOP=27, INCOP=28, DECOP=29, 
		NOT=30, RELOP=31, LOGICOP=32, ASSIGNOP=33, ID=34, CONST_INT=35, CONST_FLOAT=36, 
		UNRECOGNIZED=37;
	public static final int
		RULE_start = 0, RULE_program = 1, RULE_unit = 2, RULE_func_declaration = 3, 
		RULE_func_definition = 4, RULE_parameter_list = 5, RULE_compound_statement = 6, 
		RULE_statements = 7, RULE_statement = 8, RULE_expression_statement = 9, 
		RULE_error = 10, RULE_var_declaration = 11, RULE_declaration_list_err = 12, 
		RULE_type_specifier = 13, RULE_declaration_list = 14, RULE_variable = 15, 
		RULE_expression = 16, RULE_logic_expression = 17, RULE_rel_expression = 18, 
		RULE_simple_expression = 19, RULE_term = 20, RULE_unary_expression = 21, 
		RULE_factor = 22, RULE_argument_list = 23, RULE_arguments = 24;
	private static String[] makeRuleNames() {
		return new String[] {
			"start", "program", "unit", "func_declaration", "func_definition", "parameter_list", 
			"compound_statement", "statements", "statement", "expression_statement", 
			"error", "var_declaration", "declaration_list_err", "type_specifier", 
			"declaration_list", "variable", "expression", "logic_expression", "rel_expression", 
			"simple_expression", "term", "unary_expression", "factor", "argument_list", 
			"arguments"
		};
	}
	public static final String[] ruleNames = makeRuleNames();

	private static String[] makeLiteralNames() {
		return new String[] {
			null, null, null, null, null, "'do'", "'break'", "'continue'", "'if'", 
			"'else'", "'for'", "'while'", "'printf'", "'return'", "'int'", "'float'", 
			"'void'", "'('", "')'", "'{'", "'}'", "'['", "']'", "';'", "','", null, 
			null, null, "'++'", "'--'", "'!'", null, null, "'='"
		};
	}
	private static final String[] _LITERAL_NAMES = makeLiteralNames();
	private static String[] makeSymbolicNames() {
		return new String[] {
			null, "LINE_COMMENT", "BLOCK_COMMENT", "STRING", "WS", "DO", "BREAK", 
			"CONTINUE", "IF", "ELSE", "FOR", "WHILE", "PRINTLN", "RETURN", "INT", 
			"FLOAT", "VOID", "LPAREN", "RPAREN", "LCURL", "RCURL", "LTHIRD", "RTHIRD", 
			"SEMICOLON", "COMMA", "ADDOP", "SUBOP", "MULOP", "INCOP", "DECOP", "NOT", 
			"RELOP", "LOGICOP", "ASSIGNOP", "ID", "CONST_INT", "CONST_FLOAT", "UNRECOGNIZED"
		};
	}
	private static final String[] _SYMBOLIC_NAMES = makeSymbolicNames();
	public static final Vocabulary VOCABULARY = new VocabularyImpl(_LITERAL_NAMES, _SYMBOLIC_NAMES);

	/**
	 * @deprecated Use {@link #VOCABULARY} instead.
	 */
	@Deprecated
	public static final String[] tokenNames;
	static {
		tokenNames = new String[_SYMBOLIC_NAMES.length];
		for (int i = 0; i < tokenNames.length; i++) {
			tokenNames[i] = VOCABULARY.getLiteralName(i);
			if (tokenNames[i] == null) {
				tokenNames[i] = VOCABULARY.getSymbolicName(i);
			}

			if (tokenNames[i] == null) {
				tokenNames[i] = "<INVALID>";
			}
		}
	}

	@Override
	@Deprecated
	public String[] getTokenNames() {
		return tokenNames;
	}

	@Override

	public Vocabulary getVocabulary() {
		return VOCABULARY;
	}

	@Override
	public String getGrammarFileName() { return "C2105050Parser.g4"; }

	@Override
	public String[] getRuleNames() { return ruleNames; }

	@Override
	public String getSerializedATN() { return _serializedATN; }

	@Override
	public ATN getATN() { return _ATN; }


	    
	    string formattedOutput;
	    int lastLine = 0;
	    int DEBUG=0;
	    int inside_loop=0;

	    bool is_expression_statement_valid=true;
	    SymbolInfo* currentFunctionContext;
	    bool inside_func_def = false;

	    void logSyntaxError(string line, string unexpected, string expected) {
	        if(unexpected == "+" || unexpected == "-" )
	            unexpected="ADDOP";
	        string errorMsg = "Error at line " + line + ": syntax error, unexpected " + unexpected+", expecting " + expected;
	        writeIntoMyLogFile(errorMsg);
	        writeIntoMyErrorFile(errorMsg);
	    }


	    void writeIntoMyLogFile(const string message) {
	        if (!myLogFile) {
	            cout << "Error opening myLogFile.txt" << endl;
	            return;
	        }
	        myLogFile << message << endl << endl;
	        myLogFile.flush();
	    }

	    void writeIntoMyErrorFile(const string message) {
	        syntaxErrorCount++;
	        if (!myErrorFile) {
	            cout << "Error opening myErrorFile.txt" << endl;
	            return;
	        }
	        myErrorFile << message << endl << endl;
	        myErrorFile.flush();
	    }

	    void writeIntoparserLogFile(const string message) {
	        if (!parserLogFile) {
	            cout << "Error opening parserLogFile.txt" << endl;
	            return;
	        }
	        parserLogFile << message << endl;
	        parserLogFile.flush();
	    }

	    void writeIntoErrorFile(const string message) {
	        if (!errorFile) {
	            cout << "Error opening errorFile.txt" << endl;
	            return;
	        }
	        errorFile << message << endl;
	        errorFile.flush();
	    }

	    bool insert(const string symbol, const string type , const string extra_info="") {
	        return symbolTable->insert(symbol, type, extra_info );
	    }

	    string detectLiteralType(const string& arg) {
	            bool has_dot = false;
	            bool is_numeric = true;

	            for (char c : arg) {
	                if (c == '.') {
	                    if (has_dot) {
	                        
	                        return "float";
	                    }
	                    has_dot = true;
	                } else if (!isdigit(c)) {
	                    is_numeric = false;
	                    break;
	                }
	            }

	            if (is_numeric) {
	                if (has_dot) return "float";  
	                else return "int";            
	            }

	            return "unknown";  
	        }

	    

	    string normalizeText(const string& input) {
	        string result;
	        istringstream iss(input);
	        string line;
	        bool first = true;
	        while (getline(iss, line)) {
	            line.erase(0, line.find_first_not_of(" \t"));
	            line.erase(line.find_last_not_of(" \t") + 1);
	            if (!line.empty()) {
	                if (!first) result += "\n";
	                result += line;
	                first = false;
	            }
	        }
	        return result;
	    }

	    string joinWithSingleNewline(const string& a, const string& b) {
	        if (a.empty()) return b;
	        if (b.empty()) return a;
	        return a + "\n" + b;
	    }

	    void appendToOutput(const string& text, int line) {
	        if (line > lastLine && !formattedOutput.empty()) {
	            formattedOutput += "\n";
	            lastLine = line;
	        }
	        formattedOutput += text;
	    }


	    string find_func_id(const string& text) {
	        int l_pos = text.find('(');
	        if (l_pos != string::npos) {
	            string func_name = text.substr(0, l_pos);
	            int array_pos = func_name.find('[');
	            if (array_pos != string::npos) {
	                func_name = func_name.substr(0, array_pos);
	            }
	            size_t op_pos = func_name.find_first_of("+-*/");
	            if (op_pos != string::npos) {
	                func_name = func_name.substr(0, op_pos);
	            }
	            return func_name;
	        }
	        return "";
	    }

	        
	        string find_array_id(const string& text) {
	            int array_pos = text.find('[');
	            if (array_pos != string::npos) {
	                return text.substr(0, array_pos);
	            }
	            return text;
	        }
	        
	public C2105050Parser(TokenStream input) {
		super(input);
		_interp = new ParserATNSimulator(this,_ATN,_decisionToDFA,_sharedContextCache);
	}

	@SuppressWarnings("CheckReturnValue")
	public static class StartContext extends ParserRuleContext {
		public ProgramContext program;
		public ProgramContext program() {
			return getRuleContext(ProgramContext.class,0);
		}
		public StartContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_start; }
	}

	public final StartContext start() throws RecognitionException {
		StartContext _localctx = new StartContext(_ctx, getState());
		enterRule(_localctx, 0, RULE_start);
		try {
			enterOuterAlt(_localctx, 1);
			{
			setState(50);
			((StartContext)_localctx).program = program(0);

			        lineCount = ((StartContext)_localctx).program->getStop()->getLine();
			        writeIntoMyLogFile("Line " + to_string(lineCount) + ": start : program");
			        symbolTable->printAllScopeTable();cout << "Total number of lines: " + to_string(lineCount) << endl;
			        cout << "Total number of errors: " + to_string(syntaxErrorCount) << endl;
			    
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class ProgramContext extends ParserRuleContext {
		public string text;
		public ProgramContext p;
		public UnitContext u;
		public UnitContext unit() {
			return getRuleContext(UnitContext.class,0);
		}
		public ProgramContext program() {
			return getRuleContext(ProgramContext.class,0);
		}
		public ProgramContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_program; }
	}

	public final ProgramContext program() throws RecognitionException {
		return program(0);
	}

	private ProgramContext program(int _p) throws RecognitionException {
		ParserRuleContext _parentctx = _ctx;
		int _parentState = getState();
		ProgramContext _localctx = new ProgramContext(_ctx, _parentState);
		ProgramContext _prevctx = _localctx;
		int _startState = 2;
		enterRecursionRule(_localctx, 2, RULE_program, _p);
		 ((ProgramContext)_localctx).text =  ""; 
		try {
			int _alt;
			enterOuterAlt(_localctx, 1);
			{
			{
			setState(54);
			((ProgramContext)_localctx).u = unit();

			        ((ProgramContext)_localctx).text =  ((ProgramContext)_localctx).u.text;
			        int endLine = (((ProgramContext)_localctx).u!=null?(((ProgramContext)_localctx).u.stop):null)->getLine();
			        writeIntoMyLogFile("Line " + to_string(endLine) + ": program : unit");
			        writeIntoMyLogFile(_localctx.text);
			        appendToOutput(((ProgramContext)_localctx).u.text, (((ProgramContext)_localctx).u!=null?(((ProgramContext)_localctx).u.start):null)->getLine());
			    
			}
			_ctx.stop = _input.LT(-1);
			setState(63);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,0,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					{
					_localctx = new ProgramContext(_parentctx, _parentState);
					_localctx.p = _prevctx;
					pushNewRecursionContext(_localctx, _startState, RULE_program);
					setState(57);
					if (!(precpred(_ctx, 2))) throw new FailedPredicateException(this, "precpred(_ctx, 2)");
					setState(58);
					((ProgramContext)_localctx).u = unit();

					                  ((ProgramContext)_localctx).text =  joinWithSingleNewline(((ProgramContext)_localctx).p.text, ((ProgramContext)_localctx).u.text);
					                  int endLine = (((ProgramContext)_localctx).u!=null?(((ProgramContext)_localctx).u.stop):null)->getLine();
					                  writeIntoMyLogFile("Line " + to_string(endLine) + ": program : program unit");
					                  writeIntoMyLogFile(_localctx.text);
					                  appendToOutput(((ProgramContext)_localctx).u.text, (((ProgramContext)_localctx).u!=null?(((ProgramContext)_localctx).u.start):null)->getLine());
					              
					}
					} 
				}
				setState(65);
				_errHandler.sync(this);
				_alt = getInterpreter().adaptivePredict(_input,0,_ctx);
			}
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			unrollRecursionContexts(_parentctx);
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class UnitContext extends ParserRuleContext {
		public string text;
		public string nameList;
		public Var_declarationContext v;
		public Func_declarationContext f1;
		public Func_definitionContext f2;
		public Var_declarationContext var_declaration() {
			return getRuleContext(Var_declarationContext.class,0);
		}
		public Func_declarationContext func_declaration() {
			return getRuleContext(Func_declarationContext.class,0);
		}
		public Func_definitionContext func_definition() {
			return getRuleContext(Func_definitionContext.class,0);
		}
		public UnitContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_unit; }
	}

	public final UnitContext unit() throws RecognitionException {
		UnitContext _localctx = new UnitContext(_ctx, getState());
		enterRule(_localctx, 4, RULE_unit);
		 ((UnitContext)_localctx).text =  ""; ((UnitContext)_localctx).nameList =  ""; 
		try {
			setState(75);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,1,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(66);
				((UnitContext)_localctx).v = var_declaration();

				        ((UnitContext)_localctx).text =  ((UnitContext)_localctx).v.text;
				        ((UnitContext)_localctx).nameList =  ((UnitContext)_localctx).v.nameList;
				        writeIntoMyLogFile("Line " + to_string((((UnitContext)_localctx).v!=null?(((UnitContext)_localctx).v.start):null)->getLine()) + ": unit : var_declaration");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(69);
				((UnitContext)_localctx).f1 = func_declaration();

				        ((UnitContext)_localctx).text =  ((UnitContext)_localctx).f1.text;
				        ((UnitContext)_localctx).nameList =  ((UnitContext)_localctx).f1.nameList;
				        writeIntoMyLogFile("Line " + to_string((((UnitContext)_localctx).f1!=null?(((UnitContext)_localctx).f1.start):null)->getLine()) + ": unit : func_declaration");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 3:
				enterOuterAlt(_localctx, 3);
				{
				setState(72);
				((UnitContext)_localctx).f2 = func_definition();

				        ((UnitContext)_localctx).text =  ((UnitContext)_localctx).f2.text;
				        ((UnitContext)_localctx).nameList =  ((UnitContext)_localctx).f2.nameList;
				        writeIntoMyLogFile("Line " + to_string((((UnitContext)_localctx).f2!=null?(((UnitContext)_localctx).f2.stop):null)->getLine()) + ": unit : func_definition");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Func_declarationContext extends ParserRuleContext {
		public string text;
		public string nameList;
		public Type_specifierContext t;
		public Token ID;
		public Parameter_listContext parameter_list;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public Parameter_listContext parameter_list() {
			return getRuleContext(Parameter_listContext.class,0);
		}
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public TerminalNode SEMICOLON() { return getToken(C2105050Parser.SEMICOLON, 0); }
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Func_declarationContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_func_declaration; }
	}

	public final Func_declarationContext func_declaration() throws RecognitionException {
		Func_declarationContext _localctx = new Func_declarationContext(_ctx, getState());
		enterRule(_localctx, 6, RULE_func_declaration);
		try {
			setState(92);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,2,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(77);
				((Func_declarationContext)_localctx).t = type_specifier();
				setState(78);
				((Func_declarationContext)_localctx).ID = match(ID);
				setState(79);
				match(LPAREN);
				setState(80);
				((Func_declarationContext)_localctx).parameter_list = parameter_list(0);
				setState(81);
				match(RPAREN);
				setState(82);
				match(SEMICOLON);

				        ((Func_declarationContext)_localctx).text =  normalizeText(((Func_declarationContext)_localctx).t.text + " " + ((Func_declarationContext)_localctx).ID->getText() + "(" + ((Func_declarationContext)_localctx).parameter_list.paramList + ");");
				        ((Func_declarationContext)_localctx).nameList =  ((Func_declarationContext)_localctx).ID->getText() + "(" + ((Func_declarationContext)_localctx).parameter_list.paramList + ")";
				        appendToOutput(_localctx.text, (((Func_declarationContext)_localctx).t!=null?(((Func_declarationContext)_localctx).t.start):null)->getLine());

				        
				        SymbolInfo* existingSymbolInCurrentScope = symbolTable->lookUpSymbolInfo(((Func_declarationContext)_localctx).ID->getText());
				        if (existingSymbolInCurrentScope != nullptr && symbolTable->lookUpCurrent(((Func_declarationContext)_localctx).ID->getText())) {
				         
				            writeIntoMyLogFile("Error at line " + to_string(((Func_declarationContext)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_declarationContext)_localctx).ID->getText() + " in the same scope");
				            writeIntoMyErrorFile("Error at line " + to_string(((Func_declarationContext)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_declarationContext)_localctx).ID->getText() + " in the same scope");
				        } else {
				            string extraInfo = ((Func_declarationContext)_localctx).t.data_type + ",function_declared";
				            for (const string& paramType : ((Func_declarationContext)_localctx).parameter_list.paramTypes) {
				                extraInfo += "," + paramType;
				            }
				            symbolTable->insert(((Func_declarationContext)_localctx).ID->getText(), "ID", extraInfo);
				        }
				        writeIntoMyLogFile("Line " + to_string(((Func_declarationContext)_localctx).ID->getLine()) + ": func_declaration : type_specifier ID LPAREN parameter_list RPAREN SEMICOLON");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(85);
				((Func_declarationContext)_localctx).t = type_specifier();
				setState(86);
				((Func_declarationContext)_localctx).ID = match(ID);
				setState(87);
				match(LPAREN);
				setState(88);
				match(RPAREN);
				setState(89);
				match(SEMICOLON);

				        ((Func_declarationContext)_localctx).text =  normalizeText(((Func_declarationContext)_localctx).t.text + " " + ((Func_declarationContext)_localctx).ID->getText() + "();");
				        ((Func_declarationContext)_localctx).nameList =  ((Func_declarationContext)_localctx).ID->getText() + "()";
				        appendToOutput(_localctx.text, (((Func_declarationContext)_localctx).t!=null?(((Func_declarationContext)_localctx).t.start):null)->getLine());

				        SymbolInfo* existingSymbolInCurrentScope = symbolTable->lookUpSymbolInfo(((Func_declarationContext)_localctx).ID->getText());
				        if (existingSymbolInCurrentScope != nullptr && symbolTable->lookUpCurrent(((Func_declarationContext)_localctx).ID->getText())) {
				         
				            writeIntoMyLogFile("Error at line " + to_string(((Func_declarationContext)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_declarationContext)_localctx).ID->getText() + " in the same scope");
				            writeIntoMyErrorFile("Error at line " + to_string(((Func_declarationContext)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_declarationContext)_localctx).ID->getText() + " in the same scope");
				        } else {
				            string extraInfo = ((Func_declarationContext)_localctx).t.data_type + ",function_declared";
				            symbolTable->insert(((Func_declarationContext)_localctx).ID->getText(), "ID", extraInfo);
				        }
				        writeIntoMyLogFile("Line " + to_string(((Func_declarationContext)_localctx).ID->getLine()) + ": func_declaration : type_specifier ID LPAREN RPAREN SEMICOLON");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Func_definitionContext extends ParserRuleContext {
		public string text;
		public string nameList;
		public string compound_text;
		public Type_specifierContext t;
		public Token ID;
		public Parameter_listContext p;
		public Compound_statementContext cs;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Parameter_listContext parameter_list() {
			return getRuleContext(Parameter_listContext.class,0);
		}
		public Compound_statementContext compound_statement() {
			return getRuleContext(Compound_statementContext.class,0);
		}
		public Func_definitionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_func_definition; }
	}

	public final Func_definitionContext func_definition() throws RecognitionException {
		Func_definitionContext _localctx = new Func_definitionContext(_ctx, getState());
		enterRule(_localctx, 8, RULE_func_definition);
		try {
			setState(111);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,3,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(94);
				((Func_definitionContext)_localctx).t = type_specifier();
				setState(95);
				((Func_definitionContext)_localctx).ID = match(ID);

				        SymbolInfo* existingSymbol = symbolTable->lookUpSymbolInfo(((Func_definitionContext)_localctx).ID->getText());
				        if (existingSymbol != nullptr) {
				            if (existingSymbol->getFunctionDefined()) {
				              
				                writeIntoMyLogFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Multiple definition of function " + ((Func_definitionContext)_localctx).ID->getText());
				                writeIntoMyErrorFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Multiple definition of function " + ((Func_definitionContext)_localctx).ID->getText());
				            } else if (existingSymbol->getFunctionDeclared()) {
				                if (existingSymbol->getDataType() != ((Func_definitionContext)_localctx).t.data_type) {
				                  
				                    writeIntoMyLogFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Return type mismatch of " + ((Func_definitionContext)_localctx).ID->getText());
				                    writeIntoMyErrorFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Return type mismatch of " + ((Func_definitionContext)_localctx).ID->getText());
				                }
				            } else {
				             
				                writeIntoMyLogFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_definitionContext)_localctx).ID->getText());
				                writeIntoMyErrorFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_definitionContext)_localctx).ID->getText());
				            }
				            currentFunctionContext = existingSymbol;
				        } else {
				            string extraInfo = ((Func_definitionContext)_localctx).t.data_type + ",function_defined";
				            symbolTable->insert(((Func_definitionContext)_localctx).ID->getText(), "ID", extraInfo);
				            currentFunctionContext = symbolTable->lookUpSymbolInfo(((Func_definitionContext)_localctx).ID->getText());
				            if (!currentFunctionContext) {
				             
				                writeIntoMyLogFile("Internal Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + ((Func_definitionContext)_localctx).ID->getText());
				                writeIntoMyErrorFile("Internal Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + ((Func_definitionContext)_localctx).ID->getText());
				            }
				        }
				        symbolTable->enterScope();
				        inside_func_def = true;
				    
				setState(97);
				match(LPAREN);
				setState(98);
				((Func_definitionContext)_localctx).p = parameter_list(0);
				setState(99);
				match(RPAREN);
				setState(100);
				((Func_definitionContext)_localctx).cs = compound_statement();

				        ((Func_definitionContext)_localctx).text =  normalizeText(((Func_definitionContext)_localctx).t.text + " " + ((Func_definitionContext)_localctx).ID->getText() + "(" + (((Func_definitionContext)_localctx).p.paramTypes.empty() ? "" : ((Func_definitionContext)_localctx).p.paramList) + ")" + ((Func_definitionContext)_localctx).cs.text);
				        ((Func_definitionContext)_localctx).nameList =  ((Func_definitionContext)_localctx).ID->getText() + "(" + (((Func_definitionContext)_localctx).p.paramTypes.empty() ? "" : ((Func_definitionContext)_localctx).p.paramList) + ")";
				        ((Func_definitionContext)_localctx).compound_text =  ((Func_definitionContext)_localctx).cs.text;
				        appendToOutput(_localctx.text, (((Func_definitionContext)_localctx).t!=null?(((Func_definitionContext)_localctx).t.start):null)->getLine());

				        writeIntoMyLogFile("Line " + to_string((((Func_definitionContext)_localctx).cs!=null?(((Func_definitionContext)_localctx).cs.stop):null)->getLine()) + ": func_definition : type_specifier ID LPAREN parameter_list RPAREN compound_statement");

				        if (currentFunctionContext != nullptr) {
				            currentFunctionContext->setFunctionDefined(true);
				            if (!currentFunctionContext->getFunctionDeclared())
				                currentFunctionContext->setParamTypes(((Func_definitionContext)_localctx).p.paramTypes);
				            if (currentFunctionContext->getFunctionDeclared()) {
				                if (currentFunctionContext->getParamTypes().size() != ((Func_definitionContext)_localctx).p.paramTypes.size()) {
				                  
				                    writeIntoMyLogFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Total number of arguments mismatch with declaration in function " + ((Func_definitionContext)_localctx).ID->getText());
				                    writeIntoMyErrorFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Total number of arguments mismatch with declaration in function " + ((Func_definitionContext)_localctx).ID->getText());
				                } else {
				                    for (size_t i = 0; i < currentFunctionContext->getParamTypes().size(); ++i) {
				                        if (currentFunctionContext->getParamTypes()[i] != ((Func_definitionContext)_localctx).p.paramTypes[i]) {
				                          
				                            writeIntoMyLogFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Parameter type mismatch for parameter " + to_string(i+1) + " in definition of function " + ((Func_definitionContext)_localctx).ID->getText());
				                            writeIntoMyErrorFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Parameter type mismatch for parameter " + to_string(i+1) + " in definition of function " + ((Func_definitionContext)_localctx).ID->getText());
				                            break;
				                        }
				                    }
				                }
				            }
				        } else {
				          
				            writeIntoMyLogFile("Internal Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Function context lost for " + ((Func_definitionContext)_localctx).ID->getText());
				            writeIntoMyErrorFile("Internal Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Function context lost for " + ((Func_definitionContext)_localctx).ID->getText());
				        }

				        currentFunctionContext = nullptr;
				        inside_func_def = false;

				        if (((Func_definitionContext)_localctx).t.text == "void") {
				            string compoundTxt = ((Func_definitionContext)_localctx).cs.text;
				            size_t returnPos = compoundTxt.find("return");
				            if (returnPos != string::npos) {
				                size_t nextSemicolon = compoundTxt.find(';', returnPos);
				                if (nextSemicolon != string::npos && nextSemicolon > returnPos + 6) {
				                    string afterReturn = compoundTxt.substr(returnPos + 6, nextSemicolon - (returnPos + 6));
				                    if (!afterReturn.empty() && afterReturn.find_first_not_of(" \t\n") != string::npos) {
				                       
				                        writeIntoMyLogFile("Error at line " + to_string((((Func_definitionContext)_localctx).cs!=null?(((Func_definitionContext)_localctx).cs.stop):null)->getLine()) + ": Cannot return value from function " + ((Func_definitionContext)_localctx).ID->getText() + " with void return type ");
				                        writeIntoMyErrorFile("Error at line " + to_string((((Func_definitionContext)_localctx).cs!=null?(((Func_definitionContext)_localctx).cs.stop):null)->getLine()) + ": Cannot return value from function " + ((Func_definitionContext)_localctx).ID->getText() + " with void return type ");
				                    }
				                }
				            }
				        }

				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(103);
				((Func_definitionContext)_localctx).t = type_specifier();
				setState(104);
				((Func_definitionContext)_localctx).ID = match(ID);

				        SymbolInfo* existingSymbol = symbolTable->lookUpSymbolInfo(((Func_definitionContext)_localctx).ID->getText());
				        if (existingSymbol != nullptr) {
				            if (existingSymbol->getFunctionDefined()) {
				               
				                writeIntoMyLogFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Multiple definition of function " + ((Func_definitionContext)_localctx).ID->getText());
				                writeIntoMyErrorFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Multiple definition of function " + ((Func_definitionContext)_localctx).ID->getText());
				            } else if (existingSymbol->getFunctionDeclared()) {
				                if (existingSymbol->getDataType() != ((Func_definitionContext)_localctx).t.data_type) {
				                   
				                    writeIntoMyLogFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Return type mismatch for function " + ((Func_definitionContext)_localctx).ID->getText());
				                    writeIntoMyErrorFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Return type mismatch for function " + ((Func_definitionContext)_localctx).ID->getText());
				                }
				                if (!existingSymbol->getParamTypes().empty()) {
				                  
				                    writeIntoMyLogFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Parameter count mismatch in definition of function " + ((Func_definitionContext)_localctx).ID->getText() + " (expected " + to_string(existingSymbol->getParamTypes().size()) + ", got 0)");
				                    writeIntoMyErrorFile("Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Parameter count mismatch in definition of function " + ((Func_definitionContext)_localctx).ID->getText() + " (expected " + to_string(existingSymbol->getParamTypes().size()) + ", got 0)");
				                }
				            }
				            currentFunctionContext = existingSymbol;
				        } else {
				            string extraInfo = ((Func_definitionContext)_localctx).t.data_type + ",function_defined";
				            symbolTable->insert(((Func_definitionContext)_localctx).ID->getText(), "ID", extraInfo);
				            currentFunctionContext = symbolTable->lookUpSymbolInfo(((Func_definitionContext)_localctx).ID->getText());
				            if (!currentFunctionContext) {
				             
				                writeIntoMyLogFile("Internal Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + ((Func_definitionContext)_localctx).ID->getText());
				                writeIntoMyErrorFile("Internal Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + ((Func_definitionContext)_localctx).ID->getText());
				            }
				        }
				        symbolTable->enterScope();
				        inside_func_def = true;
				    
				setState(106);
				match(LPAREN);
				setState(107);
				match(RPAREN);
				setState(108);
				((Func_definitionContext)_localctx).cs = compound_statement();

				        ((Func_definitionContext)_localctx).text =  normalizeText(((Func_definitionContext)_localctx).t.text + " " + ((Func_definitionContext)_localctx).ID->getText() + "()" + ((Func_definitionContext)_localctx).cs.text);
				        ((Func_definitionContext)_localctx).nameList =  ((Func_definitionContext)_localctx).ID->getText() + "()";
				        ((Func_definitionContext)_localctx).compound_text =  ((Func_definitionContext)_localctx).cs.text;
				        appendToOutput(_localctx.text, (((Func_definitionContext)_localctx).t!=null?(((Func_definitionContext)_localctx).t.start):null)->getLine());

				        if (currentFunctionContext != nullptr) {
				            currentFunctionContext->setFunctionDefined(true);
				            currentFunctionContext->setParamTypes({});
				        } else {
				         
				            writeIntoMyLogFile("Internal Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Function context lost for " + ((Func_definitionContext)_localctx).ID->getText());
				            writeIntoMyErrorFile("Internal Error at line " + to_string(((Func_definitionContext)_localctx).ID->getLine()) + ": Function context lost for " + ((Func_definitionContext)_localctx).ID->getText());
				        }

				        currentFunctionContext = nullptr;
				        inside_func_def = false;
				        writeIntoMyLogFile("Line " + to_string((((Func_definitionContext)_localctx).cs!=null?(((Func_definitionContext)_localctx).cs.stop):null)->getLine()) + ": func_definition : type_specifier ID LPAREN RPAREN compound_statement");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Parameter_listContext extends ParserRuleContext {
		public string paramList;
		public vector<string> paramTypes;
		public Parameter_listContext p;
		public Type_specifierContext t;
		public Token ID;
		public Token ADDOP;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public TerminalNode ADDOP() { return getToken(C2105050Parser.ADDOP, 0); }
		public TerminalNode COMMA() { return getToken(C2105050Parser.COMMA, 0); }
		public Parameter_listContext parameter_list() {
			return getRuleContext(Parameter_listContext.class,0);
		}
		public Parameter_listContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_parameter_list; }
	}

	public final Parameter_listContext parameter_list() throws RecognitionException {
		return parameter_list(0);
	}

	private Parameter_listContext parameter_list(int _p) throws RecognitionException {
		ParserRuleContext _parentctx = _ctx;
		int _parentState = getState();
		Parameter_listContext _localctx = new Parameter_listContext(_ctx, _parentState);
		Parameter_listContext _prevctx = _localctx;
		int _startState = 10;
		enterRecursionRule(_localctx, 10, RULE_parameter_list, _p);
		 ((Parameter_listContext)_localctx).paramList =  ""; ((Parameter_listContext)_localctx).paramTypes =  {}; 
		try {
			int _alt;
			enterOuterAlt(_localctx, 1);
			{
			setState(125);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,4,_ctx) ) {
			case 1:
				{
				setState(114);
				((Parameter_listContext)_localctx).t = type_specifier();
				setState(115);
				((Parameter_listContext)_localctx).ID = match(ID);

				        ((Parameter_listContext)_localctx).paramList =  ((Parameter_listContext)_localctx).t.text + " " + ((Parameter_listContext)_localctx).ID->getText();
				        _localctx.paramTypes.push_back(((Parameter_listContext)_localctx).t.data_type);
				        if (inside_func_def) {
				            if (symbolTable->lookUpCurrent(((Parameter_listContext)_localctx).ID->getText())) {
				              
				                writeIntoMyLogFile("Error at line " + to_string(((Parameter_listContext)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Parameter_listContext)_localctx).ID->getText() + " in parameter list");
				                writeIntoMyErrorFile("Error at line " + to_string(((Parameter_listContext)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Parameter_listContext)_localctx).ID->getText() + " in parameter list");
				            } else {
				                symbolTable->insert(((Parameter_listContext)_localctx).ID->getText(), "ID", ((Parameter_listContext)_localctx).t.data_type);
				            }
				        }
				        writeIntoMyLogFile("Line " + to_string(((Parameter_listContext)_localctx).ID->getLine()) + ": parameter_list : type_specifier ID");
				        writeIntoMyLogFile(_localctx.paramList);
				    
				}
				break;
			case 2:
				{
				setState(118);
				((Parameter_listContext)_localctx).t = type_specifier();

				        ((Parameter_listContext)_localctx).paramList =  ((Parameter_listContext)_localctx).t.text;
				        _localctx.paramTypes.push_back(((Parameter_listContext)_localctx).t.data_type);
				        writeIntoMyLogFile("Line " + to_string((((Parameter_listContext)_localctx).t!=null?(((Parameter_listContext)_localctx).t.start):null)->getLine()) + ": parameter_list : type_specifier");
				        writeIntoMyLogFile(_localctx.paramList);
				    
				}
				break;
			case 3:
				{
				setState(121);
				((Parameter_listContext)_localctx).t = type_specifier();
				setState(122);
				((Parameter_listContext)_localctx).ADDOP = match(ADDOP);

				        ((Parameter_listContext)_localctx).paramList =  ((Parameter_listContext)_localctx).t.text; 
				       
				        _localctx.paramTypes.push_back(((Parameter_listContext)_localctx).t.data_type);
				         writeIntoMyLogFile("Line " + to_string(((Parameter_listContext)_localctx).ADDOP->getLine()) + ": parameter_list : type_specifier");
				        writeIntoMyLogFile(_localctx.paramList);
				        logSyntaxError(to_string(((Parameter_listContext)_localctx).ADDOP->getLine()), ((Parameter_listContext)_localctx).ADDOP->getText(), "RPAREN or COMMA");
				       
				    
				}
				break;
			}
			_ctx.stop = _input.LT(-1);
			setState(140);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,6,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					setState(138);
					_errHandler.sync(this);
					switch ( getInterpreter().adaptivePredict(_input,5,_ctx) ) {
					case 1:
						{
						_localctx = new Parameter_listContext(_parentctx, _parentState);
						_localctx.p = _prevctx;
						pushNewRecursionContext(_localctx, _startState, RULE_parameter_list);
						setState(127);
						if (!(precpred(_ctx, 5))) throw new FailedPredicateException(this, "precpred(_ctx, 5)");
						setState(128);
						match(COMMA);
						setState(129);
						((Parameter_listContext)_localctx).t = type_specifier();
						setState(130);
						((Parameter_listContext)_localctx).ID = match(ID);

						                  ((Parameter_listContext)_localctx).paramList =  ((Parameter_listContext)_localctx).p.paramList + "," + ((Parameter_listContext)_localctx).t.text + " " + ((Parameter_listContext)_localctx).ID->getText();
						                  ((Parameter_listContext)_localctx).paramTypes =  ((Parameter_listContext)_localctx).p.paramTypes;
						                  _localctx.paramTypes.push_back(((Parameter_listContext)_localctx).t.data_type);

						                  if (inside_func_def) {
						                      if (symbolTable->lookUpCurrent(((Parameter_listContext)_localctx).ID->getText())) {
						                        
						                          writeIntoMyLogFile("Error at line " + to_string(((Parameter_listContext)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Parameter_listContext)_localctx).ID->getText() + " in parameter");
						                          writeIntoMyErrorFile("Error at line " + to_string(((Parameter_listContext)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Parameter_listContext)_localctx).ID->getText() + " in parameter");
						                      } else {
						                          symbolTable->insert(((Parameter_listContext)_localctx).ID->getText(), "ID", ((Parameter_listContext)_localctx).t.data_type);
						                      }
						                  }
						                  writeIntoMyLogFile("Line " + to_string(((Parameter_listContext)_localctx).ID->getLine()) + ": parameter_list : parameter_list COMMA type_specifier ID");
						                  writeIntoMyLogFile(_localctx.paramList);
						              
						}
						break;
					case 2:
						{
						_localctx = new Parameter_listContext(_parentctx, _parentState);
						_localctx.p = _prevctx;
						pushNewRecursionContext(_localctx, _startState, RULE_parameter_list);
						setState(133);
						if (!(precpred(_ctx, 4))) throw new FailedPredicateException(this, "precpred(_ctx, 4)");
						setState(134);
						match(COMMA);
						setState(135);
						((Parameter_listContext)_localctx).t = type_specifier();

						                  ((Parameter_listContext)_localctx).paramList =  ((Parameter_listContext)_localctx).p.paramList + "," + ((Parameter_listContext)_localctx).t.text;
						                  ((Parameter_listContext)_localctx).paramTypes =  ((Parameter_listContext)_localctx).p.paramTypes;
						                  _localctx.paramTypes.push_back(((Parameter_listContext)_localctx).t.data_type);
						                  writeIntoMyLogFile("Line " + to_string((((Parameter_listContext)_localctx).t!=null?(((Parameter_listContext)_localctx).t.start):null)->getLine()) + ": parameter_list : parameter_list COMMA type_specifier");
						                  writeIntoMyLogFile(_localctx.paramList);
						              
						}
						break;
					}
					} 
				}
				setState(142);
				_errHandler.sync(this);
				_alt = getInterpreter().adaptivePredict(_input,6,_ctx);
			}
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			unrollRecursionContexts(_parentctx);
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Compound_statementContext extends ParserRuleContext {
		public string text;
		public Token LCURL;
		public StatementsContext s;
		public Token RCURL;
		public TerminalNode LCURL() { return getToken(C2105050Parser.LCURL, 0); }
		public TerminalNode RCURL() { return getToken(C2105050Parser.RCURL, 0); }
		public StatementsContext statements() {
			return getRuleContext(StatementsContext.class,0);
		}
		public Compound_statementContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_compound_statement; }
	}

	public final Compound_statementContext compound_statement() throws RecognitionException {
		Compound_statementContext _localctx = new Compound_statementContext(_ctx, getState());
		enterRule(_localctx, 12, RULE_compound_statement);
		 ((Compound_statementContext)_localctx).text =  ""; 
		try {
			setState(153);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,7,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(143);
				((Compound_statementContext)_localctx).LCURL = match(LCURL);
				  if(!inside_func_def) symbolTable->enterScope(); else inside_func_def=false; 
				setState(145);
				((Compound_statementContext)_localctx).s = statements(0);
				setState(146);
				((Compound_statementContext)_localctx).RCURL = match(RCURL);

				        ((Compound_statementContext)_localctx).text =  normalizeText("{" + (((Compound_statementContext)_localctx).s.text.empty() ? "" : "\n" + ((Compound_statementContext)_localctx).s.text + "\n") + "}");
				        appendToOutput(_localctx.text, ((Compound_statementContext)_localctx).LCURL->getLine());
				        writeIntoMyLogFile("Line " + to_string(((Compound_statementContext)_localctx).RCURL->getLine()) + ": compound_statement : LCURL statements RCURL");
				        writeIntoMyLogFile(_localctx.text);
				        symbolTable->printAllScopeTable();
				        symbolTable->exitScope();
				        inside_loop=0;
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(149);
				((Compound_statementContext)_localctx).LCURL = match(LCURL);
				  
				setState(151);
				((Compound_statementContext)_localctx).RCURL = match(RCURL);

				        ((Compound_statementContext)_localctx).text =  normalizeText("{}");
				        appendToOutput(_localctx.text, ((Compound_statementContext)_localctx).LCURL->getLine());
				        writeIntoMyLogFile("Line " + to_string(((Compound_statementContext)_localctx).RCURL->getLine()) + ": compound_statement : LCURL RCURL");
				        writeIntoMyLogFile(_localctx.text);
				        symbolTable->printAllScopeTable();
				        symbolTable->exitScope();
				        inside_loop=0;
				    
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class StatementsContext extends ParserRuleContext {
		public string text;
		public StatementsContext ss;
		public StatementContext s;
		public StatementContext statement() {
			return getRuleContext(StatementContext.class,0);
		}
		public StatementsContext statements() {
			return getRuleContext(StatementsContext.class,0);
		}
		public StatementsContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_statements; }
	}

	public final StatementsContext statements() throws RecognitionException {
		return statements(0);
	}

	private StatementsContext statements(int _p) throws RecognitionException {
		ParserRuleContext _parentctx = _ctx;
		int _parentState = getState();
		StatementsContext _localctx = new StatementsContext(_ctx, _parentState);
		StatementsContext _prevctx = _localctx;
		int _startState = 14;
		enterRecursionRule(_localctx, 14, RULE_statements, _p);
		 ((StatementsContext)_localctx).text =  ""; 
		try {
			int _alt;
			enterOuterAlt(_localctx, 1);
			{
			{
			setState(156);
			((StatementsContext)_localctx).s = statement();

			        ((StatementsContext)_localctx).text =  ((StatementsContext)_localctx).s.text;
			        writeIntoMyLogFile("Line " + to_string((((StatementsContext)_localctx).s!=null?(((StatementsContext)_localctx).s.start):null)->getLine()) + ": statements : statement");
			        writeIntoMyLogFile(_localctx.text);
			    
			}
			_ctx.stop = _input.LT(-1);
			setState(165);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,8,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					{
					_localctx = new StatementsContext(_parentctx, _parentState);
					_localctx.ss = _prevctx;
					pushNewRecursionContext(_localctx, _startState, RULE_statements);
					setState(159);
					if (!(precpred(_ctx, 1))) throw new FailedPredicateException(this, "precpred(_ctx, 1)");
					setState(160);
					((StatementsContext)_localctx).s = statement();

					                  
					                  
					                  ((StatementsContext)_localctx).text =  joinWithSingleNewline(((StatementsContext)_localctx).ss.text, ((StatementsContext)_localctx).s.text);
					                  if(is_expression_statement_valid){ 
					                  writeIntoMyLogFile("Line " + to_string((((StatementsContext)_localctx).s!=null?(((StatementsContext)_localctx).s.stop):null)->getLine()) + ": statements : statements statement");
					                  writeIntoMyLogFile(_localctx.text);
					                   }
					                  
					              
					}
					} 
				}
				setState(167);
				_errHandler.sync(this);
				_alt = getInterpreter().adaptivePredict(_input,8,_ctx);
			}
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			unrollRecursionContexts(_parentctx);
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class StatementContext extends ParserRuleContext {
		public string text;
		public Var_declarationContext v;
		public Expression_statementContext e;
		public Compound_statementContext c;
		public Token FOR;
		public Expression_statementContext e1;
		public Expression_statementContext e2;
		public ExpressionContext e3;
		public StatementContext s;
		public Token IF;
		public ExpressionContext ex;
		public StatementContext s1;
		public StatementContext s2;
		public Token WHILE;
		public Token PRINTLN;
		public Token ID;
		public Token RETURN;
		public Token DO;
		public Token LCURL;
		public StatementsContext statements;
		public Token RCURL;
		public Token LPAREN;
		public ExpressionContext expression;
		public Token RPAREN;
		public Token SEMICOLON;
		public Var_declarationContext var_declaration() {
			return getRuleContext(Var_declarationContext.class,0);
		}
		public List<Expression_statementContext> expression_statement() {
			return getRuleContexts(Expression_statementContext.class);
		}
		public Expression_statementContext expression_statement(int i) {
			return getRuleContext(Expression_statementContext.class,i);
		}
		public Compound_statementContext compound_statement() {
			return getRuleContext(Compound_statementContext.class,0);
		}
		public TerminalNode FOR() { return getToken(C2105050Parser.FOR, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public List<StatementContext> statement() {
			return getRuleContexts(StatementContext.class);
		}
		public StatementContext statement(int i) {
			return getRuleContext(StatementContext.class,i);
		}
		public TerminalNode IF() { return getToken(C2105050Parser.IF, 0); }
		public TerminalNode ELSE() { return getToken(C2105050Parser.ELSE, 0); }
		public TerminalNode WHILE() { return getToken(C2105050Parser.WHILE, 0); }
		public TerminalNode PRINTLN() { return getToken(C2105050Parser.PRINTLN, 0); }
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode SEMICOLON() { return getToken(C2105050Parser.SEMICOLON, 0); }
		public TerminalNode RETURN() { return getToken(C2105050Parser.RETURN, 0); }
		public TerminalNode DO() { return getToken(C2105050Parser.DO, 0); }
		public TerminalNode LCURL() { return getToken(C2105050Parser.LCURL, 0); }
		public StatementsContext statements() {
			return getRuleContext(StatementsContext.class,0);
		}
		public TerminalNode RCURL() { return getToken(C2105050Parser.RCURL, 0); }
		public TerminalNode BREAK() { return getToken(C2105050Parser.BREAK, 0); }
		public TerminalNode CONTINUE() { return getToken(C2105050Parser.CONTINUE, 0); }
		public StatementContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_statement; }
	}

	public final StatementContext statement() throws RecognitionException {
		StatementContext _localctx = new StatementContext(_ctx, getState());
		enterRule(_localctx, 16, RULE_statement);
		 ((StatementContext)_localctx).text =  ""; 
		try {
			setState(248);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,9,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(168);
				((StatementContext)_localctx).v = var_declaration();

				        ((StatementContext)_localctx).text =  ((StatementContext)_localctx).v.text;
				        writeIntoMyLogFile("Line " + to_string((((StatementContext)_localctx).v!=null?(((StatementContext)_localctx).v.start):null)->getLine()) + ": statement : var_declaration");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(171);
				((StatementContext)_localctx).e = expression_statement();

				         
				        ((StatementContext)_localctx).text =  ((StatementContext)_localctx).e.text;
				        if(is_expression_statement_valid){
				        writeIntoMyLogFile("Line " + to_string((((StatementContext)_localctx).e!=null?(((StatementContext)_localctx).e.start):null)->getLine()) + ": statement : expression_statement");
				        writeIntoMyLogFile(_localctx.text);

				         }
				        
				    
				}
				break;
			case 3:
				enterOuterAlt(_localctx, 3);
				{
				setState(174);
				((StatementContext)_localctx).c = compound_statement();

				        ((StatementContext)_localctx).text =  ((StatementContext)_localctx).c.text;
				        writeIntoMyLogFile("Line " + to_string((((StatementContext)_localctx).c!=null?(((StatementContext)_localctx).c.stop):null)->getLine()) + ": statement : compound_statement");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 4:
				enterOuterAlt(_localctx, 4);
				{
				setState(177);
				((StatementContext)_localctx).FOR = match(FOR);
				setState(178);
				match(LPAREN);
				inside_loop=1; 
				setState(180);
				((StatementContext)_localctx).e1 = expression_statement();
				setState(181);
				((StatementContext)_localctx).e2 = expression_statement();
				setState(182);
				((StatementContext)_localctx).e3 = expression();
				setState(183);
				match(RPAREN);
				setState(184);
				((StatementContext)_localctx).s = statement();

				        ((StatementContext)_localctx).text =  normalizeText("for(" + ((StatementContext)_localctx).e1.text + ((StatementContext)_localctx).e2.text + ((StatementContext)_localctx).e3.text + ")" + ((StatementContext)_localctx).s.text);
				        appendToOutput(_localctx.text, ((StatementContext)_localctx).FOR->getLine());
				        writeIntoMyLogFile("Line " + to_string((((StatementContext)_localctx).s!=null?(((StatementContext)_localctx).s.stop):null)->getLine()) + ": statement : FOR LPAREN expression_statement expression_statement expression RPAREN statement");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 5:
				enterOuterAlt(_localctx, 5);
				{
				setState(187);
				((StatementContext)_localctx).IF = match(IF);
				setState(188);
				match(LPAREN);
				setState(189);
				((StatementContext)_localctx).ex = expression();
				setState(190);
				match(RPAREN);
				setState(191);
				((StatementContext)_localctx).s = statement();

				        ((StatementContext)_localctx).text =  normalizeText("if(" + ((StatementContext)_localctx).ex.text + ")" + ((StatementContext)_localctx).s.text);
				        appendToOutput(_localctx.text, ((StatementContext)_localctx).IF->getLine());
				        writeIntoMyLogFile("Line " + to_string((((StatementContext)_localctx).s!=null?(((StatementContext)_localctx).s.stop):null)->getLine()) + ": statement : IF LPAREN expression RPAREN statement");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 6:
				enterOuterAlt(_localctx, 6);
				{
				setState(194);
				((StatementContext)_localctx).IF = match(IF);
				setState(195);
				match(LPAREN);
				setState(196);
				((StatementContext)_localctx).ex = expression();
				setState(197);
				match(RPAREN);
				setState(198);
				((StatementContext)_localctx).s1 = statement();
				setState(199);
				match(ELSE);
				setState(200);
				((StatementContext)_localctx).s2 = statement();

				        ((StatementContext)_localctx).text =  normalizeText("if(" + ((StatementContext)_localctx).ex.text + ")" + ((StatementContext)_localctx).s1.text + "else " + ((StatementContext)_localctx).s2.text);
				        appendToOutput(_localctx.text, ((StatementContext)_localctx).IF->getLine());
				        writeIntoMyLogFile("Line " + to_string((((StatementContext)_localctx).s2!=null?(((StatementContext)_localctx).s2.stop):null)->getLine()) + ": statement : IF LPAREN expression RPAREN statement ELSE statement");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 7:
				enterOuterAlt(_localctx, 7);
				{
				setState(203);
				((StatementContext)_localctx).WHILE = match(WHILE);
				setState(204);
				match(LPAREN);
				inside_loop=1; 
				setState(206);
				((StatementContext)_localctx).ex = expression();
				setState(207);
				match(RPAREN);
				setState(208);
				((StatementContext)_localctx).s = statement();

				        ((StatementContext)_localctx).text =  normalizeText("while(" + ((StatementContext)_localctx).ex.text + ")" + ((StatementContext)_localctx).s.text);
				        appendToOutput(_localctx.text, ((StatementContext)_localctx).WHILE->getLine());
				        writeIntoMyLogFile("Line " + to_string((((StatementContext)_localctx).s!=null?(((StatementContext)_localctx).s.stop):null)->getLine()) + ": statement : WHILE LPAREN expression RPAREN statement");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 8:
				enterOuterAlt(_localctx, 8);
				{
				setState(211);
				((StatementContext)_localctx).PRINTLN = match(PRINTLN);
				setState(212);
				match(LPAREN);
				setState(213);
				((StatementContext)_localctx).ID = match(ID);
				setState(214);
				match(RPAREN);
				setState(215);
				match(SEMICOLON);

				        ((StatementContext)_localctx).text =  normalizeText("printf(" + ((StatementContext)_localctx).ID->getText() + ");");
				        appendToOutput(_localctx.text, ((StatementContext)_localctx).PRINTLN->getLine());
				        writeIntoMyLogFile("Line " + to_string(((StatementContext)_localctx).PRINTLN->getLine()) + ": statement : PRINTLN LPAREN ID RPAREN SEMICOLON");
				        
				        if (!symbolTable->lookUp(((StatementContext)_localctx).ID->getText())) {
				            writeIntoMyLogFile("Error at line " + to_string(((StatementContext)_localctx).PRINTLN->getLine()) + ": Undeclared variable " + ((StatementContext)_localctx).ID->getText());
				            writeIntoMyErrorFile("Error at line " + to_string(((StatementContext)_localctx).PRINTLN->getLine()) + ": Undeclared variable " + ((StatementContext)_localctx).ID->getText());
				          
				        }
				        
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 9:
				enterOuterAlt(_localctx, 9);
				{
				setState(217);
				((StatementContext)_localctx).RETURN = match(RETURN);
				setState(218);
				((StatementContext)_localctx).ex = expression();
				setState(219);
				match(SEMICOLON);

				        ((StatementContext)_localctx).text =  normalizeText("return " + ((StatementContext)_localctx).ex.text + ";");
				        appendToOutput(_localctx.text, ((StatementContext)_localctx).RETURN->getLine());
				        writeIntoMyLogFile("Line " + to_string(((StatementContext)_localctx).RETURN->getLine()) + ": statement : RETURN expression SEMICOLON");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 10:
				enterOuterAlt(_localctx, 10);
				{
				setState(222);
				((StatementContext)_localctx).DO = match(DO);
				setState(223);
				((StatementContext)_localctx).LCURL = match(LCURL);
				inside_loop=1; 
				setState(225);
				((StatementContext)_localctx).statements = statements(0);
				setState(226);
				((StatementContext)_localctx).RCURL = match(RCURL);
				setState(227);
				((StatementContext)_localctx).WHILE = match(WHILE);
				setState(228);
				((StatementContext)_localctx).LPAREN = match(LPAREN);
				setState(229);
				((StatementContext)_localctx).expression = expression();
				setState(230);
				((StatementContext)_localctx).RPAREN = match(RPAREN);
				setState(231);
				((StatementContext)_localctx).SEMICOLON = match(SEMICOLON);
				    
				      
				       ((StatementContext)_localctx).text =  ((StatementContext)_localctx).DO->getText() + " " + ((StatementContext)_localctx).LCURL->getText() + "\n    " + ((StatementContext)_localctx).statements.text + "\n" + ((StatementContext)_localctx).RCURL->getText() + " " + ((StatementContext)_localctx).WHILE->getText() + " " + ((StatementContext)_localctx).LPAREN->getText() + ((StatementContext)_localctx).expression.text + ((StatementContext)_localctx).RPAREN->getText() + ((StatementContext)_localctx).SEMICOLON->getText() + "\n";

				        writeIntoMyLogFile("Line " + to_string(((StatementContext)_localctx).SEMICOLON->getLine()) + ": DO compound_statement RCURL WHILE LPAREN expression RPAREN SEMICOLON");
				         writeIntoMyLogFile(_localctx.text);
				         inside_loop=0;
				      
				}
				break;
			case 11:
				enterOuterAlt(_localctx, 11);
				{
				setState(234);
				match(IF);
				setState(235);
				match(LPAREN);
				setState(236);
				((StatementContext)_localctx).ex = expression();
				setState(237);
				match(RPAREN);
				setState(238);
				match(BREAK);
				setState(239);
				((StatementContext)_localctx).SEMICOLON = match(SEMICOLON);

				        ((StatementContext)_localctx).text =  _localctx->getText();
				        appendToOutput(_localctx.text, ((StatementContext)_localctx).SEMICOLON->getLine());
				         writeIntoMyLogFile("Line " + to_string(((StatementContext)_localctx).SEMICOLON->getLine()) + ": IF LPAREN ex=expression RPAREN BREAK SEMICOLON ");
				         writeIntoMyLogFile(_localctx.text);
				     
				}
				break;
			case 12:
				enterOuterAlt(_localctx, 12);
				{
				setState(242);
				match(CONTINUE);
				setState(243);
				((StatementContext)_localctx).SEMICOLON = match(SEMICOLON);

				       
				        ((StatementContext)_localctx).text =   _localctx->getText();
				       int line = ((StatementContext)_localctx).SEMICOLON->getLine();
				        if(inside_loop==0){
				             writeIntoMyLogFile("Error at line " + to_string(line) + ":  Continue outside loop");
				        writeIntoMyErrorFile("Error at line " + to_string(line) + ":  Continue outside loop");
				   writeIntoMyLogFile(_localctx.text);
				         }
				       
				      
				}
				break;
			case 13:
				enterOuterAlt(_localctx, 13);
				{
				setState(245);
				match(BREAK);
				setState(246);
				((StatementContext)_localctx).SEMICOLON = match(SEMICOLON);

				        ((StatementContext)_localctx).text =   _localctx->getText();
				        int line = ((StatementContext)_localctx).SEMICOLON->getLine();
				           if(inside_loop==0)  {  

				   writeIntoMyLogFile("Error at line " + to_string(line) + ":  Breka outside loop");
				        writeIntoMyErrorFile("Error at line " + to_string(line) + ":  Break outside loop");
				            writeIntoMyLogFile(_localctx.text);
				            }
				      
				       
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Expression_statementContext extends ParserRuleContext {
		public string text;
		public bool is_expression_statement_valid;
		public Token SEMICOLON;
		public ExpressionContext e;
		public TerminalNode SEMICOLON() { return getToken(C2105050Parser.SEMICOLON, 0); }
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public ErrorContext error() {
			return getRuleContext(ErrorContext.class,0);
		}
		public Expression_statementContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_expression_statement; }
	}

	public final Expression_statementContext expression_statement() throws RecognitionException {
		Expression_statementContext _localctx = new Expression_statementContext(_ctx, getState());
		enterRule(_localctx, 18, RULE_expression_statement);
		 ((Expression_statementContext)_localctx).text =  ""; 
		try {
			setState(260);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,10,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(250);
				((Expression_statementContext)_localctx).SEMICOLON = match(SEMICOLON);

				        ((Expression_statementContext)_localctx).text =  ";";
				        is_expression_statement_valid = true;
				        appendToOutput(_localctx.text, ((Expression_statementContext)_localctx).SEMICOLON->getLine());
				        writeIntoMyLogFile("Line " + to_string(((Expression_statementContext)_localctx).SEMICOLON->getLine()) + ": expression_statement : SEMICOLON");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(252);
				((Expression_statementContext)_localctx).e = expression();
				setState(253);
				match(SEMICOLON);

				        ((Expression_statementContext)_localctx).text =  ((Expression_statementContext)_localctx).e.text + ";";
				        is_expression_statement_valid = true;
				        appendToOutput(_localctx.text, (((Expression_statementContext)_localctx).e!=null?(((Expression_statementContext)_localctx).e.start):null)->getLine());
				        writeIntoMyLogFile("Line " + to_string((((Expression_statementContext)_localctx).e!=null?(((Expression_statementContext)_localctx).e.start):null)->getLine()) + ": expression_statement : expression SEMICOLON");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 3:
				enterOuterAlt(_localctx, 3);
				{
				setState(256);
				((Expression_statementContext)_localctx).e = expression();
				setState(257);
				error();

				        
				        is_expression_statement_valid = false;
				        
				        if (_input->LA(1) == ADDOP) {
				            logSyntaxError(to_string((((Expression_statementContext)_localctx).e!=null?(((Expression_statementContext)_localctx).e.start):null)->getLine()), _input->LT(1)->getText(), "valid expression or SEMICOLON");
				            _input->consume(); 
				            if (_input->LA(1) == ASSIGNOP) {
				                logSyntaxError(to_string((((Expression_statementContext)_localctx).e!=null?(((Expression_statementContext)_localctx).e.start):null)->getLine()), "=", "valid expression");
				                _input->consume(); 
				                
				                if (_input->LA(1) != SEMICOLON && _input->LA(1) != RCURL && _input->LA(1) != EOF) {
				                    auto ctx = logic_expression();
				                    ((Expression_statementContext)_localctx).text =  ctx->text;
				                    ((Expression_statementContext)_localctx).e.input_type = ctx->input_type;
				                    writeIntoMyLogFile("Line " + to_string((((Expression_statementContext)_localctx).e!=null?(((Expression_statementContext)_localctx).e.start):null)->getLine()) + ": expression : logic_expression");
				                    writeIntoMyLogFile(_localctx.text);
				                }
				            }
				        }

				    
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class ErrorContext extends ParserRuleContext {
		public ErrorContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_error; }
	}

	public final ErrorContext error() throws RecognitionException {
		ErrorContext _localctx = new ErrorContext(_ctx, getState());
		enterRule(_localctx, 20, RULE_error);
		try {
			enterOuterAlt(_localctx, 1);
			{
			setState(262);
			matchWildcard();

			        string unexpected = _localctx->getStart()->getText();
			        int line = _localctx->getStart()->getLine();

			        if (unexpected == "#") {
			            writeIntoMyLogFile("Error at line " + to_string(line) + ": Unrecognized character #");
			            writeIntoMyErrorFile("Error at line " + to_string(line) + ": Unrecognized character #");
			         
			           
			        }
			        else if (unexpected == "=") {
			            writeIntoMyErrorFile("Error at line " + to_string(line) + ": syntax error, unexpected ASSIGNOP");
			            writeIntoMyLogFile("Error at line " + to_string(line) + ": syntax error, unexpected ASSIGNOP");
			          
			          
			        }
			    
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Var_declarationContext extends ParserRuleContext {
		public string text;
		public string nameList;
		public Type_specifierContext t;
		public Declaration_listContext dl;
		public Token sm;
		public Declaration_list_errContext de;
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Declaration_listContext declaration_list() {
			return getRuleContext(Declaration_listContext.class,0);
		}
		public TerminalNode SEMICOLON() { return getToken(C2105050Parser.SEMICOLON, 0); }
		public Declaration_list_errContext declaration_list_err() {
			return getRuleContext(Declaration_list_errContext.class,0);
		}
		public Var_declarationContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_var_declaration; }
	}

	public final Var_declarationContext var_declaration() throws RecognitionException {
		Var_declarationContext _localctx = new Var_declarationContext(_ctx, getState());
		enterRule(_localctx, 22, RULE_var_declaration);
		 ((Var_declarationContext)_localctx).text =  ""; ((Var_declarationContext)_localctx).nameList =  ""; 
		try {
			setState(275);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,11,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(265);
				((Var_declarationContext)_localctx).t = type_specifier();
				setState(266);
				((Var_declarationContext)_localctx).dl = declaration_list(0);
				setState(267);
				((Var_declarationContext)_localctx).sm = match(SEMICOLON);

				        string data_type = ((Var_declarationContext)_localctx).t.data_type;
				        ((Var_declarationContext)_localctx).text =  normalizeText(((Var_declarationContext)_localctx).t.text + " " + ((Var_declarationContext)_localctx).dl.nameList + ";");
				        ((Var_declarationContext)_localctx).nameList =  ((Var_declarationContext)_localctx).dl.nameList;
				        appendToOutput(_localctx.text, (((Var_declarationContext)_localctx).t!=null?(((Var_declarationContext)_localctx).t.start):null)->getLine());
				        string names = ((Var_declarationContext)_localctx).dl.nameList;
				        size_t pos = 0;
				        while (pos < names.length()) {
				            size_t nextComma = names.find(',', pos);
				            if (nextComma == string::npos) nextComma = names.length();
				            string symbol = names.substr(pos, nextComma - pos);
				            size_t bracket = symbol.find('[');
				            bool isArray=false;
				            if (bracket != string::npos) {
				                symbol = symbol.substr(0, bracket);
				                isArray=true;
				            }
				            
				            if(!insert(symbol, "ID", data_type)){ 
				                
				             writeIntoMyLogFile("Error at line " + to_string(((Var_declarationContext)_localctx).sm->getLine()) + ": Multiple declaration of "+symbol);
				              writeIntoMyErrorFile("Error at line " + to_string(((Var_declarationContext)_localctx).sm->getLine()) + ": Multiple declaration of "+symbol);
				             }
				            
				            SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(symbol);
				            if(isArray){
				                temp_info->setIsArray(isArray);
				             } 
				            pos = nextComma + 1;
				        }

				        writeIntoMyLogFile("Line " + to_string((((Var_declarationContext)_localctx).t!=null?(((Var_declarationContext)_localctx).t.start):null)->getLine()) + ": var_declaration : type_specifier declaration_list SEMICOLON");
				        
				        if(((Var_declarationContext)_localctx).t.data_type == "void") {
				           
				             writeIntoMyLogFile("Error at line " + to_string(((Var_declarationContext)_localctx).sm->getLine()) + ": Variable type cannot be void");
				              writeIntoMyErrorFile("Error at line " + to_string(((Var_declarationContext)_localctx).sm->getLine()) + ": Variable type cannot be void");
				          }
				        
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(270);
				((Var_declarationContext)_localctx).t = type_specifier();
				setState(271);
				((Var_declarationContext)_localctx).de = declaration_list_err();
				setState(272);
				((Var_declarationContext)_localctx).sm = match(SEMICOLON);

				        ((Var_declarationContext)_localctx).text =  normalizeText(((Var_declarationContext)_localctx).t.text + " " + ((Var_declarationContext)_localctx).de.error_name + ";");
				        appendToOutput(_localctx.text, (((Var_declarationContext)_localctx).t!=null?(((Var_declarationContext)_localctx).t.start):null)->getLine());
				        writeIntoMyErrorFile("Error at line " + to_string(((Var_declarationContext)_localctx).sm->getLine()) + " with error name: " + ((Var_declarationContext)_localctx).de.error_name + " - Syntax error at declaration list of variable declaration");
				         writeIntoMyLogFile("Error at line " + to_string((((Var_declarationContext)_localctx).t!=null?(((Var_declarationContext)_localctx).t.start):null)->getLine()) + ": var_declaration : type_specifier declaration_list_err SEMICOLON");
				     

				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Declaration_list_errContext extends ParserRuleContext {
		public string error_name;
		public Declaration_list_errContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_declaration_list_err; }
	}

	public final Declaration_list_errContext declaration_list_err() throws RecognitionException {
		Declaration_list_errContext _localctx = new Declaration_list_errContext(_ctx, getState());
		enterRule(_localctx, 24, RULE_declaration_list_err);
		try {
			enterOuterAlt(_localctx, 1);
			{

			        ((Declaration_list_errContext)_localctx).error_name =  "Error in declaration list";
			        writeIntoMyLogFile("Line " + to_string(_localctx->getStart()->getLine()) + ": declaration_list_err");
			        writeIntoMyLogFile(_localctx.error_name);
			    
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Type_specifierContext extends ParserRuleContext {
		public string text;
		public string data_type;
		public Token INT;
		public Token FLOAT;
		public Token VOID;
		public TerminalNode INT() { return getToken(C2105050Parser.INT, 0); }
		public TerminalNode FLOAT() { return getToken(C2105050Parser.FLOAT, 0); }
		public TerminalNode VOID() { return getToken(C2105050Parser.VOID, 0); }
		public Type_specifierContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_type_specifier; }
	}

	public final Type_specifierContext type_specifier() throws RecognitionException {
		Type_specifierContext _localctx = new Type_specifierContext(_ctx, getState());
		enterRule(_localctx, 26, RULE_type_specifier);
		 ((Type_specifierContext)_localctx).text =  ""; ((Type_specifierContext)_localctx).data_type =  ""; 
		try {
			setState(285);
			_errHandler.sync(this);
			switch (_input.LA(1)) {
			case INT:
				enterOuterAlt(_localctx, 1);
				{
				setState(279);
				((Type_specifierContext)_localctx).INT = match(INT);

				        ((Type_specifierContext)_localctx).text =  ((Type_specifierContext)_localctx).INT->getText();
				        ((Type_specifierContext)_localctx).data_type =  "int";
				        writeIntoMyLogFile("Line " + to_string(((Type_specifierContext)_localctx).INT->getLine()) + ": type_specifier : INT");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case FLOAT:
				enterOuterAlt(_localctx, 2);
				{
				setState(281);
				((Type_specifierContext)_localctx).FLOAT = match(FLOAT);

				        ((Type_specifierContext)_localctx).text =  ((Type_specifierContext)_localctx).FLOAT->getText();
				        ((Type_specifierContext)_localctx).data_type =  "float";
				        writeIntoMyLogFile("Line " + to_string(((Type_specifierContext)_localctx).FLOAT->getLine()) + ": type_specifier : FLOAT");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case VOID:
				enterOuterAlt(_localctx, 3);
				{
				setState(283);
				((Type_specifierContext)_localctx).VOID = match(VOID);

				        ((Type_specifierContext)_localctx).text =  ((Type_specifierContext)_localctx).VOID->getText();
				        ((Type_specifierContext)_localctx).data_type =  "void";
				        writeIntoMyLogFile("Line " + to_string(((Type_specifierContext)_localctx).VOID->getLine()) + ": type_specifier : VOID");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			default:
				throw new NoViableAltException(this);
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Declaration_listContext extends ParserRuleContext {
		public string nameList;
		public Declaration_listContext d;
		public Token ID;
		public Token CONST_INT;
		public Token ADDOP;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode LTHIRD() { return getToken(C2105050Parser.LTHIRD, 0); }
		public TerminalNode CONST_INT() { return getToken(C2105050Parser.CONST_INT, 0); }
		public TerminalNode RTHIRD() { return getToken(C2105050Parser.RTHIRD, 0); }
		public TerminalNode COMMA() { return getToken(C2105050Parser.COMMA, 0); }
		public Declaration_listContext declaration_list() {
			return getRuleContext(Declaration_listContext.class,0);
		}
		public TerminalNode ADDOP() { return getToken(C2105050Parser.ADDOP, 0); }
		public Declaration_listContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_declaration_list; }
	}

	public final Declaration_listContext declaration_list() throws RecognitionException {
		return declaration_list(0);
	}

	private Declaration_listContext declaration_list(int _p) throws RecognitionException {
		ParserRuleContext _parentctx = _ctx;
		int _parentState = getState();
		Declaration_listContext _localctx = new Declaration_listContext(_ctx, _parentState);
		Declaration_listContext _prevctx = _localctx;
		int _startState = 28;
		enterRecursionRule(_localctx, 28, RULE_declaration_list, _p);
		 ((Declaration_listContext)_localctx).nameList =  ""; 
		try {
			int _alt;
			enterOuterAlt(_localctx, 1);
			{
			setState(295);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,13,_ctx) ) {
			case 1:
				{
				setState(288);
				((Declaration_listContext)_localctx).ID = match(ID);

				        ((Declaration_listContext)_localctx).nameList =  ((Declaration_listContext)_localctx).ID->getText();
				        writeIntoMyLogFile("Line " + to_string(((Declaration_listContext)_localctx).ID->getLine()) + ": declaration_list : ID");
				        writeIntoMyLogFile(_localctx.nameList);
				    
				}
				break;
			case 2:
				{
				setState(290);
				((Declaration_listContext)_localctx).ID = match(ID);
				setState(291);
				match(LTHIRD);
				setState(292);
				((Declaration_listContext)_localctx).CONST_INT = match(CONST_INT);
				setState(293);
				match(RTHIRD);

				        ((Declaration_listContext)_localctx).nameList =  ((Declaration_listContext)_localctx).ID->getText() + "[" + ((Declaration_listContext)_localctx).CONST_INT->getText() + "]";
				        writeIntoMyLogFile("Line " + to_string(((Declaration_listContext)_localctx).ID->getLine()) + ": declaration_list : ID LTHIRD CONST_INT RTHIRD");
				        writeIntoMyLogFile(_localctx.nameList);
				    
				}
				break;
			}
			_ctx.stop = _input.LT(-1);
			setState(314);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,15,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					setState(312);
					_errHandler.sync(this);
					switch ( getInterpreter().adaptivePredict(_input,14,_ctx) ) {
					case 1:
						{
						_localctx = new Declaration_listContext(_parentctx, _parentState);
						_localctx.d = _prevctx;
						pushNewRecursionContext(_localctx, _startState, RULE_declaration_list);
						setState(297);
						if (!(precpred(_ctx, 5))) throw new FailedPredicateException(this, "precpred(_ctx, 5)");
						setState(298);
						match(COMMA);
						setState(299);
						((Declaration_listContext)_localctx).ID = match(ID);

						                  ((Declaration_listContext)_localctx).nameList =  ((Declaration_listContext)_localctx).d.nameList + "," + ((Declaration_listContext)_localctx).ID->getText();
						                  writeIntoMyLogFile("Line " + to_string(((Declaration_listContext)_localctx).ID->getLine()) + ": declaration_list : declaration_list COMMA ID");
						                  writeIntoMyLogFile(_localctx.nameList);
						              
						}
						break;
					case 2:
						{
						_localctx = new Declaration_listContext(_parentctx, _parentState);
						_localctx.d = _prevctx;
						pushNewRecursionContext(_localctx, _startState, RULE_declaration_list);
						setState(301);
						if (!(precpred(_ctx, 4))) throw new FailedPredicateException(this, "precpred(_ctx, 4)");
						setState(302);
						match(COMMA);
						setState(303);
						((Declaration_listContext)_localctx).ID = match(ID);
						setState(304);
						match(LTHIRD);
						setState(305);
						((Declaration_listContext)_localctx).CONST_INT = match(CONST_INT);
						setState(306);
						match(RTHIRD);

						                  ((Declaration_listContext)_localctx).nameList =  ((Declaration_listContext)_localctx).d.nameList + "," + ((Declaration_listContext)_localctx).ID->getText() + "[" + ((Declaration_listContext)_localctx).CONST_INT->getText() + "]";
						                  writeIntoMyLogFile("Line " + to_string(((Declaration_listContext)_localctx).ID->getLine()) + ": declaration_list : declaration_list COMMA ID LTHIRD CONST_INT RTHIRD");
						                  writeIntoMyLogFile(_localctx.nameList);
						              
						}
						break;
					case 3:
						{
						_localctx = new Declaration_listContext(_parentctx, _parentState);
						_localctx.d = _prevctx;
						pushNewRecursionContext(_localctx, _startState, RULE_declaration_list);
						setState(308);
						if (!(precpred(_ctx, 3))) throw new FailedPredicateException(this, "precpred(_ctx, 3)");
						setState(309);
						((Declaration_listContext)_localctx).ADDOP = match(ADDOP);
						setState(310);
						((Declaration_listContext)_localctx).ID = match(ID);

						                  ((Declaration_listContext)_localctx).nameList =  ((Declaration_listContext)_localctx).d.nameList; 
						                  
						                  logSyntaxError(to_string(((Declaration_listContext)_localctx).ADDOP->getLine()), ((Declaration_listContext)_localctx).ADDOP->getText(), "COMMA or SEMICOLON");
						                 
						              
						}
						break;
					}
					} 
				}
				setState(316);
				_errHandler.sync(this);
				_alt = getInterpreter().adaptivePredict(_input,15,_ctx);
			}
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			unrollRecursionContexts(_parentctx);
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class VariableContext extends ParserRuleContext {
		public string text;
		public string input_type;
		public Token ID;
		public ExpressionContext e;
		public Token RTHIRD;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode LTHIRD() { return getToken(C2105050Parser.LTHIRD, 0); }
		public TerminalNode RTHIRD() { return getToken(C2105050Parser.RTHIRD, 0); }
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public VariableContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_variable; }
	}

	public final VariableContext variable() throws RecognitionException {
		VariableContext _localctx = new VariableContext(_ctx, getState());
		enterRule(_localctx, 30, RULE_variable);
		 ((VariableContext)_localctx).text =  ""; ((VariableContext)_localctx).input_type =  ""; 
		try {
			setState(325);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,16,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(317);
				((VariableContext)_localctx).ID = match(ID);

				        ((VariableContext)_localctx).text =  ((VariableContext)_localctx).ID->getText();
				        ((VariableContext)_localctx).input_type =  symbolTable->getDataType(((VariableContext)_localctx).ID->getText());
				        writeIntoMyLogFile("Line " + to_string(((VariableContext)_localctx).ID->getLine()) + ": variable : ID");
				        SymbolInfo* temp_info=symbolTable->lookUpSymbolInfo(((VariableContext)_localctx).ID->getText());
				        
				        if (!symbolTable->lookUp(_localctx.text)) {
				          
				            writeIntoMyLogFile("Error at line " + to_string(((VariableContext)_localctx).ID->getLine()) + ": Undeclared variable " + ((VariableContext)_localctx).ID->getText());
				            writeIntoMyErrorFile("Error at line " + to_string(((VariableContext)_localctx).ID->getLine()) + ": Undeclared variable " + ((VariableContext)_localctx).ID->getText());
				            ((VariableContext)_localctx).input_type =  "null";
				        }
				        
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(319);
				((VariableContext)_localctx).ID = match(ID);
				setState(320);
				match(LTHIRD);
				setState(321);
				((VariableContext)_localctx).e = expression();
				setState(322);
				((VariableContext)_localctx).RTHIRD = match(RTHIRD);

				        ((VariableContext)_localctx).text =  ((VariableContext)_localctx).ID->getText() + "[" + ((VariableContext)_localctx).e.text + "]";
				        ((VariableContext)_localctx).input_type =  symbolTable->getDataType(((VariableContext)_localctx).ID->getText());
				        writeIntoMyLogFile("Line " + to_string(((VariableContext)_localctx).ID->getLine()) + ": variable : ID LTHIRD expression RTHIRD");
				        SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(((VariableContext)_localctx).ID->getText());

				        

				        if (((VariableContext)_localctx).e.input_type != "int") {
				            writeIntoMyErrorFile("Error at line " + to_string(((VariableContext)_localctx).RTHIRD->getLine()) + ": Expression inside third brackets not an integer");
				            writeIntoMyLogFile("Error at line " + to_string(((VariableContext)_localctx).RTHIRD->getLine()) + ": Expression inside third brackets not an integer");
				            
				        }
				    
				        else if (!symbolTable->lookUp(((VariableContext)_localctx).ID->getText())) {
				           
				            writeIntoMyLogFile("Error at line " + to_string(((VariableContext)_localctx).ID->getLine()) + ": Undeclared variable " + ((VariableContext)_localctx).ID->getText());
				            writeIntoMyErrorFile("Error at line " + to_string(((VariableContext)_localctx).ID->getLine()) + ": Undeclared variable " + ((VariableContext)_localctx).ID->getText());
				            ((VariableContext)_localctx).input_type =  "null";
				        }

				        else if(temp_info && !temp_info->getIsArray()){
				        writeIntoMyErrorFile("Error at line " + to_string(((VariableContext)_localctx).RTHIRD->getLine()) + ": "+ ((VariableContext)_localctx).ID->getText() + " not an array");
				        writeIntoMyLogFile("Error at line " + to_string(((VariableContext)_localctx).RTHIRD->getLine()) + ": "+ ((VariableContext)_localctx).ID->getText() +" not an array");
				       

				         }
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class ExpressionContext extends ParserRuleContext {
		public string text;
		public string input_type;
		public Logic_expressionContext l;
		public VariableContext v;
		public Token ASSIGNOP;
		public Simple_expressionContext s;
		public Logic_expressionContext logic_expression() {
			return getRuleContext(Logic_expressionContext.class,0);
		}
		public TerminalNode ASSIGNOP() { return getToken(C2105050Parser.ASSIGNOP, 0); }
		public VariableContext variable() {
			return getRuleContext(VariableContext.class,0);
		}
		public ErrorContext error() {
			return getRuleContext(ErrorContext.class,0);
		}
		public Simple_expressionContext simple_expression() {
			return getRuleContext(Simple_expressionContext.class,0);
		}
		public ExpressionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_expression; }
	}

	public final ExpressionContext expression() throws RecognitionException {
		ExpressionContext _localctx = new ExpressionContext(_ctx, getState());
		enterRule(_localctx, 32, RULE_expression);
		 ((ExpressionContext)_localctx).text =  ""; ((ExpressionContext)_localctx).input_type =  ""; 
		try {
			setState(341);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,17,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(327);
				((ExpressionContext)_localctx).l = logic_expression();

				        ((ExpressionContext)_localctx).text =  ((ExpressionContext)_localctx).l.text;
				        ((ExpressionContext)_localctx).input_type =  ((ExpressionContext)_localctx).l.input_type;
				        writeIntoMyLogFile("Line " + to_string((((ExpressionContext)_localctx).l!=null?(((ExpressionContext)_localctx).l.start):null)->getLine()) + ": expression : logic_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(330);
				((ExpressionContext)_localctx).v = variable();
				setState(331);
				((ExpressionContext)_localctx).ASSIGNOP = match(ASSIGNOP);
				setState(332);
				((ExpressionContext)_localctx).l = logic_expression();

				    string exprText = ((ExpressionContext)_localctx).l.text;
				    ((ExpressionContext)_localctx).text =  ((ExpressionContext)_localctx).v.text + "=" + exprText;
				    ((ExpressionContext)_localctx).input_type =  ((ExpressionContext)_localctx).v.input_type;

				    string v_id = ((ExpressionContext)_localctx).v.text;
				    string l_id = ((ExpressionContext)_localctx).l.text;
				    bool found_func = false , isArrayIndex = false;

				    
				    v_id = find_array_id(v_id);
				    int array_pos = ((ExpressionContext)_localctx).v.text.find('[');
				    
				        if(array_pos > -1)
				            isArrayIndex=true;

				    
				    string base_id = find_func_id(l_id);
				    if (!base_id.empty()) {
				        found_func = true;
				    } else {
				       
				        base_id = find_array_id(l_id);
				        if (base_id.empty()) {
				            base_id = l_id;
				        }
				    }

				    SymbolInfo* var_symbol_info = symbolTable->lookUpSymbolInfo(v_id);
				    SymbolInfo* l_symbol_info = symbolTable->lookUpSymbolInfo(base_id);

				    string var_data_type="null";
				    string l_data_type="null";

				    if(var_symbol_info)
				        var_data_type=var_symbol_info->getDataType();
				    if(l_symbol_info)
				        l_data_type=l_symbol_info->getDataType();

				    if (l_data_type == "null" || l_data_type=="") {
				        l_data_type = ((ExpressionContext)_localctx).l.input_type;
				    }

				    
				    writeIntoMyLogFile("Line " + to_string(((ExpressionContext)_localctx).ASSIGNOP->getLine()) + ": expression : variable ASSIGNOP logic_expression");


				    if (found_func) {
				        SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(base_id);
				        if (temp_info != nullptr) {
				            bool is_function_defined = temp_info->getFunctionDefined();
				            
				            string return_type = temp_info->getReturnType();

				            if (is_function_defined) {
				                if (return_type == "void") {
				                    
				                    writeIntoMyLogFile("Error at line " + to_string(((ExpressionContext)_localctx).ASSIGNOP->getLine()) + ": Void function used in expression");
				                    writeIntoMyErrorFile("Error at line " + to_string(((ExpressionContext)_localctx).ASSIGNOP->getLine()) + ": Void function used in expression");
				                }
				            } else {
				                
				            }
				        } 
				    } else {
				        bool isArray=false;
				        if(var_symbol_info)
				         isArray = var_symbol_info->getIsArray();

				        if (var_data_type!= "null" && var_data_type=="int" && l_data_type=="float") {
				           
				            writeIntoMyLogFile("Error at line " + to_string(((ExpressionContext)_localctx).ASSIGNOP->getLine()) + ": Type Mismatch");
				            writeIntoMyErrorFile("Error at line " + to_string(((ExpressionContext)_localctx).ASSIGNOP->getLine()) + ": Type Mismatch");
				        }
				        else if(var_symbol_info && isArray && !isArrayIndex){ 
				           
				            writeIntoMyLogFile("Error at line " + to_string(((ExpressionContext)_localctx).ASSIGNOP->getLine()) + ": Type mismatch, " + v_id +" is an array");
				            writeIntoMyErrorFile("Error at line " + to_string(((ExpressionContext)_localctx).ASSIGNOP->getLine()) + ": Type mismatch, " +v_id+" is an array");
				         }
				    }

				    writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 3:
				enterOuterAlt(_localctx, 3);
				{
				setState(335);
				((ExpressionContext)_localctx).v = variable();
				setState(336);
				match(ASSIGNOP);
				setState(337);
				((ExpressionContext)_localctx).s = simple_expression(0);
				setState(338);
				error();

				        ((ExpressionContext)_localctx).text =  ((ExpressionContext)_localctx).v.text + "=" + ((ExpressionContext)_localctx).s.text;
				        ((ExpressionContext)_localctx).input_type =  ((ExpressionContext)_localctx).v.input_type;
				       
				    
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Logic_expressionContext extends ParserRuleContext {
		public string text;
		public string input_type;
		public Rel_expressionContext r;
		public Rel_expressionContext r1;
		public Token LOGICOP;
		public Rel_expressionContext r2;
		public List<Rel_expressionContext> rel_expression() {
			return getRuleContexts(Rel_expressionContext.class);
		}
		public Rel_expressionContext rel_expression(int i) {
			return getRuleContext(Rel_expressionContext.class,i);
		}
		public TerminalNode LOGICOP() { return getToken(C2105050Parser.LOGICOP, 0); }
		public Logic_expressionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_logic_expression; }
	}

	public final Logic_expressionContext logic_expression() throws RecognitionException {
		Logic_expressionContext _localctx = new Logic_expressionContext(_ctx, getState());
		enterRule(_localctx, 34, RULE_logic_expression);
		 ((Logic_expressionContext)_localctx).text =  ""; ((Logic_expressionContext)_localctx).input_type =  "int"; 
		try {
			setState(351);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,18,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(343);
				((Logic_expressionContext)_localctx).r = rel_expression();

				        ((Logic_expressionContext)_localctx).text =  ((Logic_expressionContext)_localctx).r.text;
				        ((Logic_expressionContext)_localctx).input_type =  ((Logic_expressionContext)_localctx).r.input_type;
				        writeIntoMyLogFile("Line " + to_string((((Logic_expressionContext)_localctx).r!=null?(((Logic_expressionContext)_localctx).r.start):null)->getLine()) + ": logic_expression : rel_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(346);
				((Logic_expressionContext)_localctx).r1 = rel_expression();
				setState(347);
				((Logic_expressionContext)_localctx).LOGICOP = match(LOGICOP);
				setState(348);
				((Logic_expressionContext)_localctx).r2 = rel_expression();

				        ((Logic_expressionContext)_localctx).text =  ((Logic_expressionContext)_localctx).r1.text + ((Logic_expressionContext)_localctx).LOGICOP->getText() + ((Logic_expressionContext)_localctx).r2.text;
				        ((Logic_expressionContext)_localctx).input_type =  "int";
				        writeIntoMyLogFile("Line " + to_string(((Logic_expressionContext)_localctx).LOGICOP->getLine()) + ": logic_expression : rel_expression LOGICOP rel_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Rel_expressionContext extends ParserRuleContext {
		public string text;
		public string input_type;
		public Simple_expressionContext s;
		public Simple_expressionContext s1;
		public Token RELOP;
		public Simple_expressionContext s2;
		public List<Simple_expressionContext> simple_expression() {
			return getRuleContexts(Simple_expressionContext.class);
		}
		public Simple_expressionContext simple_expression(int i) {
			return getRuleContext(Simple_expressionContext.class,i);
		}
		public TerminalNode RELOP() { return getToken(C2105050Parser.RELOP, 0); }
		public Rel_expressionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_rel_expression; }
	}

	public final Rel_expressionContext rel_expression() throws RecognitionException {
		Rel_expressionContext _localctx = new Rel_expressionContext(_ctx, getState());
		enterRule(_localctx, 36, RULE_rel_expression);
		 ((Rel_expressionContext)_localctx).text =  ""; ((Rel_expressionContext)_localctx).input_type =  ""; 
		try {
			setState(361);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,19,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(353);
				((Rel_expressionContext)_localctx).s = simple_expression(0);

				        ((Rel_expressionContext)_localctx).text =  ((Rel_expressionContext)_localctx).s.text;
				        ((Rel_expressionContext)_localctx).input_type =  ((Rel_expressionContext)_localctx).s.input_type;
				        writeIntoMyLogFile("Line " + to_string((((Rel_expressionContext)_localctx).s!=null?(((Rel_expressionContext)_localctx).s.start):null)->getLine()) + ": rel_expression : simple_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(356);
				((Rel_expressionContext)_localctx).s1 = simple_expression(0);
				setState(357);
				((Rel_expressionContext)_localctx).RELOP = match(RELOP);
				setState(358);
				((Rel_expressionContext)_localctx).s2 = simple_expression(0);

				        ((Rel_expressionContext)_localctx).text =  ((Rel_expressionContext)_localctx).s1.text + ((Rel_expressionContext)_localctx).RELOP->getText() + ((Rel_expressionContext)_localctx).s2.text;
				        ((Rel_expressionContext)_localctx).input_type =  "int";
				        writeIntoMyLogFile("Line " + to_string(((Rel_expressionContext)_localctx).RELOP->getLine()) + ": rel_expression : simple_expression RELOP simple_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Simple_expressionContext extends ParserRuleContext {
		public string text;
		public string input_type;
		public Simple_expressionContext s;
		public TermContext t;
		public Token ADDOP;
		public TermContext term() {
			return getRuleContext(TermContext.class,0);
		}
		public TerminalNode ADDOP() { return getToken(C2105050Parser.ADDOP, 0); }
		public Simple_expressionContext simple_expression() {
			return getRuleContext(Simple_expressionContext.class,0);
		}
		public Simple_expressionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_simple_expression; }
	}

	public final Simple_expressionContext simple_expression() throws RecognitionException {
		return simple_expression(0);
	}

	private Simple_expressionContext simple_expression(int _p) throws RecognitionException {
		ParserRuleContext _parentctx = _ctx;
		int _parentState = getState();
		Simple_expressionContext _localctx = new Simple_expressionContext(_ctx, _parentState);
		Simple_expressionContext _prevctx = _localctx;
		int _startState = 38;
		enterRecursionRule(_localctx, 38, RULE_simple_expression, _p);
		 ((Simple_expressionContext)_localctx).text =  ""; ((Simple_expressionContext)_localctx).input_type =  ""; 
		try {
			int _alt;
			enterOuterAlt(_localctx, 1);
			{
			{
			setState(364);
			((Simple_expressionContext)_localctx).t = term(0);

			        ((Simple_expressionContext)_localctx).text =  ((Simple_expressionContext)_localctx).t.text;
			        ((Simple_expressionContext)_localctx).input_type =  ((Simple_expressionContext)_localctx).t.input_type;
			        writeIntoMyLogFile("Line " + to_string((((Simple_expressionContext)_localctx).t!=null?(((Simple_expressionContext)_localctx).t.start):null)->getLine()) + ": simple_expression : term");
			        writeIntoMyLogFile(_localctx.text);
			    
			}
			_ctx.stop = _input.LT(-1);
			setState(374);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,20,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					{
					_localctx = new Simple_expressionContext(_parentctx, _parentState);
					_localctx.s = _prevctx;
					pushNewRecursionContext(_localctx, _startState, RULE_simple_expression);
					setState(367);
					if (!(precpred(_ctx, 1))) throw new FailedPredicateException(this, "precpred(_ctx, 1)");
					setState(368);
					((Simple_expressionContext)_localctx).ADDOP = match(ADDOP);
					setState(369);
					((Simple_expressionContext)_localctx).t = term(0);

					                  ((Simple_expressionContext)_localctx).text =  ((Simple_expressionContext)_localctx).s.text + ((Simple_expressionContext)_localctx).ADDOP->getText() + ((Simple_expressionContext)_localctx).t.text;
					                  ((Simple_expressionContext)_localctx).input_type =  (((Simple_expressionContext)_localctx).s.input_type == "float" || ((Simple_expressionContext)_localctx).t.input_type == "float") ? "float" : "int";
					                  writeIntoMyLogFile("Line " + to_string(((Simple_expressionContext)_localctx).ADDOP->getLine()) + ": simple_expression : simple_expression ADDOP term");
					                  writeIntoMyLogFile(_localctx.text);
					              
					}
					} 
				}
				setState(376);
				_errHandler.sync(this);
				_alt = getInterpreter().adaptivePredict(_input,20,_ctx);
			}
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			unrollRecursionContexts(_parentctx);
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class TermContext extends ParserRuleContext {
		public string text;
		public string input_type;
		public TermContext t;
		public Unary_expressionContext u;
		public Token MULOP;
		public Unary_expressionContext unary_expression() {
			return getRuleContext(Unary_expressionContext.class,0);
		}
		public TerminalNode MULOP() { return getToken(C2105050Parser.MULOP, 0); }
		public TermContext term() {
			return getRuleContext(TermContext.class,0);
		}
		public TermContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_term; }
	}

	public final TermContext term() throws RecognitionException {
		return term(0);
	}

	private TermContext term(int _p) throws RecognitionException {
		ParserRuleContext _parentctx = _ctx;
		int _parentState = getState();
		TermContext _localctx = new TermContext(_ctx, _parentState);
		TermContext _prevctx = _localctx;
		int _startState = 40;
		enterRecursionRule(_localctx, 40, RULE_term, _p);
		 ((TermContext)_localctx).text =  ""; ((TermContext)_localctx).input_type =  ""; 
		try {
			int _alt;
			enterOuterAlt(_localctx, 1);
			{
			{
			setState(378);
			((TermContext)_localctx).u = unary_expression();

			        ((TermContext)_localctx).text =  ((TermContext)_localctx).u.text;
			        ((TermContext)_localctx).input_type =  ((TermContext)_localctx).u.input_type;
			        writeIntoMyLogFile("Line " + to_string((((TermContext)_localctx).u!=null?(((TermContext)_localctx).u.start):null)->getLine()) + ": term : unary_expression");
			        writeIntoMyLogFile(_localctx.text);
			    
			}
			_ctx.stop = _input.LT(-1);
			setState(388);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,21,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					{
					_localctx = new TermContext(_parentctx, _parentState);
					_localctx.t = _prevctx;
					pushNewRecursionContext(_localctx, _startState, RULE_term);
					setState(381);
					if (!(precpred(_ctx, 1))) throw new FailedPredicateException(this, "precpred(_ctx, 1)");
					setState(382);
					((TermContext)_localctx).MULOP = match(MULOP);
					setState(383);
					((TermContext)_localctx).u = unary_expression();

					                  ((TermContext)_localctx).text =  ((TermContext)_localctx).t.text + ((TermContext)_localctx).MULOP->getText() + ((TermContext)_localctx).u.text;
					                  ((TermContext)_localctx).input_type =  (((TermContext)_localctx).t.input_type == "float" || ((TermContext)_localctx).u.input_type == "float") ? "float" : "int";
					                  writeIntoMyLogFile("Line " + to_string(((TermContext)_localctx).MULOP->getLine()) + ": term : term MULOP unary_expression");


					                  string u_id = ((TermContext)_localctx).u.text;
					                  bool found_func = false;
					                  string base_id = find_func_id(u_id);
					                  if (!base_id.empty()) {
					                      found_func = true;
					                  } 

					                  
					                  if(found_func){
					                      SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(base_id);
					                          if (temp_info != nullptr) {
					                              bool is_function_defined = temp_info->getFunctionDefined();
					                              
					                              string return_type = temp_info->getReturnType();

					                              if (is_function_defined) {
					                                  if (return_type == "void") {
					                                     
					                                      writeIntoMyLogFile("Error at line " + to_string(((TermContext)_localctx).MULOP->getLine()) + ": Void function used in expression");
					                                      writeIntoMyErrorFile("Error at line " + to_string(((TermContext)_localctx).MULOP->getLine()) + ": Void function used in expression");
					                                  }
					                              } else {
					                                  
					                              }
					                          }
					                    }

					                  

					                  if (((TermContext)_localctx).MULOP->getText() == "%") {
					                      ((TermContext)_localctx).input_type =  "int"; 
					                      if (((TermContext)_localctx).t.input_type != "int" || ((TermContext)_localctx).u.input_type != "int") {
					                          writeIntoMyLogFile("Error at line " + to_string(((TermContext)_localctx).MULOP->getLine()) + ": Non-Integer operand on modulus operator");
					                          writeIntoMyErrorFile("Error at line " + to_string(((TermContext)_localctx).MULOP->getLine()) + ": Non-Integer operand on modulus operator");
					                         
					                      }
					                       if (((TermContext)_localctx).u.text == "0") {
					                          writeIntoMyLogFile("Error at line " + to_string(((TermContext)_localctx).MULOP->getLine()) + ": Modulus by Zero");
					                          writeIntoMyErrorFile("Error at line " + to_string(((TermContext)_localctx).MULOP->getLine()) + ": Modulus by Zero");
					                         
					                      }
					                      
					                  } 
					                  
					                         
					                  writeIntoMyLogFile(_localctx.text);
					              
					}
					} 
				}
				setState(390);
				_errHandler.sync(this);
				_alt = getInterpreter().adaptivePredict(_input,21,_ctx);
			}
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			unrollRecursionContexts(_parentctx);
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Unary_expressionContext extends ParserRuleContext {
		public string text;
		public string input_type;
		public Token ADDOP;
		public Unary_expressionContext u;
		public Token NOT;
		public FactorContext f;
		public TerminalNode ADDOP() { return getToken(C2105050Parser.ADDOP, 0); }
		public Unary_expressionContext unary_expression() {
			return getRuleContext(Unary_expressionContext.class,0);
		}
		public TerminalNode NOT() { return getToken(C2105050Parser.NOT, 0); }
		public FactorContext factor() {
			return getRuleContext(FactorContext.class,0);
		}
		public Unary_expressionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_unary_expression; }
	}

	public final Unary_expressionContext unary_expression() throws RecognitionException {
		Unary_expressionContext _localctx = new Unary_expressionContext(_ctx, getState());
		enterRule(_localctx, 42, RULE_unary_expression);
		 ((Unary_expressionContext)_localctx).text =  ""; ((Unary_expressionContext)_localctx).input_type =  ""; 
		try {
			setState(402);
			_errHandler.sync(this);
			switch (_input.LA(1)) {
			case ADDOP:
				enterOuterAlt(_localctx, 1);
				{
				setState(391);
				((Unary_expressionContext)_localctx).ADDOP = match(ADDOP);
				setState(392);
				((Unary_expressionContext)_localctx).u = unary_expression();

				        ((Unary_expressionContext)_localctx).text =  ((Unary_expressionContext)_localctx).ADDOP->getText() + ((Unary_expressionContext)_localctx).u.text;
				        ((Unary_expressionContext)_localctx).input_type =  ((Unary_expressionContext)_localctx).u.input_type;
				        writeIntoMyLogFile("Line " + to_string(((Unary_expressionContext)_localctx).ADDOP->getLine()) + ": unary_expression : ADDOP unary_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case NOT:
				enterOuterAlt(_localctx, 2);
				{
				setState(395);
				((Unary_expressionContext)_localctx).NOT = match(NOT);
				setState(396);
				((Unary_expressionContext)_localctx).u = unary_expression();

				        ((Unary_expressionContext)_localctx).text =  ((Unary_expressionContext)_localctx).NOT->getText() + ((Unary_expressionContext)_localctx).u.text;
				        ((Unary_expressionContext)_localctx).input_type =  "int";
				        writeIntoMyLogFile("Line " + to_string(((Unary_expressionContext)_localctx).NOT->getLine()) + ": unary_expression : NOT unary_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case LPAREN:
			case ID:
			case CONST_INT:
			case CONST_FLOAT:
				enterOuterAlt(_localctx, 3);
				{
				setState(399);
				((Unary_expressionContext)_localctx).f = factor();

				        ((Unary_expressionContext)_localctx).text =  ((Unary_expressionContext)_localctx).f.text;
				        ((Unary_expressionContext)_localctx).input_type =  ((Unary_expressionContext)_localctx).f.input_type;
				        writeIntoMyLogFile("Line " + to_string((((Unary_expressionContext)_localctx).f!=null?(((Unary_expressionContext)_localctx).f.start):null)->getLine()) + ": unary_expression : factor");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			default:
				throw new NoViableAltException(this);
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class FactorContext extends ParserRuleContext {
		public string text;
		public string input_type;
		public VariableContext v;
		public Token ID;
		public Argument_listContext a;
		public Token LPAREN;
		public ExpressionContext e;
		public Token CONST_INT;
		public Token CONST_FLOAT;
		public Token INCOP;
		public Token DECOP;
		public VariableContext variable() {
			return getRuleContext(VariableContext.class,0);
		}
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public Argument_listContext argument_list() {
			return getRuleContext(Argument_listContext.class,0);
		}
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public TerminalNode CONST_INT() { return getToken(C2105050Parser.CONST_INT, 0); }
		public TerminalNode CONST_FLOAT() { return getToken(C2105050Parser.CONST_FLOAT, 0); }
		public TerminalNode INCOP() { return getToken(C2105050Parser.INCOP, 0); }
		public TerminalNode DECOP() { return getToken(C2105050Parser.DECOP, 0); }
		public FactorContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_factor; }
	}

	public final FactorContext factor() throws RecognitionException {
		FactorContext _localctx = new FactorContext(_ctx, getState());
		enterRule(_localctx, 44, RULE_factor);
		 ((FactorContext)_localctx).text =  ""; ((FactorContext)_localctx).input_type =  ""; 
		try {
			setState(430);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,23,_ctx) ) {
			case 1:
				enterOuterAlt(_localctx, 1);
				{
				setState(404);
				((FactorContext)_localctx).v = variable();

				        ((FactorContext)_localctx).text =  ((FactorContext)_localctx).v.text;
				        ((FactorContext)_localctx).input_type =  ((FactorContext)_localctx).v.input_type;
				        writeIntoMyLogFile("Line " + to_string((((FactorContext)_localctx).v!=null?(((FactorContext)_localctx).v.start):null)->getLine()) + ": factor : variable");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				enterOuterAlt(_localctx, 2);
				{
				setState(407);
				((FactorContext)_localctx).ID = match(ID);
				setState(408);
				match(LPAREN);
				setState(409);
				((FactorContext)_localctx).a = argument_list();
				setState(410);
				match(RPAREN);

				        ((FactorContext)_localctx).text =  ((FactorContext)_localctx).ID->getText() + "(" + ((FactorContext)_localctx).a.text + ")";
				        SymbolInfo* func = symbolTable->lookUpSymbolInfo(((FactorContext)_localctx).ID->getText());
				        ((FactorContext)_localctx).input_type =  (func != nullptr) ? func->getDataType() : "null";

				        writeIntoMyLogFile("Line " + to_string(((FactorContext)_localctx).ID->getLine()) + ": factor : ID LPAREN argument_list RPAREN");
				        
				        SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(((FactorContext)_localctx).ID->getText());
				        
				        if(temp_info){

				        vector<string>param_types = temp_info->getParamTypes();

				        
				        string arg_text = ((FactorContext)_localctx).a.text;
				        int comma_count = 0;
				        vector<string> passed_params_id;

				        string temp = "";  

				        for (char c : arg_text) {
				            if (c == ',') {
				                
				                passed_params_id.push_back(temp);
				                temp = "";
				                comma_count++;
				            } else if (c != ' ') { 
				                
				                temp += c;
				            }
				        }

				            
				        if (!temp.empty()) {
				            passed_params_id.push_back(temp);
				        }

				        

				        if(param_types.size() !=  passed_params_id.size()){

				            
				            writeIntoMyLogFile("Error at line " + to_string(((FactorContext)_localctx).ID->getLine()) + ": Total number of arguments mismatch with declaration in function "+((FactorContext)_localctx).ID->getText() );
				            writeIntoMyErrorFile("Error at line " + to_string(((FactorContext)_localctx).ID->getLine()) + ": Total number of arguments mismatch with declaration in function "+((FactorContext)_localctx).ID->getText());
				            }

				        else {  


				        for (int i = 0; i < passed_params_id.size(); i++) {
				        string arg = passed_params_id[i];
				        string arg_type;
				        bool isArray = false;

				        
				        if (arg.find('[') != string::npos || arg.find(']') != string::npos ||
				            arg.find('+') != string::npos || arg.find('-') != string::npos ||
				            arg.find('*') != string::npos || arg.find('/') != string::npos) {

				            
				            arg_type = "int";
				            isArray = false;
				        }
				        
				        else if (SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(arg)) {
				            arg_type = temp_info->getDataType();

				            if (arg == temp_info->getSymbolName()) {
				                isArray = temp_info->getIsArray();
				            }
				        }
				        
				        else {
				            arg_type = detectLiteralType(arg);
				            isArray = false;
				        }
				        if(isArray){ 
				    
				            writeIntoMyLogFile("Error at line " + to_string(((FactorContext)_localctx).ID->getLine()) + ": " + "Type mismatch, " + passed_params_id[i]+ " is an array");

				            writeIntoMyErrorFile("Error at line " + to_string(((FactorContext)_localctx).ID->getLine()) + ": " +  "Type mismatch, " + passed_params_id[i] +" is an array");
				                
				            
				            break;
				        }
				        else if  (param_types[i] != arg_type) { 
				            writeIntoMyLogFile("Error at line " + to_string(((FactorContext)_localctx).ID->getLine()) + ": " + to_string(i + 1) + "th argument mismatch in function " + ((FactorContext)_localctx).ID->getText());
				            
				            writeIntoMyErrorFile("Error at line " + to_string(((FactorContext)_localctx).ID->getLine()) + ": " + to_string(i + 1) + "th argument mismatch in function " + ((FactorContext)_localctx).ID->getText());
				            
				            
				            break;
				        }
				        }
				        }
				        
				            
				        }
				        else{
				        writeIntoMyLogFile("Error at line " + to_string(((FactorContext)_localctx).ID->getLine()) + ": Undefined function " + ((FactorContext)_localctx).ID->getText());
				        writeIntoMyErrorFile("Error at line " + to_string(((FactorContext)_localctx).ID->getLine()) + ": Undefined function " + ((FactorContext)_localctx).ID->getText());
				        
				        ((FactorContext)_localctx).input_type =  "null";

				        }

				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 3:
				enterOuterAlt(_localctx, 3);
				{
				setState(413);
				((FactorContext)_localctx).LPAREN = match(LPAREN);
				setState(414);
				((FactorContext)_localctx).e = expression();
				setState(415);
				match(RPAREN);

				        ((FactorContext)_localctx).text =  "(" + ((FactorContext)_localctx).e.text + ")";
				        ((FactorContext)_localctx).input_type =  ((FactorContext)_localctx).e.input_type;
				        writeIntoMyLogFile("Line " + to_string(((FactorContext)_localctx).LPAREN->getLine()) + ": factor : LPAREN expression RPAREN");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 4:
				enterOuterAlt(_localctx, 4);
				{
				setState(418);
				((FactorContext)_localctx).CONST_INT = match(CONST_INT);

				        ((FactorContext)_localctx).text =  ((FactorContext)_localctx).CONST_INT->getText();
				        ((FactorContext)_localctx).input_type =  "int";
				        writeIntoMyLogFile("Line " + to_string(((FactorContext)_localctx).CONST_INT->getLine()) + ": factor : CONST_INT");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 5:
				enterOuterAlt(_localctx, 5);
				{
				setState(420);
				((FactorContext)_localctx).CONST_FLOAT = match(CONST_FLOAT);

				        ((FactorContext)_localctx).text =  ((FactorContext)_localctx).CONST_FLOAT->getText();
				        ((FactorContext)_localctx).input_type =  "float";
				        writeIntoMyLogFile("Line " + to_string(((FactorContext)_localctx).CONST_FLOAT->getLine()) + ": factor : CONST_FLOAT");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 6:
				enterOuterAlt(_localctx, 6);
				{
				setState(422);
				((FactorContext)_localctx).v = variable();
				setState(423);
				((FactorContext)_localctx).INCOP = match(INCOP);

				        ((FactorContext)_localctx).text =  ((FactorContext)_localctx).v.text + ((FactorContext)_localctx).INCOP->getText();
				        ((FactorContext)_localctx).input_type =  ((FactorContext)_localctx).v.input_type;
				        writeIntoMyLogFile("Line " + to_string(((FactorContext)_localctx).INCOP->getLine()) + ": factor : variable INCOP");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 7:
				enterOuterAlt(_localctx, 7);
				{
				setState(426);
				((FactorContext)_localctx).v = variable();
				setState(427);
				((FactorContext)_localctx).DECOP = match(DECOP);

				        ((FactorContext)_localctx).text =  ((FactorContext)_localctx).v.text + ((FactorContext)_localctx).DECOP->getText();
				        ((FactorContext)_localctx).input_type =  ((FactorContext)_localctx).v.input_type;
				        writeIntoMyLogFile("Line " + to_string(((FactorContext)_localctx).DECOP->getLine()) + ": factor : variable DECOP");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class Argument_listContext extends ParserRuleContext {
		public string text;
		public ArgumentsContext a;
		public ArgumentsContext arguments() {
			return getRuleContext(ArgumentsContext.class,0);
		}
		public Argument_listContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_argument_list; }
	}

	public final Argument_listContext argument_list() throws RecognitionException {
		Argument_listContext _localctx = new Argument_listContext(_ctx, getState());
		enterRule(_localctx, 46, RULE_argument_list);
		 ((Argument_listContext)_localctx).text =  ""; 
		try {
			setState(436);
			_errHandler.sync(this);
			switch (_input.LA(1)) {
			case LPAREN:
			case ADDOP:
			case NOT:
			case ID:
			case CONST_INT:
			case CONST_FLOAT:
				enterOuterAlt(_localctx, 1);
				{
				setState(432);
				((Argument_listContext)_localctx).a = arguments(0);

				        ((Argument_listContext)_localctx).text =  ((Argument_listContext)_localctx).a.text;
				        writeIntoMyLogFile("Line " + to_string((((Argument_listContext)_localctx).a!=null?(((Argument_listContext)_localctx).a.start):null)->getLine()) + ": argument_list : arguments");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case RPAREN:
				enterOuterAlt(_localctx, 2);
				{

				        ((Argument_listContext)_localctx).text =  "";
				        writeIntoMyLogFile("Line " + to_string(_localctx->getStart()->getLine()) + ": argument_list : (empty)");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			default:
				throw new NoViableAltException(this);
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			exitRule();
		}
		return _localctx;
	}

	@SuppressWarnings("CheckReturnValue")
	public static class ArgumentsContext extends ParserRuleContext {
		public string text;
		public ArgumentsContext a;
		public Logic_expressionContext l;
		public Token COMMA;
		public Logic_expressionContext logic_expression() {
			return getRuleContext(Logic_expressionContext.class,0);
		}
		public TerminalNode COMMA() { return getToken(C2105050Parser.COMMA, 0); }
		public ArgumentsContext arguments() {
			return getRuleContext(ArgumentsContext.class,0);
		}
		public ArgumentsContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_arguments; }
	}

	public final ArgumentsContext arguments() throws RecognitionException {
		return arguments(0);
	}

	private ArgumentsContext arguments(int _p) throws RecognitionException {
		ParserRuleContext _parentctx = _ctx;
		int _parentState = getState();
		ArgumentsContext _localctx = new ArgumentsContext(_ctx, _parentState);
		ArgumentsContext _prevctx = _localctx;
		int _startState = 48;
		enterRecursionRule(_localctx, 48, RULE_arguments, _p);
		 ((ArgumentsContext)_localctx).text =  ""; 
		try {
			int _alt;
			enterOuterAlt(_localctx, 1);
			{
			{
			setState(439);
			((ArgumentsContext)_localctx).l = logic_expression();

			        ((ArgumentsContext)_localctx).text =  ((ArgumentsContext)_localctx).l.text;
			        writeIntoMyLogFile("Line " + to_string((((ArgumentsContext)_localctx).l!=null?(((ArgumentsContext)_localctx).l.start):null)->getLine()) + ": arguments : logic_expression");
			        writeIntoMyLogFile(_localctx.text);
			    
			}
			_ctx.stop = _input.LT(-1);
			setState(449);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,25,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					{
					_localctx = new ArgumentsContext(_parentctx, _parentState);
					_localctx.a = _prevctx;
					pushNewRecursionContext(_localctx, _startState, RULE_arguments);
					setState(442);
					if (!(precpred(_ctx, 2))) throw new FailedPredicateException(this, "precpred(_ctx, 2)");
					setState(443);
					((ArgumentsContext)_localctx).COMMA = match(COMMA);
					setState(444);
					((ArgumentsContext)_localctx).l = logic_expression();

					                  ((ArgumentsContext)_localctx).text =  ((ArgumentsContext)_localctx).a.text + "," + ((ArgumentsContext)_localctx).l.text;
					                  writeIntoMyLogFile("Line " + to_string(((ArgumentsContext)_localctx).COMMA->getLine()) + ": arguments : arguments COMMA logic_expression");
					                  writeIntoMyLogFile(_localctx.text);
					              
					}
					} 
				}
				setState(451);
				_errHandler.sync(this);
				_alt = getInterpreter().adaptivePredict(_input,25,_ctx);
			}
			}
		}
		catch (RecognitionException re) {
			_localctx.exception = re;
			_errHandler.reportError(this, re);
			_errHandler.recover(this, re);
		}
		finally {
			unrollRecursionContexts(_parentctx);
		}
		return _localctx;
	}

	public boolean sempred(RuleContext _localctx, int ruleIndex, int predIndex) {
		switch (ruleIndex) {
		case 1:
			return program_sempred((ProgramContext)_localctx, predIndex);
		case 5:
			return parameter_list_sempred((Parameter_listContext)_localctx, predIndex);
		case 7:
			return statements_sempred((StatementsContext)_localctx, predIndex);
		case 14:
			return declaration_list_sempred((Declaration_listContext)_localctx, predIndex);
		case 19:
			return simple_expression_sempred((Simple_expressionContext)_localctx, predIndex);
		case 20:
			return term_sempred((TermContext)_localctx, predIndex);
		case 24:
			return arguments_sempred((ArgumentsContext)_localctx, predIndex);
		}
		return true;
	}
	private boolean program_sempred(ProgramContext _localctx, int predIndex) {
		switch (predIndex) {
		case 0:
			return precpred(_ctx, 2);
		}
		return true;
	}
	private boolean parameter_list_sempred(Parameter_listContext _localctx, int predIndex) {
		switch (predIndex) {
		case 1:
			return precpred(_ctx, 5);
		case 2:
			return precpred(_ctx, 4);
		}
		return true;
	}
	private boolean statements_sempred(StatementsContext _localctx, int predIndex) {
		switch (predIndex) {
		case 3:
			return precpred(_ctx, 1);
		}
		return true;
	}
	private boolean declaration_list_sempred(Declaration_listContext _localctx, int predIndex) {
		switch (predIndex) {
		case 4:
			return precpred(_ctx, 5);
		case 5:
			return precpred(_ctx, 4);
		case 6:
			return precpred(_ctx, 3);
		}
		return true;
	}
	private boolean simple_expression_sempred(Simple_expressionContext _localctx, int predIndex) {
		switch (predIndex) {
		case 7:
			return precpred(_ctx, 1);
		}
		return true;
	}
	private boolean term_sempred(TermContext _localctx, int predIndex) {
		switch (predIndex) {
		case 8:
			return precpred(_ctx, 1);
		}
		return true;
	}
	private boolean arguments_sempred(ArgumentsContext _localctx, int predIndex) {
		switch (predIndex) {
		case 9:
			return precpred(_ctx, 2);
		}
		return true;
	}

	public static final String _serializedATN =
		"\u0004\u0001%\u01c5\u0002\u0000\u0007\u0000\u0002\u0001\u0007\u0001\u0002"+
		"\u0002\u0007\u0002\u0002\u0003\u0007\u0003\u0002\u0004\u0007\u0004\u0002"+
		"\u0005\u0007\u0005\u0002\u0006\u0007\u0006\u0002\u0007\u0007\u0007\u0002"+
		"\b\u0007\b\u0002\t\u0007\t\u0002\n\u0007\n\u0002\u000b\u0007\u000b\u0002"+
		"\f\u0007\f\u0002\r\u0007\r\u0002\u000e\u0007\u000e\u0002\u000f\u0007\u000f"+
		"\u0002\u0010\u0007\u0010\u0002\u0011\u0007\u0011\u0002\u0012\u0007\u0012"+
		"\u0002\u0013\u0007\u0013\u0002\u0014\u0007\u0014\u0002\u0015\u0007\u0015"+
		"\u0002\u0016\u0007\u0016\u0002\u0017\u0007\u0017\u0002\u0018\u0007\u0018"+
		"\u0001\u0000\u0001\u0000\u0001\u0000\u0001\u0001\u0001\u0001\u0001\u0001"+
		"\u0001\u0001\u0001\u0001\u0001\u0001\u0001\u0001\u0001\u0001\u0005\u0001"+
		">\b\u0001\n\u0001\f\u0001A\t\u0001\u0001\u0002\u0001\u0002\u0001\u0002"+
		"\u0001\u0002\u0001\u0002\u0001\u0002\u0001\u0002\u0001\u0002\u0001\u0002"+
		"\u0003\u0002L\b\u0002\u0001\u0003\u0001\u0003\u0001\u0003\u0001\u0003"+
		"\u0001\u0003\u0001\u0003\u0001\u0003\u0001\u0003\u0001\u0003\u0001\u0003"+
		"\u0001\u0003\u0001\u0003\u0001\u0003\u0001\u0003\u0001\u0003\u0003\u0003"+
		"]\b\u0003\u0001\u0004\u0001\u0004\u0001\u0004\u0001\u0004\u0001\u0004"+
		"\u0001\u0004\u0001\u0004\u0001\u0004\u0001\u0004\u0001\u0004\u0001\u0004"+
		"\u0001\u0004\u0001\u0004\u0001\u0004\u0001\u0004\u0001\u0004\u0001\u0004"+
		"\u0003\u0004p\b\u0004\u0001\u0005\u0001\u0005\u0001\u0005\u0001\u0005"+
		"\u0001\u0005\u0001\u0005\u0001\u0005\u0001\u0005\u0001\u0005\u0001\u0005"+
		"\u0001\u0005\u0001\u0005\u0003\u0005~\b\u0005\u0001\u0005\u0001\u0005"+
		"\u0001\u0005\u0001\u0005\u0001\u0005\u0001\u0005\u0001\u0005\u0001\u0005"+
		"\u0001\u0005\u0001\u0005\u0001\u0005\u0005\u0005\u008b\b\u0005\n\u0005"+
		"\f\u0005\u008e\t\u0005\u0001\u0006\u0001\u0006\u0001\u0006\u0001\u0006"+
		"\u0001\u0006\u0001\u0006\u0001\u0006\u0001\u0006\u0001\u0006\u0001\u0006"+
		"\u0003\u0006\u009a\b\u0006\u0001\u0007\u0001\u0007\u0001\u0007\u0001\u0007"+
		"\u0001\u0007\u0001\u0007\u0001\u0007\u0001\u0007\u0005\u0007\u00a4\b\u0007"+
		"\n\u0007\f\u0007\u00a7\t\u0007\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b"+
		"\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0003\b\u00f9\b\b\u0001\t\u0001\t\u0001\t\u0001"+
		"\t\u0001\t\u0001\t\u0001\t\u0001\t\u0001\t\u0001\t\u0003\t\u0105\b\t\u0001"+
		"\n\u0001\n\u0001\n\u0001\u000b\u0001\u000b\u0001\u000b\u0001\u000b\u0001"+
		"\u000b\u0001\u000b\u0001\u000b\u0001\u000b\u0001\u000b\u0001\u000b\u0003"+
		"\u000b\u0114\b\u000b\u0001\f\u0001\f\u0001\r\u0001\r\u0001\r\u0001\r\u0001"+
		"\r\u0001\r\u0003\r\u011e\b\r\u0001\u000e\u0001\u000e\u0001\u000e\u0001"+
		"\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0003\u000e\u0128"+
		"\b\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001"+
		"\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001"+
		"\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0005\u000e\u0139\b\u000e\n"+
		"\u000e\f\u000e\u013c\t\u000e\u0001\u000f\u0001\u000f\u0001\u000f\u0001"+
		"\u000f\u0001\u000f\u0001\u000f\u0001\u000f\u0001\u000f\u0003\u000f\u0146"+
		"\b\u000f\u0001\u0010\u0001\u0010\u0001\u0010\u0001\u0010\u0001\u0010\u0001"+
		"\u0010\u0001\u0010\u0001\u0010\u0001\u0010\u0001\u0010\u0001\u0010\u0001"+
		"\u0010\u0001\u0010\u0001\u0010\u0003\u0010\u0156\b\u0010\u0001\u0011\u0001"+
		"\u0011\u0001\u0011\u0001\u0011\u0001\u0011\u0001\u0011\u0001\u0011\u0001"+
		"\u0011\u0003\u0011\u0160\b\u0011\u0001\u0012\u0001\u0012\u0001\u0012\u0001"+
		"\u0012\u0001\u0012\u0001\u0012\u0001\u0012\u0001\u0012\u0003\u0012\u016a"+
		"\b\u0012\u0001\u0013\u0001\u0013\u0001\u0013\u0001\u0013\u0001\u0013\u0001"+
		"\u0013\u0001\u0013\u0001\u0013\u0001\u0013\u0005\u0013\u0175\b\u0013\n"+
		"\u0013\f\u0013\u0178\t\u0013\u0001\u0014\u0001\u0014\u0001\u0014\u0001"+
		"\u0014\u0001\u0014\u0001\u0014\u0001\u0014\u0001\u0014\u0001\u0014\u0005"+
		"\u0014\u0183\b\u0014\n\u0014\f\u0014\u0186\t\u0014\u0001\u0015\u0001\u0015"+
		"\u0001\u0015\u0001\u0015\u0001\u0015\u0001\u0015\u0001\u0015\u0001\u0015"+
		"\u0001\u0015\u0001\u0015\u0001\u0015\u0003\u0015\u0193\b\u0015\u0001\u0016"+
		"\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016"+
		"\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016"+
		"\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016"+
		"\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016"+
		"\u0001\u0016\u0003\u0016\u01af\b\u0016\u0001\u0017\u0001\u0017\u0001\u0017"+
		"\u0001\u0017\u0003\u0017\u01b5\b\u0017\u0001\u0018\u0001\u0018\u0001\u0018"+
		"\u0001\u0018\u0001\u0018\u0001\u0018\u0001\u0018\u0001\u0018\u0001\u0018"+
		"\u0005\u0018\u01c0\b\u0018\n\u0018\f\u0018\u01c3\t\u0018\u0001\u0018\u0000"+
		"\u0007\u0002\n\u000e\u001c&(0\u0019\u0000\u0002\u0004\u0006\b\n\f\u000e"+
		"\u0010\u0012\u0014\u0016\u0018\u001a\u001c\u001e \"$&(*,.0\u0000\u0000"+
		"\u01dc\u00002\u0001\u0000\u0000\u0000\u00025\u0001\u0000\u0000\u0000\u0004"+
		"K\u0001\u0000\u0000\u0000\u0006\\\u0001\u0000\u0000\u0000\bo\u0001\u0000"+
		"\u0000\u0000\n}\u0001\u0000\u0000\u0000\f\u0099\u0001\u0000\u0000\u0000"+
		"\u000e\u009b\u0001\u0000\u0000\u0000\u0010\u00f8\u0001\u0000\u0000\u0000"+
		"\u0012\u0104\u0001\u0000\u0000\u0000\u0014\u0106\u0001\u0000\u0000\u0000"+
		"\u0016\u0113\u0001\u0000\u0000\u0000\u0018\u0115\u0001\u0000\u0000\u0000"+
		"\u001a\u011d\u0001\u0000\u0000\u0000\u001c\u0127\u0001\u0000\u0000\u0000"+
		"\u001e\u0145\u0001\u0000\u0000\u0000 \u0155\u0001\u0000\u0000\u0000\""+
		"\u015f\u0001\u0000\u0000\u0000$\u0169\u0001\u0000\u0000\u0000&\u016b\u0001"+
		"\u0000\u0000\u0000(\u0179\u0001\u0000\u0000\u0000*\u0192\u0001\u0000\u0000"+
		"\u0000,\u01ae\u0001\u0000\u0000\u0000.\u01b4\u0001\u0000\u0000\u00000"+
		"\u01b6\u0001\u0000\u0000\u000023\u0003\u0002\u0001\u000034\u0006\u0000"+
		"\uffff\uffff\u00004\u0001\u0001\u0000\u0000\u000056\u0006\u0001\uffff"+
		"\uffff\u000067\u0003\u0004\u0002\u000078\u0006\u0001\uffff\uffff\u0000"+
		"8?\u0001\u0000\u0000\u00009:\n\u0002\u0000\u0000:;\u0003\u0004\u0002\u0000"+
		";<\u0006\u0001\uffff\uffff\u0000<>\u0001\u0000\u0000\u0000=9\u0001\u0000"+
		"\u0000\u0000>A\u0001\u0000\u0000\u0000?=\u0001\u0000\u0000\u0000?@\u0001"+
		"\u0000\u0000\u0000@\u0003\u0001\u0000\u0000\u0000A?\u0001\u0000\u0000"+
		"\u0000BC\u0003\u0016\u000b\u0000CD\u0006\u0002\uffff\uffff\u0000DL\u0001"+
		"\u0000\u0000\u0000EF\u0003\u0006\u0003\u0000FG\u0006\u0002\uffff\uffff"+
		"\u0000GL\u0001\u0000\u0000\u0000HI\u0003\b\u0004\u0000IJ\u0006\u0002\uffff"+
		"\uffff\u0000JL\u0001\u0000\u0000\u0000KB\u0001\u0000\u0000\u0000KE\u0001"+
		"\u0000\u0000\u0000KH\u0001\u0000\u0000\u0000L\u0005\u0001\u0000\u0000"+
		"\u0000MN\u0003\u001a\r\u0000NO\u0005\"\u0000\u0000OP\u0005\u0011\u0000"+
		"\u0000PQ\u0003\n\u0005\u0000QR\u0005\u0012\u0000\u0000RS\u0005\u0017\u0000"+
		"\u0000ST\u0006\u0003\uffff\uffff\u0000T]\u0001\u0000\u0000\u0000UV\u0003"+
		"\u001a\r\u0000VW\u0005\"\u0000\u0000WX\u0005\u0011\u0000\u0000XY\u0005"+
		"\u0012\u0000\u0000YZ\u0005\u0017\u0000\u0000Z[\u0006\u0003\uffff\uffff"+
		"\u0000[]\u0001\u0000\u0000\u0000\\M\u0001\u0000\u0000\u0000\\U\u0001\u0000"+
		"\u0000\u0000]\u0007\u0001\u0000\u0000\u0000^_\u0003\u001a\r\u0000_`\u0005"+
		"\"\u0000\u0000`a\u0006\u0004\uffff\uffff\u0000ab\u0005\u0011\u0000\u0000"+
		"bc\u0003\n\u0005\u0000cd\u0005\u0012\u0000\u0000de\u0003\f\u0006\u0000"+
		"ef\u0006\u0004\uffff\uffff\u0000fp\u0001\u0000\u0000\u0000gh\u0003\u001a"+
		"\r\u0000hi\u0005\"\u0000\u0000ij\u0006\u0004\uffff\uffff\u0000jk\u0005"+
		"\u0011\u0000\u0000kl\u0005\u0012\u0000\u0000lm\u0003\f\u0006\u0000mn\u0006"+
		"\u0004\uffff\uffff\u0000np\u0001\u0000\u0000\u0000o^\u0001\u0000\u0000"+
		"\u0000og\u0001\u0000\u0000\u0000p\t\u0001\u0000\u0000\u0000qr\u0006\u0005"+
		"\uffff\uffff\u0000rs\u0003\u001a\r\u0000st\u0005\"\u0000\u0000tu\u0006"+
		"\u0005\uffff\uffff\u0000u~\u0001\u0000\u0000\u0000vw\u0003\u001a\r\u0000"+
		"wx\u0006\u0005\uffff\uffff\u0000x~\u0001\u0000\u0000\u0000yz\u0003\u001a"+
		"\r\u0000z{\u0005\u0019\u0000\u0000{|\u0006\u0005\uffff\uffff\u0000|~\u0001"+
		"\u0000\u0000\u0000}q\u0001\u0000\u0000\u0000}v\u0001\u0000\u0000\u0000"+
		"}y\u0001\u0000\u0000\u0000~\u008c\u0001\u0000\u0000\u0000\u007f\u0080"+
		"\n\u0005\u0000\u0000\u0080\u0081\u0005\u0018\u0000\u0000\u0081\u0082\u0003"+
		"\u001a\r\u0000\u0082\u0083\u0005\"\u0000\u0000\u0083\u0084\u0006\u0005"+
		"\uffff\uffff\u0000\u0084\u008b\u0001\u0000\u0000\u0000\u0085\u0086\n\u0004"+
		"\u0000\u0000\u0086\u0087\u0005\u0018\u0000\u0000\u0087\u0088\u0003\u001a"+
		"\r\u0000\u0088\u0089\u0006\u0005\uffff\uffff\u0000\u0089\u008b\u0001\u0000"+
		"\u0000\u0000\u008a\u007f\u0001\u0000\u0000\u0000\u008a\u0085\u0001\u0000"+
		"\u0000\u0000\u008b\u008e\u0001\u0000\u0000\u0000\u008c\u008a\u0001\u0000"+
		"\u0000\u0000\u008c\u008d\u0001\u0000\u0000\u0000\u008d\u000b\u0001\u0000"+
		"\u0000\u0000\u008e\u008c\u0001\u0000\u0000\u0000\u008f\u0090\u0005\u0013"+
		"\u0000\u0000\u0090\u0091\u0006\u0006\uffff\uffff\u0000\u0091\u0092\u0003"+
		"\u000e\u0007\u0000\u0092\u0093\u0005\u0014\u0000\u0000\u0093\u0094\u0006"+
		"\u0006\uffff\uffff\u0000\u0094\u009a\u0001\u0000\u0000\u0000\u0095\u0096"+
		"\u0005\u0013\u0000\u0000\u0096\u0097\u0006\u0006\uffff\uffff\u0000\u0097"+
		"\u0098\u0005\u0014\u0000\u0000\u0098\u009a\u0006\u0006\uffff\uffff\u0000"+
		"\u0099\u008f\u0001\u0000\u0000\u0000\u0099\u0095\u0001\u0000\u0000\u0000"+
		"\u009a\r\u0001\u0000\u0000\u0000\u009b\u009c\u0006\u0007\uffff\uffff\u0000"+
		"\u009c\u009d\u0003\u0010\b\u0000\u009d\u009e\u0006\u0007\uffff\uffff\u0000"+
		"\u009e\u00a5\u0001\u0000\u0000\u0000\u009f\u00a0\n\u0001\u0000\u0000\u00a0"+
		"\u00a1\u0003\u0010\b\u0000\u00a1\u00a2\u0006\u0007\uffff\uffff\u0000\u00a2"+
		"\u00a4\u0001\u0000\u0000\u0000\u00a3\u009f\u0001\u0000\u0000\u0000\u00a4"+
		"\u00a7\u0001\u0000\u0000\u0000\u00a5\u00a3\u0001\u0000\u0000\u0000\u00a5"+
		"\u00a6\u0001\u0000\u0000\u0000\u00a6\u000f\u0001\u0000\u0000\u0000\u00a7"+
		"\u00a5\u0001\u0000\u0000\u0000\u00a8\u00a9\u0003\u0016\u000b\u0000\u00a9"+
		"\u00aa\u0006\b\uffff\uffff\u0000\u00aa\u00f9\u0001\u0000\u0000\u0000\u00ab"+
		"\u00ac\u0003\u0012\t\u0000\u00ac\u00ad\u0006\b\uffff\uffff\u0000\u00ad"+
		"\u00f9\u0001\u0000\u0000\u0000\u00ae\u00af\u0003\f\u0006\u0000\u00af\u00b0"+
		"\u0006\b\uffff\uffff\u0000\u00b0\u00f9\u0001\u0000\u0000\u0000\u00b1\u00b2"+
		"\u0005\n\u0000\u0000\u00b2\u00b3\u0005\u0011\u0000\u0000\u00b3\u00b4\u0006"+
		"\b\uffff\uffff\u0000\u00b4\u00b5\u0003\u0012\t\u0000\u00b5\u00b6\u0003"+
		"\u0012\t\u0000\u00b6\u00b7\u0003 \u0010\u0000\u00b7\u00b8\u0005\u0012"+
		"\u0000\u0000\u00b8\u00b9\u0003\u0010\b\u0000\u00b9\u00ba\u0006\b\uffff"+
		"\uffff\u0000\u00ba\u00f9\u0001\u0000\u0000\u0000\u00bb\u00bc\u0005\b\u0000"+
		"\u0000\u00bc\u00bd\u0005\u0011\u0000\u0000\u00bd\u00be\u0003 \u0010\u0000"+
		"\u00be\u00bf\u0005\u0012\u0000\u0000\u00bf\u00c0\u0003\u0010\b\u0000\u00c0"+
		"\u00c1\u0006\b\uffff\uffff\u0000\u00c1\u00f9\u0001\u0000\u0000\u0000\u00c2"+
		"\u00c3\u0005\b\u0000\u0000\u00c3\u00c4\u0005\u0011\u0000\u0000\u00c4\u00c5"+
		"\u0003 \u0010\u0000\u00c5\u00c6\u0005\u0012\u0000\u0000\u00c6\u00c7\u0003"+
		"\u0010\b\u0000\u00c7\u00c8\u0005\t\u0000\u0000\u00c8\u00c9\u0003\u0010"+
		"\b\u0000\u00c9\u00ca\u0006\b\uffff\uffff\u0000\u00ca\u00f9\u0001\u0000"+
		"\u0000\u0000\u00cb\u00cc\u0005\u000b\u0000\u0000\u00cc\u00cd\u0005\u0011"+
		"\u0000\u0000\u00cd\u00ce\u0006\b\uffff\uffff\u0000\u00ce\u00cf\u0003 "+
		"\u0010\u0000\u00cf\u00d0\u0005\u0012\u0000\u0000\u00d0\u00d1\u0003\u0010"+
		"\b\u0000\u00d1\u00d2\u0006\b\uffff\uffff\u0000\u00d2\u00f9\u0001\u0000"+
		"\u0000\u0000\u00d3\u00d4\u0005\f\u0000\u0000\u00d4\u00d5\u0005\u0011\u0000"+
		"\u0000\u00d5\u00d6\u0005\"\u0000\u0000\u00d6\u00d7\u0005\u0012\u0000\u0000"+
		"\u00d7\u00d8\u0005\u0017\u0000\u0000\u00d8\u00f9\u0006\b\uffff\uffff\u0000"+
		"\u00d9\u00da\u0005\r\u0000\u0000\u00da\u00db\u0003 \u0010\u0000\u00db"+
		"\u00dc\u0005\u0017\u0000\u0000\u00dc\u00dd\u0006\b\uffff\uffff\u0000\u00dd"+
		"\u00f9\u0001\u0000\u0000\u0000\u00de\u00df\u0005\u0005\u0000\u0000\u00df"+
		"\u00e0\u0005\u0013\u0000\u0000\u00e0\u00e1\u0006\b\uffff\uffff\u0000\u00e1"+
		"\u00e2\u0003\u000e\u0007\u0000\u00e2\u00e3\u0005\u0014\u0000\u0000\u00e3"+
		"\u00e4\u0005\u000b\u0000\u0000\u00e4\u00e5\u0005\u0011\u0000\u0000\u00e5"+
		"\u00e6\u0003 \u0010\u0000\u00e6\u00e7\u0005\u0012\u0000\u0000\u00e7\u00e8"+
		"\u0005\u0017\u0000\u0000\u00e8\u00e9\u0006\b\uffff\uffff\u0000\u00e9\u00f9"+
		"\u0001\u0000\u0000\u0000\u00ea\u00eb\u0005\b\u0000\u0000\u00eb\u00ec\u0005"+
		"\u0011\u0000\u0000\u00ec\u00ed\u0003 \u0010\u0000\u00ed\u00ee\u0005\u0012"+
		"\u0000\u0000\u00ee\u00ef\u0005\u0006\u0000\u0000\u00ef\u00f0\u0005\u0017"+
		"\u0000\u0000\u00f0\u00f1\u0006\b\uffff\uffff\u0000\u00f1\u00f9\u0001\u0000"+
		"\u0000\u0000\u00f2\u00f3\u0005\u0007\u0000\u0000\u00f3\u00f4\u0005\u0017"+
		"\u0000\u0000\u00f4\u00f9\u0006\b\uffff\uffff\u0000\u00f5\u00f6\u0005\u0006"+
		"\u0000\u0000\u00f6\u00f7\u0005\u0017\u0000\u0000\u00f7\u00f9\u0006\b\uffff"+
		"\uffff\u0000\u00f8\u00a8\u0001\u0000\u0000\u0000\u00f8\u00ab\u0001\u0000"+
		"\u0000\u0000\u00f8\u00ae\u0001\u0000\u0000\u0000\u00f8\u00b1\u0001\u0000"+
		"\u0000\u0000\u00f8\u00bb\u0001\u0000\u0000\u0000\u00f8\u00c2\u0001\u0000"+
		"\u0000\u0000\u00f8\u00cb\u0001\u0000\u0000\u0000\u00f8\u00d3\u0001\u0000"+
		"\u0000\u0000\u00f8\u00d9\u0001\u0000\u0000\u0000\u00f8\u00de\u0001\u0000"+
		"\u0000\u0000\u00f8\u00ea\u0001\u0000\u0000\u0000\u00f8\u00f2\u0001\u0000"+
		"\u0000\u0000\u00f8\u00f5\u0001\u0000\u0000\u0000\u00f9\u0011\u0001\u0000"+
		"\u0000\u0000\u00fa\u00fb\u0005\u0017\u0000\u0000\u00fb\u0105\u0006\t\uffff"+
		"\uffff\u0000\u00fc\u00fd\u0003 \u0010\u0000\u00fd\u00fe\u0005\u0017\u0000"+
		"\u0000\u00fe\u00ff\u0006\t\uffff\uffff\u0000\u00ff\u0105\u0001\u0000\u0000"+
		"\u0000\u0100\u0101\u0003 \u0010\u0000\u0101\u0102\u0003\u0014\n\u0000"+
		"\u0102\u0103\u0006\t\uffff\uffff\u0000\u0103\u0105\u0001\u0000\u0000\u0000"+
		"\u0104\u00fa\u0001\u0000\u0000\u0000\u0104\u00fc\u0001\u0000\u0000\u0000"+
		"\u0104\u0100\u0001\u0000\u0000\u0000\u0105\u0013\u0001\u0000\u0000\u0000"+
		"\u0106\u0107\t\u0000\u0000\u0000\u0107\u0108\u0006\n\uffff\uffff\u0000"+
		"\u0108\u0015\u0001\u0000\u0000\u0000\u0109\u010a\u0003\u001a\r\u0000\u010a"+
		"\u010b\u0003\u001c\u000e\u0000\u010b\u010c\u0005\u0017\u0000\u0000\u010c"+
		"\u010d\u0006\u000b\uffff\uffff\u0000\u010d\u0114\u0001\u0000\u0000\u0000"+
		"\u010e\u010f\u0003\u001a\r\u0000\u010f\u0110\u0003\u0018\f\u0000\u0110"+
		"\u0111\u0005\u0017\u0000\u0000\u0111\u0112\u0006\u000b\uffff\uffff\u0000"+
		"\u0112\u0114\u0001\u0000\u0000\u0000\u0113\u0109\u0001\u0000\u0000\u0000"+
		"\u0113\u010e\u0001\u0000\u0000\u0000\u0114\u0017\u0001\u0000\u0000\u0000"+
		"\u0115\u0116\u0006\f\uffff\uffff\u0000\u0116\u0019\u0001\u0000\u0000\u0000"+
		"\u0117\u0118\u0005\u000e\u0000\u0000\u0118\u011e\u0006\r\uffff\uffff\u0000"+
		"\u0119\u011a\u0005\u000f\u0000\u0000\u011a\u011e\u0006\r\uffff\uffff\u0000"+
		"\u011b\u011c\u0005\u0010\u0000\u0000\u011c\u011e\u0006\r\uffff\uffff\u0000"+
		"\u011d\u0117\u0001\u0000\u0000\u0000\u011d\u0119\u0001\u0000\u0000\u0000"+
		"\u011d\u011b\u0001\u0000\u0000\u0000\u011e\u001b\u0001\u0000\u0000\u0000"+
		"\u011f\u0120\u0006\u000e\uffff\uffff\u0000\u0120\u0121\u0005\"\u0000\u0000"+
		"\u0121\u0128\u0006\u000e\uffff\uffff\u0000\u0122\u0123\u0005\"\u0000\u0000"+
		"\u0123\u0124\u0005\u0015\u0000\u0000\u0124\u0125\u0005#\u0000\u0000\u0125"+
		"\u0126\u0005\u0016\u0000\u0000\u0126\u0128\u0006\u000e\uffff\uffff\u0000"+
		"\u0127\u011f\u0001\u0000\u0000\u0000\u0127\u0122\u0001\u0000\u0000\u0000"+
		"\u0128\u013a\u0001\u0000\u0000\u0000\u0129\u012a\n\u0005\u0000\u0000\u012a"+
		"\u012b\u0005\u0018\u0000\u0000\u012b\u012c\u0005\"\u0000\u0000\u012c\u0139"+
		"\u0006\u000e\uffff\uffff\u0000\u012d\u012e\n\u0004\u0000\u0000\u012e\u012f"+
		"\u0005\u0018\u0000\u0000\u012f\u0130\u0005\"\u0000\u0000\u0130\u0131\u0005"+
		"\u0015\u0000\u0000\u0131\u0132\u0005#\u0000\u0000\u0132\u0133\u0005\u0016"+
		"\u0000\u0000\u0133\u0139\u0006\u000e\uffff\uffff\u0000\u0134\u0135\n\u0003"+
		"\u0000\u0000\u0135\u0136\u0005\u0019\u0000\u0000\u0136\u0137\u0005\"\u0000"+
		"\u0000\u0137\u0139\u0006\u000e\uffff\uffff\u0000\u0138\u0129\u0001\u0000"+
		"\u0000\u0000\u0138\u012d\u0001\u0000\u0000\u0000\u0138\u0134\u0001\u0000"+
		"\u0000\u0000\u0139\u013c\u0001\u0000\u0000\u0000\u013a\u0138\u0001\u0000"+
		"\u0000\u0000\u013a\u013b\u0001\u0000\u0000\u0000\u013b\u001d\u0001\u0000"+
		"\u0000\u0000\u013c\u013a\u0001\u0000\u0000\u0000\u013d\u013e\u0005\"\u0000"+
		"\u0000\u013e\u0146\u0006\u000f\uffff\uffff\u0000\u013f\u0140\u0005\"\u0000"+
		"\u0000\u0140\u0141\u0005\u0015\u0000\u0000\u0141\u0142\u0003 \u0010\u0000"+
		"\u0142\u0143\u0005\u0016\u0000\u0000\u0143\u0144\u0006\u000f\uffff\uffff"+
		"\u0000\u0144\u0146\u0001\u0000\u0000\u0000\u0145\u013d\u0001\u0000\u0000"+
		"\u0000\u0145\u013f\u0001\u0000\u0000\u0000\u0146\u001f\u0001\u0000\u0000"+
		"\u0000\u0147\u0148\u0003\"\u0011\u0000\u0148\u0149\u0006\u0010\uffff\uffff"+
		"\u0000\u0149\u0156\u0001\u0000\u0000\u0000\u014a\u014b\u0003\u001e\u000f"+
		"\u0000\u014b\u014c\u0005!\u0000\u0000\u014c\u014d\u0003\"\u0011\u0000"+
		"\u014d\u014e\u0006\u0010\uffff\uffff\u0000\u014e\u0156\u0001\u0000\u0000"+
		"\u0000\u014f\u0150\u0003\u001e\u000f\u0000\u0150\u0151\u0005!\u0000\u0000"+
		"\u0151\u0152\u0003&\u0013\u0000\u0152\u0153\u0003\u0014\n\u0000\u0153"+
		"\u0154\u0006\u0010\uffff\uffff\u0000\u0154\u0156\u0001\u0000\u0000\u0000"+
		"\u0155\u0147\u0001\u0000\u0000\u0000\u0155\u014a\u0001\u0000\u0000\u0000"+
		"\u0155\u014f\u0001\u0000\u0000\u0000\u0156!\u0001\u0000\u0000\u0000\u0157"+
		"\u0158\u0003$\u0012\u0000\u0158\u0159\u0006\u0011\uffff\uffff\u0000\u0159"+
		"\u0160\u0001\u0000\u0000\u0000\u015a\u015b\u0003$\u0012\u0000\u015b\u015c"+
		"\u0005 \u0000\u0000\u015c\u015d\u0003$\u0012\u0000\u015d\u015e\u0006\u0011"+
		"\uffff\uffff\u0000\u015e\u0160\u0001\u0000\u0000\u0000\u015f\u0157\u0001"+
		"\u0000\u0000\u0000\u015f\u015a\u0001\u0000\u0000\u0000\u0160#\u0001\u0000"+
		"\u0000\u0000\u0161\u0162\u0003&\u0013\u0000\u0162\u0163\u0006\u0012\uffff"+
		"\uffff\u0000\u0163\u016a\u0001\u0000\u0000\u0000\u0164\u0165\u0003&\u0013"+
		"\u0000\u0165\u0166\u0005\u001f\u0000\u0000\u0166\u0167\u0003&\u0013\u0000"+
		"\u0167\u0168\u0006\u0012\uffff\uffff\u0000\u0168\u016a\u0001\u0000\u0000"+
		"\u0000\u0169\u0161\u0001\u0000\u0000\u0000\u0169\u0164\u0001\u0000\u0000"+
		"\u0000\u016a%\u0001\u0000\u0000\u0000\u016b\u016c\u0006\u0013\uffff\uffff"+
		"\u0000\u016c\u016d\u0003(\u0014\u0000\u016d\u016e\u0006\u0013\uffff\uffff"+
		"\u0000\u016e\u0176\u0001\u0000\u0000\u0000\u016f\u0170\n\u0001\u0000\u0000"+
		"\u0170\u0171\u0005\u0019\u0000\u0000\u0171\u0172\u0003(\u0014\u0000\u0172"+
		"\u0173\u0006\u0013\uffff\uffff\u0000\u0173\u0175\u0001\u0000\u0000\u0000"+
		"\u0174\u016f\u0001\u0000\u0000\u0000\u0175\u0178\u0001\u0000\u0000\u0000"+
		"\u0176\u0174\u0001\u0000\u0000\u0000\u0176\u0177\u0001\u0000\u0000\u0000"+
		"\u0177\'\u0001\u0000\u0000\u0000\u0178\u0176\u0001\u0000\u0000\u0000\u0179"+
		"\u017a\u0006\u0014\uffff\uffff\u0000\u017a\u017b\u0003*\u0015\u0000\u017b"+
		"\u017c\u0006\u0014\uffff\uffff\u0000\u017c\u0184\u0001\u0000\u0000\u0000"+
		"\u017d\u017e\n\u0001\u0000\u0000\u017e\u017f\u0005\u001b\u0000\u0000\u017f"+
		"\u0180\u0003*\u0015\u0000\u0180\u0181\u0006\u0014\uffff\uffff\u0000\u0181"+
		"\u0183\u0001\u0000\u0000\u0000\u0182\u017d\u0001\u0000\u0000\u0000\u0183"+
		"\u0186\u0001\u0000\u0000\u0000\u0184\u0182\u0001\u0000\u0000\u0000\u0184"+
		"\u0185\u0001\u0000\u0000\u0000\u0185)\u0001\u0000\u0000\u0000\u0186\u0184"+
		"\u0001\u0000\u0000\u0000\u0187\u0188\u0005\u0019\u0000\u0000\u0188\u0189"+
		"\u0003*\u0015\u0000\u0189\u018a\u0006\u0015\uffff\uffff\u0000\u018a\u0193"+
		"\u0001\u0000\u0000\u0000\u018b\u018c\u0005\u001e\u0000\u0000\u018c\u018d"+
		"\u0003*\u0015\u0000\u018d\u018e\u0006\u0015\uffff\uffff\u0000\u018e\u0193"+
		"\u0001\u0000\u0000\u0000\u018f\u0190\u0003,\u0016\u0000\u0190\u0191\u0006"+
		"\u0015\uffff\uffff\u0000\u0191\u0193\u0001\u0000\u0000\u0000\u0192\u0187"+
		"\u0001\u0000\u0000\u0000\u0192\u018b\u0001\u0000\u0000\u0000\u0192\u018f"+
		"\u0001\u0000\u0000\u0000\u0193+\u0001\u0000\u0000\u0000\u0194\u0195\u0003"+
		"\u001e\u000f\u0000\u0195\u0196\u0006\u0016\uffff\uffff\u0000\u0196\u01af"+
		"\u0001\u0000\u0000\u0000\u0197\u0198\u0005\"\u0000\u0000\u0198\u0199\u0005"+
		"\u0011\u0000\u0000\u0199\u019a\u0003.\u0017\u0000\u019a\u019b\u0005\u0012"+
		"\u0000\u0000\u019b\u019c\u0006\u0016\uffff\uffff\u0000\u019c\u01af\u0001"+
		"\u0000\u0000\u0000\u019d\u019e\u0005\u0011\u0000\u0000\u019e\u019f\u0003"+
		" \u0010\u0000\u019f\u01a0\u0005\u0012\u0000\u0000\u01a0\u01a1\u0006\u0016"+
		"\uffff\uffff\u0000\u01a1\u01af\u0001\u0000\u0000\u0000\u01a2\u01a3\u0005"+
		"#\u0000\u0000\u01a3\u01af\u0006\u0016\uffff\uffff\u0000\u01a4\u01a5\u0005"+
		"$\u0000\u0000\u01a5\u01af\u0006\u0016\uffff\uffff\u0000\u01a6\u01a7\u0003"+
		"\u001e\u000f\u0000\u01a7\u01a8\u0005\u001c\u0000\u0000\u01a8\u01a9\u0006"+
		"\u0016\uffff\uffff\u0000\u01a9\u01af\u0001\u0000\u0000\u0000\u01aa\u01ab"+
		"\u0003\u001e\u000f\u0000\u01ab\u01ac\u0005\u001d\u0000\u0000\u01ac\u01ad"+
		"\u0006\u0016\uffff\uffff\u0000\u01ad\u01af\u0001\u0000\u0000\u0000\u01ae"+
		"\u0194\u0001\u0000\u0000\u0000\u01ae\u0197\u0001\u0000\u0000\u0000\u01ae"+
		"\u019d\u0001\u0000\u0000\u0000\u01ae\u01a2\u0001\u0000\u0000\u0000\u01ae"+
		"\u01a4\u0001\u0000\u0000\u0000\u01ae\u01a6\u0001\u0000\u0000\u0000\u01ae"+
		"\u01aa\u0001\u0000\u0000\u0000\u01af-\u0001\u0000\u0000\u0000\u01b0\u01b1"+
		"\u00030\u0018\u0000\u01b1\u01b2\u0006\u0017\uffff\uffff\u0000\u01b2\u01b5"+
		"\u0001\u0000\u0000\u0000\u01b3\u01b5\u0006\u0017\uffff\uffff\u0000\u01b4"+
		"\u01b0\u0001\u0000\u0000\u0000\u01b4\u01b3\u0001\u0000\u0000\u0000\u01b5"+
		"/\u0001\u0000\u0000\u0000\u01b6\u01b7\u0006\u0018\uffff\uffff\u0000\u01b7"+
		"\u01b8\u0003\"\u0011\u0000\u01b8\u01b9\u0006\u0018\uffff\uffff\u0000\u01b9"+
		"\u01c1\u0001\u0000\u0000\u0000\u01ba\u01bb\n\u0002\u0000\u0000\u01bb\u01bc"+
		"\u0005\u0018\u0000\u0000\u01bc\u01bd\u0003\"\u0011\u0000\u01bd\u01be\u0006"+
		"\u0018\uffff\uffff\u0000\u01be\u01c0\u0001\u0000\u0000\u0000\u01bf\u01ba"+
		"\u0001\u0000\u0000\u0000\u01c0\u01c3\u0001\u0000\u0000\u0000\u01c1\u01bf"+
		"\u0001\u0000\u0000\u0000\u01c1\u01c2\u0001\u0000\u0000\u0000\u01c21\u0001"+
		"\u0000\u0000\u0000\u01c3\u01c1\u0001\u0000\u0000\u0000\u001a?K\\o}\u008a"+
		"\u008c\u0099\u00a5\u00f8\u0104\u0113\u011d\u0127\u0138\u013a\u0145\u0155"+
		"\u015f\u0169\u0176\u0184\u0192\u01ae\u01b4\u01c1";
	public static final ATN _ATN =
		new ATNDeserializer().deserialize(_serializedATN.toCharArray());
	static {
		_decisionToDFA = new DFA[_ATN.getNumberOfDecisions()];
		for (int i = 0; i < _ATN.getNumberOfDecisions(); i++) {
			_decisionToDFA[i] = new DFA(_ATN.getDecisionState(i), i);
		}
	}
}
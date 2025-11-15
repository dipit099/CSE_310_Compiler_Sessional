// Generated from c:/Users/UseR/OneDrive - BUET/Coding/CSE_310_Compiler_Lab/offline4 two pass/C2105050Parser.g4 by ANTLR 4.13.1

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
		LINE_COMMENT=1, BLOCK_COMMENT=2, STRING=3, WS=4, IF=5, ELSE=6, FOR=7, 
		WHILE=8, PRINTLN=9, RETURN=10, INT=11, FLOAT=12, VOID=13, LPAREN=14, RPAREN=15, 
		LCURL=16, RCURL=17, LTHIRD=18, RTHIRD=19, SEMICOLON=20, COMMA=21, ADDOP=22, 
		SUBOP=23, MULOP=24, INCOP=25, DECOP=26, NOT=27, RELOP=28, LOGICOP=29, 
		ASSIGNOP=30, ID=31, CONST_INT=32, CONST_FLOAT=33, UNRECOGNIZED=34;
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
			null, null, null, null, null, "'if'", "'else'", "'for'", "'while'", "'println'", 
			"'return'", "'int'", "'float'", "'void'", "'('", "')'", "'{'", "'}'", 
			"'['", "']'", "';'", "','", null, null, null, "'++'", "'--'", "'!'", 
			null, null, "'='"
		};
	}
	private static final String[] _LITERAL_NAMES = makeLiteralNames();
	private static String[] makeSymbolicNames() {
		return new String[] {
			null, "LINE_COMMENT", "BLOCK_COMMENT", "STRING", "WS", "IF", "ELSE", 
			"FOR", "WHILE", "PRINTLN", "RETURN", "INT", "FLOAT", "VOID", "LPAREN", 
			"RPAREN", "LCURL", "RCURL", "LTHIRD", "RTHIRD", "SEMICOLON", "COMMA", 
			"ADDOP", "SUBOP", "MULOP", "INCOP", "DECOP", "NOT", "RELOP", "LOGICOP", 
			"ASSIGNOP", "ID", "CONST_INT", "CONST_FLOAT", "UNRECOGNIZED"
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
	                if (has_dot) 
	                    return "float";  
	                else 
	                    return "int";            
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
	            int op_pos = func_name.find_first_of("+-*/");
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
		public StartContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_start; }
	 
		public StartContext() { }
		public void copyFrom(StartContext ctx) {
			super.copyFrom(ctx);
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Start_1Context extends StartContext {
		public ProgramContext program;
		public ProgramContext program() {
			return getRuleContext(ProgramContext.class,0);
		}
		public Start_1Context(StartContext ctx) { copyFrom(ctx); }
	}

	public final StartContext start() throws RecognitionException {
		StartContext _localctx = new StartContext(_ctx, getState());
		enterRule(_localctx, 0, RULE_start);
		try {
			_localctx = new Start_1Context(_localctx);
			enterOuterAlt(_localctx, 1);
			{
			setState(50);
			((Start_1Context)_localctx).program = program(0);

			        lineCount = ((Start_1Context)_localctx).program->getStop()->getLine();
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
		public ProgramContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_program; }
	 
		public ProgramContext() { }
		public void copyFrom(ProgramContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Program_2Context extends ProgramContext {
		public UnitContext u;
		public UnitContext unit() {
			return getRuleContext(UnitContext.class,0);
		}
		public Program_2Context(ProgramContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Program_1Context extends ProgramContext {
		public ProgramContext p;
		public UnitContext u;
		public ProgramContext program() {
			return getRuleContext(ProgramContext.class,0);
		}
		public UnitContext unit() {
			return getRuleContext(UnitContext.class,0);
		}
		public Program_1Context(ProgramContext ctx) { copyFrom(ctx); }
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
			_localctx = new Program_2Context(_localctx);
			_ctx = _localctx;
			_prevctx = _localctx;

			setState(54);
			((Program_2Context)_localctx).u = unit();

			        ((Program_2Context)_localctx).text =  ((Program_2Context)_localctx).u.text;
			        int endLine = (((Program_2Context)_localctx).u!=null?(((Program_2Context)_localctx).u.stop):null)->getLine();
			        writeIntoMyLogFile("Line " + to_string(endLine) + ": program : unit");
			        writeIntoMyLogFile(_localctx.text);
			        appendToOutput(((Program_2Context)_localctx).u.text, (((Program_2Context)_localctx).u!=null?(((Program_2Context)_localctx).u.start):null)->getLine());
			    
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
					_localctx = new Program_1Context(new ProgramContext(_parentctx, _parentState));
					((Program_1Context)_localctx).p = _prevctx;
					pushNewRecursionContext(_localctx, _startState, RULE_program);
					setState(57);
					if (!(precpred(_ctx, 2))) throw new FailedPredicateException(this, "precpred(_ctx, 2)");
					setState(58);
					((Program_1Context)_localctx).u = unit();

					                  ((Program_1Context)_localctx).text =  joinWithSingleNewline(((Program_1Context)_localctx).p.text, ((Program_1Context)_localctx).u.text);
					                  int endLine = (((Program_1Context)_localctx).u!=null?(((Program_1Context)_localctx).u.stop):null)->getLine();
					                  writeIntoMyLogFile("Line " + to_string(endLine) + ": program : program unit");
					                  writeIntoMyLogFile(_localctx.text);
					                  appendToOutput(((Program_1Context)_localctx).u.text, (((Program_1Context)_localctx).u!=null?(((Program_1Context)_localctx).u.start):null)->getLine());
					              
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
		public UnitContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_unit; }
	 
		public UnitContext() { }
		public void copyFrom(UnitContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.nameList = ctx.nameList;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Unit_1Context extends UnitContext {
		public Var_declarationContext v;
		public Var_declarationContext var_declaration() {
			return getRuleContext(Var_declarationContext.class,0);
		}
		public Unit_1Context(UnitContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Unit_2Context extends UnitContext {
		public Func_declarationContext f1;
		public Func_declarationContext func_declaration() {
			return getRuleContext(Func_declarationContext.class,0);
		}
		public Unit_2Context(UnitContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Unit_3Context extends UnitContext {
		public Func_definitionContext f2;
		public Func_definitionContext func_definition() {
			return getRuleContext(Func_definitionContext.class,0);
		}
		public Unit_3Context(UnitContext ctx) { copyFrom(ctx); }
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
				_localctx = new Unit_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(66);
				((Unit_1Context)_localctx).v = var_declaration();

				        ((Unit_1Context)_localctx).text =  ((Unit_1Context)_localctx).v.text;
				        ((Unit_1Context)_localctx).nameList =  ((Unit_1Context)_localctx).v.nameList;
				        writeIntoMyLogFile("Line " + to_string((((Unit_1Context)_localctx).v!=null?(((Unit_1Context)_localctx).v.start):null)->getLine()) + ": unit : var_declaration");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				_localctx = new Unit_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(69);
				((Unit_2Context)_localctx).f1 = func_declaration();

				        ((Unit_2Context)_localctx).text =  ((Unit_2Context)_localctx).f1.text;
				        ((Unit_2Context)_localctx).nameList =  ((Unit_2Context)_localctx).f1.nameList;
				        writeIntoMyLogFile("Line " + to_string((((Unit_2Context)_localctx).f1!=null?(((Unit_2Context)_localctx).f1.start):null)->getLine()) + ": unit : func_declaration");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 3:
				_localctx = new Unit_3Context(_localctx);
				enterOuterAlt(_localctx, 3);
				{
				setState(72);
				((Unit_3Context)_localctx).f2 = func_definition();

				        ((Unit_3Context)_localctx).text =  ((Unit_3Context)_localctx).f2.text;
				        ((Unit_3Context)_localctx).nameList =  ((Unit_3Context)_localctx).f2.nameList;
				        writeIntoMyLogFile("Line " + to_string((((Unit_3Context)_localctx).f2!=null?(((Unit_3Context)_localctx).f2.stop):null)->getLine()) + ": unit : func_definition");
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
		public Func_declarationContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_func_declaration; }
	 
		public Func_declarationContext() { }
		public void copyFrom(Func_declarationContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.nameList = ctx.nameList;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Func_declaration_2Context extends Func_declarationContext {
		public Type_specifierContext t;
		public Token ID;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public TerminalNode SEMICOLON() { return getToken(C2105050Parser.SEMICOLON, 0); }
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Func_declaration_2Context(Func_declarationContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Func_declaration_1Context extends Func_declarationContext {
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
		public Func_declaration_1Context(Func_declarationContext ctx) { copyFrom(ctx); }
	}

	public final Func_declarationContext func_declaration() throws RecognitionException {
		Func_declarationContext _localctx = new Func_declarationContext(_ctx, getState());
		enterRule(_localctx, 6, RULE_func_declaration);
		try {
			setState(92);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,2,_ctx) ) {
			case 1:
				_localctx = new Func_declaration_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(77);
				((Func_declaration_1Context)_localctx).t = type_specifier();
				setState(78);
				((Func_declaration_1Context)_localctx).ID = match(ID);
				setState(79);
				match(LPAREN);
				setState(80);
				((Func_declaration_1Context)_localctx).parameter_list = parameter_list(0);
				setState(81);
				match(RPAREN);
				setState(82);
				match(SEMICOLON);

				        ((Func_declaration_1Context)_localctx).text =  normalizeText(((Func_declaration_1Context)_localctx).t.text + " " + ((Func_declaration_1Context)_localctx).ID->getText() + "(" + ((Func_declaration_1Context)_localctx).parameter_list.paramList + ");");
				        ((Func_declaration_1Context)_localctx).nameList =  ((Func_declaration_1Context)_localctx).ID->getText() + "(" + ((Func_declaration_1Context)_localctx).parameter_list.paramList + ")";
				        appendToOutput(_localctx.text, (((Func_declaration_1Context)_localctx).t!=null?(((Func_declaration_1Context)_localctx).t.start):null)->getLine());

				        
				        SymbolInfo* existingSymbolInCurrentScope = symbolTable->lookUpSymbolInfo(((Func_declaration_1Context)_localctx).ID->getText());
				        if (existingSymbolInCurrentScope != nullptr && symbolTable->lookUpCurrent(((Func_declaration_1Context)_localctx).ID->getText())) {
				         
				            writeIntoMyLogFile("Error at line " + to_string(((Func_declaration_1Context)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_declaration_1Context)_localctx).ID->getText() + " in the same scope");
				            writeIntoMyErrorFile("Error at line " + to_string(((Func_declaration_1Context)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_declaration_1Context)_localctx).ID->getText() + " in the same scope");
				        } else {
				            string extraInfo = ((Func_declaration_1Context)_localctx).t.data_type + ",function_declared";
				            for (const string& paramType : ((Func_declaration_1Context)_localctx).parameter_list.paramTypes) {
				                extraInfo += "," + paramType;
				            }
				            symbolTable->insert(((Func_declaration_1Context)_localctx).ID->getText(), "ID", extraInfo);
				        }
				        writeIntoMyLogFile("Line " + to_string(((Func_declaration_1Context)_localctx).ID->getLine()) + ": func_declaration : type_specifier ID LPAREN parameter_list RPAREN SEMICOLON");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				_localctx = new Func_declaration_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(85);
				((Func_declaration_2Context)_localctx).t = type_specifier();
				setState(86);
				((Func_declaration_2Context)_localctx).ID = match(ID);
				setState(87);
				match(LPAREN);
				setState(88);
				match(RPAREN);
				setState(89);
				match(SEMICOLON);

				        ((Func_declaration_2Context)_localctx).text =  normalizeText(((Func_declaration_2Context)_localctx).t.text + " " + ((Func_declaration_2Context)_localctx).ID->getText() + "();");
				        ((Func_declaration_2Context)_localctx).nameList =  ((Func_declaration_2Context)_localctx).ID->getText() + "()";
				        appendToOutput(_localctx.text, (((Func_declaration_2Context)_localctx).t!=null?(((Func_declaration_2Context)_localctx).t.start):null)->getLine());

				        SymbolInfo* existingSymbolInCurrentScope = symbolTable->lookUpSymbolInfo(((Func_declaration_2Context)_localctx).ID->getText());
				        if (existingSymbolInCurrentScope != nullptr && symbolTable->lookUpCurrent(((Func_declaration_2Context)_localctx).ID->getText())) {
				         
				            writeIntoMyLogFile("Error at line " + to_string(((Func_declaration_2Context)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_declaration_2Context)_localctx).ID->getText() + " in the same scope");
				            writeIntoMyErrorFile("Error at line " + to_string(((Func_declaration_2Context)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_declaration_2Context)_localctx).ID->getText() + " in the same scope");
				        } else {
				            string extraInfo = ((Func_declaration_2Context)_localctx).t.data_type + ",function_declared";
				            symbolTable->insert(((Func_declaration_2Context)_localctx).ID->getText(), "ID", extraInfo);
				        }
				        writeIntoMyLogFile("Line " + to_string(((Func_declaration_2Context)_localctx).ID->getLine()) + ": func_declaration : type_specifier ID LPAREN RPAREN SEMICOLON");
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
		public Func_definitionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_func_definition; }
	 
		public Func_definitionContext() { }
		public void copyFrom(Func_definitionContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.nameList = ctx.nameList;
			this.compound_text = ctx.compound_text;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Func_definition_1Context extends Func_definitionContext {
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
		public Func_definition_1Context(Func_definitionContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Func_definition_2Context extends Func_definitionContext {
		public Type_specifierContext t;
		public Token ID;
		public Compound_statementContext cs;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Compound_statementContext compound_statement() {
			return getRuleContext(Compound_statementContext.class,0);
		}
		public Func_definition_2Context(Func_definitionContext ctx) { copyFrom(ctx); }
	}

	public final Func_definitionContext func_definition() throws RecognitionException {
		Func_definitionContext _localctx = new Func_definitionContext(_ctx, getState());
		enterRule(_localctx, 8, RULE_func_definition);
		try {
			setState(111);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,3,_ctx) ) {
			case 1:
				_localctx = new Func_definition_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(94);
				((Func_definition_1Context)_localctx).t = type_specifier();
				setState(95);
				((Func_definition_1Context)_localctx).ID = match(ID);

				        SymbolInfo* existingSymbol = symbolTable->lookUpSymbolInfo(((Func_definition_1Context)_localctx).ID->getText());
				        if (existingSymbol != nullptr) {
				            if (existingSymbol->getFunctionDefined()) {
				              
				                writeIntoMyLogFile("Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Multiple definition of function " + ((Func_definition_1Context)_localctx).ID->getText());
				    
				    
				                writeIntoMyErrorFile("Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Multiple definition of function " + ((Func_definition_1Context)_localctx).ID->getText());
				            } 
				            else if (existingSymbol->getFunctionDeclared()) {
				                if (existingSymbol->getDataType() != ((Func_definition_1Context)_localctx).t.data_type) {
				                  
				                    writeIntoMyLogFile("Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Return type mismatch of " + ((Func_definition_1Context)_localctx).ID->getText());
				                    writeIntoMyErrorFile("Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Return type mismatch of " + ((Func_definition_1Context)_localctx).ID->getText());
				                }
				            } 
				            else {
				             
				                writeIntoMyLogFile("Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_definition_1Context)_localctx).ID->getText());
				                writeIntoMyErrorFile("Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Func_definition_1Context)_localctx).ID->getText());
				            }
				            currentFunctionContext = existingSymbol;
				        } 
				        else {
				            string extraInfo = ((Func_definition_1Context)_localctx).t.data_type + ",function_defined";
				            symbolTable->insert(((Func_definition_1Context)_localctx).ID->getText(), "ID", extraInfo);
				            currentFunctionContext = symbolTable->lookUpSymbolInfo(((Func_definition_1Context)_localctx).ID->getText());
				            if (!currentFunctionContext) {
				             
				                writeIntoMyLogFile("Internal Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + ((Func_definition_1Context)_localctx).ID->getText());
				                writeIntoMyErrorFile("Internal Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + ((Func_definition_1Context)_localctx).ID->getText());
				            }
				        }

				        symbolTable->enterScope();
				        inside_func_def = true;

				    
				setState(97);
				match(LPAREN);
				setState(98);
				((Func_definition_1Context)_localctx).p = parameter_list(0);
				setState(99);
				match(RPAREN);
				setState(100);
				((Func_definition_1Context)_localctx).cs = compound_statement();

				        ((Func_definition_1Context)_localctx).text =  normalizeText(((Func_definition_1Context)_localctx).t.text + " " + ((Func_definition_1Context)_localctx).ID->getText() + "(" + (((Func_definition_1Context)_localctx).p.paramTypes.empty() ? "" : ((Func_definition_1Context)_localctx).p.paramList) + ")" + ((Func_definition_1Context)_localctx).cs.text);
				        ((Func_definition_1Context)_localctx).nameList =  ((Func_definition_1Context)_localctx).ID->getText() + "(" + (((Func_definition_1Context)_localctx).p.paramTypes.empty() ? "" : ((Func_definition_1Context)_localctx).p.paramList) + ")";
				        ((Func_definition_1Context)_localctx).compound_text =  ((Func_definition_1Context)_localctx).cs.text;
				        appendToOutput(_localctx.text, (((Func_definition_1Context)_localctx).t!=null?(((Func_definition_1Context)_localctx).t.start):null)->getLine());

				        writeIntoMyLogFile("Line " + to_string((((Func_definition_1Context)_localctx).cs!=null?(((Func_definition_1Context)_localctx).cs.stop):null)->getLine()) + ": func_definition : type_specifier ID LPAREN parameter_list RPAREN compound_statement");

				        if (currentFunctionContext != nullptr) {
				            currentFunctionContext->setFunctionDefined(true);
				            if (!currentFunctionContext->getFunctionDeclared())
				                currentFunctionContext->setParamTypes(((Func_definition_1Context)_localctx).p.paramTypes);

				            if (currentFunctionContext->getFunctionDeclared()) {
				                if (currentFunctionContext->getParamTypes().size() != ((Func_definition_1Context)_localctx).p.paramTypes.size()) {
				                  
				                    writeIntoMyLogFile("Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Total number of arguments mismatch with declaration in function " + ((Func_definition_1Context)_localctx).ID->getText());
				                    writeIntoMyErrorFile("Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Total number of arguments mismatch with declaration in function " + ((Func_definition_1Context)_localctx).ID->getText());
				                } 
				                else {
				                    for (int i = 0; i < currentFunctionContext->getParamTypes().size(); ++i) {
				                        if (currentFunctionContext->getParamTypes()[i] != ((Func_definition_1Context)_localctx).p.paramTypes[i]) {
				                          
				                            writeIntoMyLogFile("Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Parameter type mismatch for parameter " + to_string(i+1) + " in definition of function " + ((Func_definition_1Context)_localctx).ID->getText());
				                            writeIntoMyErrorFile("Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Parameter type mismatch for parameter " + to_string(i+1) + " in definition of function " + ((Func_definition_1Context)_localctx).ID->getText());
				                            break;
				                        }
				                    }
				                }
				            }
				        } else {
				          
				            writeIntoMyLogFile("Internal Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Function context lost for " + ((Func_definition_1Context)_localctx).ID->getText());
				            writeIntoMyErrorFile("Internal Error at line " + to_string(((Func_definition_1Context)_localctx).ID->getLine()) + ": Function context lost for " + ((Func_definition_1Context)_localctx).ID->getText());
				        }

				        currentFunctionContext = nullptr;
				        inside_func_def = false;

				        if (((Func_definition_1Context)_localctx).t.text == "void") {
				            string compoundTxt = ((Func_definition_1Context)_localctx).cs.text;
				            int returnPos = compoundTxt.find("return");
				            if (returnPos != string::npos) {
				                int nextSemicolon = compoundTxt.find(';', returnPos);
				                if (nextSemicolon != string::npos && nextSemicolon > returnPos + 6) {
				                    string afterReturn = compoundTxt.substr(returnPos + 6, nextSemicolon - (returnPos + 6));
				                    if (!afterReturn.empty() && afterReturn.find_first_not_of(" \t\n") != string::npos) {
				                       
				                        writeIntoMyLogFile("Error at line " + to_string((((Func_definition_1Context)_localctx).cs!=null?(((Func_definition_1Context)_localctx).cs.stop):null)->getLine()) + ": Cannot return value from function " + ((Func_definition_1Context)_localctx).ID->getText() + " with void return type ");
				                        writeIntoMyErrorFile("Error at line " + to_string((((Func_definition_1Context)_localctx).cs!=null?(((Func_definition_1Context)_localctx).cs.stop):null)->getLine()) + ": Cannot return value from function " + ((Func_definition_1Context)_localctx).ID->getText() + " with void return type ");
				                    }
				                }
				            }
				        }

				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				_localctx = new Func_definition_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(103);
				((Func_definition_2Context)_localctx).t = type_specifier();
				setState(104);
				((Func_definition_2Context)_localctx).ID = match(ID);

				        SymbolInfo* existingSymbol = symbolTable->lookUpSymbolInfo(((Func_definition_2Context)_localctx).ID->getText());
				        if (existingSymbol != nullptr) {
				            if (existingSymbol->getFunctionDefined()) {
				               
				                writeIntoMyLogFile("Error at line " + to_string(((Func_definition_2Context)_localctx).ID->getLine()) + ": Multiple definition of function " + ((Func_definition_2Context)_localctx).ID->getText());
				                writeIntoMyErrorFile("Error at line " + to_string(((Func_definition_2Context)_localctx).ID->getLine()) + ": Multiple definition of function " + ((Func_definition_2Context)_localctx).ID->getText());
				            } else if (existingSymbol->getFunctionDeclared()) {
				                if (existingSymbol->getDataType() != ((Func_definition_2Context)_localctx).t.data_type) {
				                   
				                    writeIntoMyLogFile("Error at line " + to_string(((Func_definition_2Context)_localctx).ID->getLine()) + ": Return type mismatch for function " + ((Func_definition_2Context)_localctx).ID->getText());
				                    writeIntoMyErrorFile("Error at line " + to_string(((Func_definition_2Context)_localctx).ID->getLine()) + ": Return type mismatch for function " + ((Func_definition_2Context)_localctx).ID->getText());
				                }
				                if (!existingSymbol->getParamTypes().empty()) {
				                  
				                    writeIntoMyLogFile("Error at line " + to_string(((Func_definition_2Context)_localctx).ID->getLine()) + ": Parameter count mismatch in definition of function " + ((Func_definition_2Context)_localctx).ID->getText() + " (expected " + to_string(existingSymbol->getParamTypes().size()) + ", got 0)");
				                    writeIntoMyErrorFile("Error at line " + to_string(((Func_definition_2Context)_localctx).ID->getLine()) + ": Parameter count mismatch in definition of function " + ((Func_definition_2Context)_localctx).ID->getText() + " (expected " + to_string(existingSymbol->getParamTypes().size()) + ", got 0)");
				                }
				            }
				            currentFunctionContext = existingSymbol;
				        } else {
				            string extraInfo = ((Func_definition_2Context)_localctx).t.data_type + ",function_defined";
				            symbolTable->insert(((Func_definition_2Context)_localctx).ID->getText(), "ID", extraInfo);
				            currentFunctionContext = symbolTable->lookUpSymbolInfo(((Func_definition_2Context)_localctx).ID->getText());
				            if (!currentFunctionContext) {
				             
				                writeIntoMyLogFile("Internal Error at line " + to_string(((Func_definition_2Context)_localctx).ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + ((Func_definition_2Context)_localctx).ID->getText());
				                writeIntoMyErrorFile("Internal Error at line " + to_string(((Func_definition_2Context)_localctx).ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + ((Func_definition_2Context)_localctx).ID->getText());
				            }
				        }
				        symbolTable->enterScope();
				        inside_func_def = true;
				    
				setState(106);
				match(LPAREN);
				setState(107);
				match(RPAREN);
				setState(108);
				((Func_definition_2Context)_localctx).cs = compound_statement();

				        ((Func_definition_2Context)_localctx).text =  normalizeText(((Func_definition_2Context)_localctx).t.text + " " + ((Func_definition_2Context)_localctx).ID->getText() + "()" + ((Func_definition_2Context)_localctx).cs.text);
				        ((Func_definition_2Context)_localctx).nameList =  ((Func_definition_2Context)_localctx).ID->getText() + "()";
				        ((Func_definition_2Context)_localctx).compound_text =  ((Func_definition_2Context)_localctx).cs.text;
				        appendToOutput(_localctx.text, (((Func_definition_2Context)_localctx).t!=null?(((Func_definition_2Context)_localctx).t.start):null)->getLine());

				        if (currentFunctionContext != nullptr) {
				            currentFunctionContext->setFunctionDefined(true);
				            currentFunctionContext->setParamTypes({});
				        } else {
				         
				            writeIntoMyLogFile("Internal Error at line " + to_string(((Func_definition_2Context)_localctx).ID->getLine()) + ": Function context lost for " + ((Func_definition_2Context)_localctx).ID->getText());
				            writeIntoMyErrorFile("Internal Error at line " + to_string(((Func_definition_2Context)_localctx).ID->getLine()) + ": Function context lost for " + ((Func_definition_2Context)_localctx).ID->getText());
				        }

				        currentFunctionContext = nullptr;
				        inside_func_def = false;
				        writeIntoMyLogFile("Line " + to_string((((Func_definition_2Context)_localctx).cs!=null?(((Func_definition_2Context)_localctx).cs.stop):null)->getLine()) + ": func_definition : type_specifier ID LPAREN RPAREN compound_statement");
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
		public Parameter_listContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_parameter_list; }
	 
		public Parameter_listContext() { }
		public void copyFrom(Parameter_listContext ctx) {
			super.copyFrom(ctx);
			this.paramList = ctx.paramList;
			this.paramTypes = ctx.paramTypes;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Parameter_list_2Context extends Parameter_listContext {
		public Parameter_listContext p;
		public Type_specifierContext t;
		public TerminalNode COMMA() { return getToken(C2105050Parser.COMMA, 0); }
		public Parameter_listContext parameter_list() {
			return getRuleContext(Parameter_listContext.class,0);
		}
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Parameter_list_2Context(Parameter_listContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Parameter_list_1Context extends Parameter_listContext {
		public Parameter_listContext p;
		public Type_specifierContext t;
		public Token ID;
		public TerminalNode COMMA() { return getToken(C2105050Parser.COMMA, 0); }
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public Parameter_listContext parameter_list() {
			return getRuleContext(Parameter_listContext.class,0);
		}
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Parameter_list_1Context(Parameter_listContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Parameter_list_4Context extends Parameter_listContext {
		public Type_specifierContext t;
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Parameter_list_4Context(Parameter_listContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Parameter_list_3Context extends Parameter_listContext {
		public Type_specifierContext t;
		public Token ID;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Parameter_list_3Context(Parameter_listContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Parameter_list_5Context extends Parameter_listContext {
		public Type_specifierContext t;
		public Token ADDOP;
		public TerminalNode ADDOP() { return getToken(C2105050Parser.ADDOP, 0); }
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Parameter_list_5Context(Parameter_listContext ctx) { copyFrom(ctx); }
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
				_localctx = new Parameter_list_3Context(_localctx);
				_ctx = _localctx;
				_prevctx = _localctx;

				setState(114);
				((Parameter_list_3Context)_localctx).t = type_specifier();
				setState(115);
				((Parameter_list_3Context)_localctx).ID = match(ID);

				        ((Parameter_list_3Context)_localctx).paramList =  ((Parameter_list_3Context)_localctx).t.text + " " + ((Parameter_list_3Context)_localctx).ID->getText();
				        _localctx.paramTypes.push_back(((Parameter_list_3Context)_localctx).t.data_type);
				        if (inside_func_def) {
				            if (symbolTable->lookUpCurrent(((Parameter_list_3Context)_localctx).ID->getText())) {              
				                writeIntoMyLogFile("Error at line " + to_string(((Parameter_list_3Context)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Parameter_list_3Context)_localctx).ID->getText() + " in parameter list");
				                writeIntoMyErrorFile("Error at line " + to_string(((Parameter_list_3Context)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Parameter_list_3Context)_localctx).ID->getText() + " in parameter list");
				            } else {
				                symbolTable->insert(((Parameter_list_3Context)_localctx).ID->getText(), "ID", ((Parameter_list_3Context)_localctx).t.data_type);
				            }
				        }
				        writeIntoMyLogFile("Line " + to_string(((Parameter_list_3Context)_localctx).ID->getLine()) + ": parameter_list : type_specifier ID");
				        writeIntoMyLogFile(_localctx.paramList);
				    
				}
				break;
			case 2:
				{
				_localctx = new Parameter_list_4Context(_localctx);
				_ctx = _localctx;
				_prevctx = _localctx;
				setState(118);
				((Parameter_list_4Context)_localctx).t = type_specifier();

				        ((Parameter_list_4Context)_localctx).paramList =  ((Parameter_list_4Context)_localctx).t.text;
				        _localctx.paramTypes.push_back(((Parameter_list_4Context)_localctx).t.data_type);
				        writeIntoMyLogFile("Line " + to_string((((Parameter_list_4Context)_localctx).t!=null?(((Parameter_list_4Context)_localctx).t.start):null)->getLine()) + ": parameter_list : type_specifier");
				        writeIntoMyLogFile(_localctx.paramList);
				    
				}
				break;
			case 3:
				{
				_localctx = new Parameter_list_5Context(_localctx);
				_ctx = _localctx;
				_prevctx = _localctx;
				setState(121);
				((Parameter_list_5Context)_localctx).t = type_specifier();
				setState(122);
				((Parameter_list_5Context)_localctx).ADDOP = match(ADDOP);

				        ((Parameter_list_5Context)_localctx).paramList =  ((Parameter_list_5Context)_localctx).t.text; 
				       
				        _localctx.paramTypes.push_back(((Parameter_list_5Context)_localctx).t.data_type);
				         writeIntoMyLogFile("Line " + to_string(((Parameter_list_5Context)_localctx).ADDOP->getLine()) + ": parameter_list : type_specifier");
				        writeIntoMyLogFile(_localctx.paramList);
				        logSyntaxError(to_string(((Parameter_list_5Context)_localctx).ADDOP->getLine()), ((Parameter_list_5Context)_localctx).ADDOP->getText(), "RPAREN or COMMA");
				        //addop
				       
				    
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
						_localctx = new Parameter_list_1Context(new Parameter_listContext(_parentctx, _parentState));
						((Parameter_list_1Context)_localctx).p = _prevctx;
						pushNewRecursionContext(_localctx, _startState, RULE_parameter_list);
						setState(127);
						if (!(precpred(_ctx, 5))) throw new FailedPredicateException(this, "precpred(_ctx, 5)");
						setState(128);
						match(COMMA);
						setState(129);
						((Parameter_list_1Context)_localctx).t = type_specifier();
						setState(130);
						((Parameter_list_1Context)_localctx).ID = match(ID);

						                  ((Parameter_list_1Context)_localctx).paramList =  ((Parameter_list_1Context)_localctx).p.paramList + "," + ((Parameter_list_1Context)_localctx).t.text + " " + ((Parameter_list_1Context)_localctx).ID->getText();
						                  ((Parameter_list_1Context)_localctx).paramTypes =  ((Parameter_list_1Context)_localctx).p.paramTypes;
						                  _localctx.paramTypes.push_back(((Parameter_list_1Context)_localctx).t.data_type);

						                  if (inside_func_def) {
						                      if (symbolTable->lookUpCurrent(((Parameter_list_1Context)_localctx).ID->getText())) {
						                        
						                          writeIntoMyLogFile("Error at line " + to_string(((Parameter_list_1Context)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Parameter_list_1Context)_localctx).ID->getText() + " in parameter");
						                          writeIntoMyErrorFile("Error at line " + to_string(((Parameter_list_1Context)_localctx).ID->getLine()) + ": Multiple declaration of " + ((Parameter_list_1Context)_localctx).ID->getText() + " in parameter");
						                      } else {
						                          symbolTable->insert(((Parameter_list_1Context)_localctx).ID->getText(), "ID", ((Parameter_list_1Context)_localctx).t.data_type);
						                      }
						                  }
						                  writeIntoMyLogFile("Line " + to_string(((Parameter_list_1Context)_localctx).ID->getLine()) + ": parameter_list : parameter_list COMMA type_specifier ID");
						                  writeIntoMyLogFile(_localctx.paramList);
						              
						}
						break;
					case 2:
						{
						_localctx = new Parameter_list_2Context(new Parameter_listContext(_parentctx, _parentState));
						((Parameter_list_2Context)_localctx).p = _prevctx;
						pushNewRecursionContext(_localctx, _startState, RULE_parameter_list);
						setState(133);
						if (!(precpred(_ctx, 4))) throw new FailedPredicateException(this, "precpred(_ctx, 4)");
						setState(134);
						match(COMMA);
						setState(135);
						((Parameter_list_2Context)_localctx).t = type_specifier();

						                  ((Parameter_list_2Context)_localctx).paramList =  ((Parameter_list_2Context)_localctx).p.paramList + "," + ((Parameter_list_2Context)_localctx).t.text;
						                  ((Parameter_list_2Context)_localctx).paramTypes =  ((Parameter_list_2Context)_localctx).p.paramTypes;
						                  _localctx.paramTypes.push_back(((Parameter_list_2Context)_localctx).t.data_type);
						                  writeIntoMyLogFile("Line " + to_string((((Parameter_list_2Context)_localctx).t!=null?(((Parameter_list_2Context)_localctx).t.start):null)->getLine()) + ": parameter_list : parameter_list COMMA type_specifier");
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
		public Compound_statementContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_compound_statement; }
	 
		public Compound_statementContext() { }
		public void copyFrom(Compound_statementContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Comp_stat_2Context extends Compound_statementContext {
		public Token LCURL;
		public Token RCURL;
		public TerminalNode LCURL() { return getToken(C2105050Parser.LCURL, 0); }
		public TerminalNode RCURL() { return getToken(C2105050Parser.RCURL, 0); }
		public Comp_stat_2Context(Compound_statementContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Comp_stat_1Context extends Compound_statementContext {
		public Token LCURL;
		public StatementsContext s;
		public Token RCURL;
		public TerminalNode LCURL() { return getToken(C2105050Parser.LCURL, 0); }
		public TerminalNode RCURL() { return getToken(C2105050Parser.RCURL, 0); }
		public StatementsContext statements() {
			return getRuleContext(StatementsContext.class,0);
		}
		public Comp_stat_1Context(Compound_statementContext ctx) { copyFrom(ctx); }
	}

	public final Compound_statementContext compound_statement() throws RecognitionException {
		Compound_statementContext _localctx = new Compound_statementContext(_ctx, getState());
		enterRule(_localctx, 12, RULE_compound_statement);
		 ((Compound_statementContext)_localctx).text =  ""; 
		try {
			setState(152);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,7,_ctx) ) {
			case 1:
				_localctx = new Comp_stat_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(143);
				((Comp_stat_1Context)_localctx).LCURL = match(LCURL);
				if(!inside_func_def) symbolTable->enterScope(); else inside_func_def=false; 
				setState(145);
				((Comp_stat_1Context)_localctx).s = statements(0);
				setState(146);
				((Comp_stat_1Context)_localctx).RCURL = match(RCURL);

				        ((Comp_stat_1Context)_localctx).text =  normalizeText("{" + (((Comp_stat_1Context)_localctx).s.text.empty() ? "" : "\n" + ((Comp_stat_1Context)_localctx).s.text + "\n") + "}");
				        appendToOutput(_localctx.text, ((Comp_stat_1Context)_localctx).LCURL->getLine());
				        writeIntoMyLogFile("Line " + to_string(((Comp_stat_1Context)_localctx).RCURL->getLine()) + ": compound_statement : LCURL statements RCURL");
				        writeIntoMyLogFile(_localctx.text);
				        symbolTable->printAllScopeTable();
				        symbolTable->exitScope();
				    
				}
				break;
			case 2:
				_localctx = new Comp_stat_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(149);
				((Comp_stat_2Context)_localctx).LCURL = match(LCURL);
				setState(150);
				((Comp_stat_2Context)_localctx).RCURL = match(RCURL);

				        ((Comp_stat_2Context)_localctx).text =  normalizeText("{}");
				        appendToOutput(_localctx.text, ((Comp_stat_2Context)_localctx).LCURL->getLine());
				        writeIntoMyLogFile("Line " + to_string(((Comp_stat_2Context)_localctx).RCURL->getLine()) + ": compound_statement : LCURL RCURL");
				        writeIntoMyLogFile(_localctx.text);
				        symbolTable->printAllScopeTable();
				        symbolTable->exitScope();
				    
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
		public StatementsContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_statements; }
	 
		public StatementsContext() { }
		public void copyFrom(StatementsContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Statements_1Context extends StatementsContext {
		public StatementContext s;
		public StatementContext statement() {
			return getRuleContext(StatementContext.class,0);
		}
		public Statements_1Context(StatementsContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Statements_2Context extends StatementsContext {
		public StatementsContext ss;
		public StatementContext s;
		public StatementsContext statements() {
			return getRuleContext(StatementsContext.class,0);
		}
		public StatementContext statement() {
			return getRuleContext(StatementContext.class,0);
		}
		public Statements_2Context(StatementsContext ctx) { copyFrom(ctx); }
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
			_localctx = new Statements_1Context(_localctx);
			_ctx = _localctx;
			_prevctx = _localctx;

			setState(155);
			((Statements_1Context)_localctx).s = statement();

			        ((Statements_1Context)_localctx).text =  ((Statements_1Context)_localctx).s.text;
			        writeIntoMyLogFile("Line " + to_string((((Statements_1Context)_localctx).s!=null?(((Statements_1Context)_localctx).s.start):null)->getLine()) + ": statements : statement");
			        writeIntoMyLogFile(_localctx.text);
			    
			}
			_ctx.stop = _input.LT(-1);
			setState(164);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,8,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					{
					_localctx = new Statements_2Context(new StatementsContext(_parentctx, _parentState));
					((Statements_2Context)_localctx).ss = _prevctx;
					pushNewRecursionContext(_localctx, _startState, RULE_statements);
					setState(158);
					if (!(precpred(_ctx, 1))) throw new FailedPredicateException(this, "precpred(_ctx, 1)");
					setState(159);
					((Statements_2Context)_localctx).s = statement();

					                  
					                  
					                  ((Statements_2Context)_localctx).text =  joinWithSingleNewline(((Statements_2Context)_localctx).ss.text, ((Statements_2Context)_localctx).s.text);
					                  if(is_expression_statement_valid){ 
					                  writeIntoMyLogFile("Line " + to_string((((Statements_2Context)_localctx).s!=null?(((Statements_2Context)_localctx).s.stop):null)->getLine()) + ": statements : statements statement");
					                  writeIntoMyLogFile(_localctx.text);
					                   }
					                  
					              
					}
					} 
				}
				setState(166);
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
		public StatementContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_statement; }
	 
		public StatementContext() { }
		public void copyFrom(StatementContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Statement_2Context extends StatementContext {
		public Expression_statementContext e;
		public Expression_statementContext expression_statement() {
			return getRuleContext(Expression_statementContext.class,0);
		}
		public Statement_2Context(StatementContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Statement_3Context extends StatementContext {
		public Compound_statementContext c;
		public Compound_statementContext compound_statement() {
			return getRuleContext(Compound_statementContext.class,0);
		}
		public Statement_3Context(StatementContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Statement_1Context extends StatementContext {
		public Var_declarationContext v;
		public Var_declarationContext var_declaration() {
			return getRuleContext(Var_declarationContext.class,0);
		}
		public Statement_1Context(StatementContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Statement_6Context extends StatementContext {
		public Token IF;
		public ExpressionContext ex;
		public StatementContext s1;
		public StatementContext s2;
		public TerminalNode IF() { return getToken(C2105050Parser.IF, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public TerminalNode ELSE() { return getToken(C2105050Parser.ELSE, 0); }
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public List<StatementContext> statement() {
			return getRuleContexts(StatementContext.class);
		}
		public StatementContext statement(int i) {
			return getRuleContext(StatementContext.class,i);
		}
		public Statement_6Context(StatementContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Statement_7Context extends StatementContext {
		public Token WHILE;
		public ExpressionContext ex;
		public StatementContext s;
		public TerminalNode WHILE() { return getToken(C2105050Parser.WHILE, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public StatementContext statement() {
			return getRuleContext(StatementContext.class,0);
		}
		public Statement_7Context(StatementContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Statement_4Context extends StatementContext {
		public Token FOR;
		public Expression_statementContext e1;
		public Expression_statementContext e2;
		public ExpressionContext e3;
		public StatementContext s;
		public TerminalNode FOR() { return getToken(C2105050Parser.FOR, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public List<Expression_statementContext> expression_statement() {
			return getRuleContexts(Expression_statementContext.class);
		}
		public Expression_statementContext expression_statement(int i) {
			return getRuleContext(Expression_statementContext.class,i);
		}
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public StatementContext statement() {
			return getRuleContext(StatementContext.class,0);
		}
		public Statement_4Context(StatementContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Statement_5Context extends StatementContext {
		public Token IF;
		public ExpressionContext ex;
		public StatementContext s;
		public TerminalNode IF() { return getToken(C2105050Parser.IF, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public StatementContext statement() {
			return getRuleContext(StatementContext.class,0);
		}
		public Statement_5Context(StatementContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Statement_8Context extends StatementContext {
		public Token PRINTLN;
		public Token ID;
		public TerminalNode PRINTLN() { return getToken(C2105050Parser.PRINTLN, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public TerminalNode SEMICOLON() { return getToken(C2105050Parser.SEMICOLON, 0); }
		public Statement_8Context(StatementContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Statement_9Context extends StatementContext {
		public Token RETURN;
		public ExpressionContext ex;
		public TerminalNode RETURN() { return getToken(C2105050Parser.RETURN, 0); }
		public TerminalNode SEMICOLON() { return getToken(C2105050Parser.SEMICOLON, 0); }
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public Statement_9Context(StatementContext ctx) { copyFrom(ctx); }
	}

	public final StatementContext statement() throws RecognitionException {
		StatementContext _localctx = new StatementContext(_ctx, getState());
		enterRule(_localctx, 16, RULE_statement);
		 ((StatementContext)_localctx).text =  ""; 
		try {
			setState(219);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,9,_ctx) ) {
			case 1:
				_localctx = new Statement_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(167);
				((Statement_1Context)_localctx).v = var_declaration();

				        ((Statement_1Context)_localctx).text =  ((Statement_1Context)_localctx).v.text;
				        writeIntoMyLogFile("Line " + to_string((((Statement_1Context)_localctx).v!=null?(((Statement_1Context)_localctx).v.start):null)->getLine()) + ": statement : var_declaration");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				_localctx = new Statement_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(170);
				((Statement_2Context)_localctx).e = expression_statement();

				         
				        ((Statement_2Context)_localctx).text =  ((Statement_2Context)_localctx).e.text;
				        if(is_expression_statement_valid){
				        writeIntoMyLogFile("Line " + to_string((((Statement_2Context)_localctx).e!=null?(((Statement_2Context)_localctx).e.start):null)->getLine()) + ": statement : expression_statement");
				        writeIntoMyLogFile(_localctx.text);
				        }
				         
				        
				    
				}
				break;
			case 3:
				_localctx = new Statement_3Context(_localctx);
				enterOuterAlt(_localctx, 3);
				{
				setState(173);
				((Statement_3Context)_localctx).c = compound_statement();

				        ((Statement_3Context)_localctx).text =  ((Statement_3Context)_localctx).c.text;
				        writeIntoMyLogFile("Line " + to_string((((Statement_3Context)_localctx).c!=null?(((Statement_3Context)_localctx).c.stop):null)->getLine()) + ": statement : compound_statement");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 4:
				_localctx = new Statement_4Context(_localctx);
				enterOuterAlt(_localctx, 4);
				{
				setState(176);
				((Statement_4Context)_localctx).FOR = match(FOR);
				setState(177);
				match(LPAREN);
				setState(178);
				((Statement_4Context)_localctx).e1 = expression_statement();
				setState(179);
				((Statement_4Context)_localctx).e2 = expression_statement();
				setState(180);
				((Statement_4Context)_localctx).e3 = expression();
				setState(181);
				match(RPAREN);
				setState(182);
				((Statement_4Context)_localctx).s = statement();

				        ((Statement_4Context)_localctx).text =  normalizeText("for(" + ((Statement_4Context)_localctx).e1.text + ((Statement_4Context)_localctx).e2.text + ((Statement_4Context)_localctx).e3.text + ")" + ((Statement_4Context)_localctx).s.text);
				        appendToOutput(_localctx.text, ((Statement_4Context)_localctx).FOR->getLine());
				        writeIntoMyLogFile("Line " + to_string((((Statement_4Context)_localctx).s!=null?(((Statement_4Context)_localctx).s.stop):null)->getLine()) + ": statement : FOR LPAREN expression_statement expression_statement expression RPAREN statement");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 5:
				_localctx = new Statement_5Context(_localctx);
				enterOuterAlt(_localctx, 5);
				{
				setState(185);
				((Statement_5Context)_localctx).IF = match(IF);
				setState(186);
				match(LPAREN);
				setState(187);
				((Statement_5Context)_localctx).ex = expression();
				setState(188);
				match(RPAREN);
				setState(189);
				((Statement_5Context)_localctx).s = statement();

				        ((Statement_5Context)_localctx).text =  normalizeText("if(" + ((Statement_5Context)_localctx).ex.text + ")" + ((Statement_5Context)_localctx).s.text);
				        appendToOutput(_localctx.text, ((Statement_5Context)_localctx).IF->getLine());
				        writeIntoMyLogFile("Line " + to_string((((Statement_5Context)_localctx).s!=null?(((Statement_5Context)_localctx).s.stop):null)->getLine()) + ": statement : IF LPAREN expression RPAREN statement");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 6:
				_localctx = new Statement_6Context(_localctx);
				enterOuterAlt(_localctx, 6);
				{
				setState(192);
				((Statement_6Context)_localctx).IF = match(IF);
				setState(193);
				match(LPAREN);
				setState(194);
				((Statement_6Context)_localctx).ex = expression();
				setState(195);
				match(RPAREN);
				setState(196);
				((Statement_6Context)_localctx).s1 = statement();
				setState(197);
				match(ELSE);
				setState(198);
				((Statement_6Context)_localctx).s2 = statement();

				        ((Statement_6Context)_localctx).text =  normalizeText("if(" + ((Statement_6Context)_localctx).ex.text + ")" + ((Statement_6Context)_localctx).s1.text + "else " + ((Statement_6Context)_localctx).s2.text);
				        appendToOutput(_localctx.text, ((Statement_6Context)_localctx).IF->getLine());
				        writeIntoMyLogFile("Line " + to_string((((Statement_6Context)_localctx).s2!=null?(((Statement_6Context)_localctx).s2.stop):null)->getLine()) + ": statement : IF LPAREN expression RPAREN statement ELSE statement");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 7:
				_localctx = new Statement_7Context(_localctx);
				enterOuterAlt(_localctx, 7);
				{
				setState(201);
				((Statement_7Context)_localctx).WHILE = match(WHILE);
				setState(202);
				match(LPAREN);
				setState(203);
				((Statement_7Context)_localctx).ex = expression();
				setState(204);
				match(RPAREN);
				setState(205);
				((Statement_7Context)_localctx).s = statement();

				        ((Statement_7Context)_localctx).text =  normalizeText("while(" + ((Statement_7Context)_localctx).ex.text + ")" + ((Statement_7Context)_localctx).s.text);
				        appendToOutput(_localctx.text, ((Statement_7Context)_localctx).WHILE->getLine());
				        writeIntoMyLogFile("Line " + to_string((((Statement_7Context)_localctx).s!=null?(((Statement_7Context)_localctx).s.stop):null)->getLine()) + ": statement : WHILE LPAREN expression RPAREN statement");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 8:
				_localctx = new Statement_8Context(_localctx);
				enterOuterAlt(_localctx, 8);
				{
				setState(208);
				((Statement_8Context)_localctx).PRINTLN = match(PRINTLN);
				setState(209);
				match(LPAREN);
				setState(210);
				((Statement_8Context)_localctx).ID = match(ID);
				setState(211);
				match(RPAREN);
				setState(212);
				match(SEMICOLON);

				        ((Statement_8Context)_localctx).text =  normalizeText("printf(" + ((Statement_8Context)_localctx).ID->getText() + ");");
				        appendToOutput(_localctx.text, ((Statement_8Context)_localctx).PRINTLN->getLine());
				        writeIntoMyLogFile("Line " + to_string(((Statement_8Context)_localctx).PRINTLN->getLine()) + ": statement : PRINTLN LPAREN ID RPAREN SEMICOLON");
				        
				        if (!symbolTable->lookUp(((Statement_8Context)_localctx).ID->getText())) {
				            writeIntoMyLogFile("Error at line " + to_string(((Statement_8Context)_localctx).PRINTLN->getLine()) + ": Undeclared variable " + ((Statement_8Context)_localctx).ID->getText());
				            writeIntoMyErrorFile("Error at line " + to_string(((Statement_8Context)_localctx).PRINTLN->getLine()) + ": Undeclared variable " + ((Statement_8Context)_localctx).ID->getText());
				          
				        }
				        
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 9:
				_localctx = new Statement_9Context(_localctx);
				enterOuterAlt(_localctx, 9);
				{
				setState(214);
				((Statement_9Context)_localctx).RETURN = match(RETURN);
				setState(215);
				((Statement_9Context)_localctx).ex = expression();
				setState(216);
				match(SEMICOLON);

				        ((Statement_9Context)_localctx).text =  normalizeText("return " + ((Statement_9Context)_localctx).ex.text + ";");
				        appendToOutput(_localctx.text, ((Statement_9Context)_localctx).RETURN->getLine());
				        writeIntoMyLogFile("Line " + to_string(((Statement_9Context)_localctx).RETURN->getLine()) + ": statement : RETURN expression SEMICOLON");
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
	public static class Expression_statementContext extends ParserRuleContext {
		public string text;
		public bool is_expression_statement_valid;
		public Expression_statementContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_expression_statement; }
	 
		public Expression_statementContext() { }
		public void copyFrom(Expression_statementContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.is_expression_statement_valid = ctx.is_expression_statement_valid;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Expression_statement_2Context extends Expression_statementContext {
		public ExpressionContext e;
		public TerminalNode SEMICOLON() { return getToken(C2105050Parser.SEMICOLON, 0); }
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public Expression_statement_2Context(Expression_statementContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Expression_statement_1Context extends Expression_statementContext {
		public Token SEMICOLON;
		public TerminalNode SEMICOLON() { return getToken(C2105050Parser.SEMICOLON, 0); }
		public Expression_statement_1Context(Expression_statementContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Expression_statement_3Context extends Expression_statementContext {
		public ExpressionContext e;
		public ErrorContext error() {
			return getRuleContext(ErrorContext.class,0);
		}
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public Expression_statement_3Context(Expression_statementContext ctx) { copyFrom(ctx); }
	}

	public final Expression_statementContext expression_statement() throws RecognitionException {
		Expression_statementContext _localctx = new Expression_statementContext(_ctx, getState());
		enterRule(_localctx, 18, RULE_expression_statement);
		 ((Expression_statementContext)_localctx).text =  ""; 
		try {
			setState(231);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,10,_ctx) ) {
			case 1:
				_localctx = new Expression_statement_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(221);
				((Expression_statement_1Context)_localctx).SEMICOLON = match(SEMICOLON);

				        ((Expression_statement_1Context)_localctx).text =  ";";
				        is_expression_statement_valid = true;
				        appendToOutput(_localctx.text, ((Expression_statement_1Context)_localctx).SEMICOLON->getLine());
				        writeIntoMyLogFile("Line " + to_string(((Expression_statement_1Context)_localctx).SEMICOLON->getLine()) + ": expression_statement : SEMICOLON");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				_localctx = new Expression_statement_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(223);
				((Expression_statement_2Context)_localctx).e = expression();
				setState(224);
				match(SEMICOLON);

				        ((Expression_statement_2Context)_localctx).text =  ((Expression_statement_2Context)_localctx).e.text + ";";
				        is_expression_statement_valid = true;
				        appendToOutput(_localctx.text, (((Expression_statement_2Context)_localctx).e!=null?(((Expression_statement_2Context)_localctx).e.start):null)->getLine());
				        writeIntoMyLogFile("Line " + to_string((((Expression_statement_2Context)_localctx).e!=null?(((Expression_statement_2Context)_localctx).e.start):null)->getLine()) + ": expression_statement : expression SEMICOLON");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 3:
				_localctx = new Expression_statement_3Context(_localctx);
				enterOuterAlt(_localctx, 3);
				{
				setState(227);
				((Expression_statement_3Context)_localctx).e = expression();
				setState(228);
				error();

				        
				        is_expression_statement_valid = false;
				        
				        if (_input->LA(1) == ADDOP) {
				            logSyntaxError(to_string((((Expression_statement_3Context)_localctx).e!=null?(((Expression_statement_3Context)_localctx).e.start):null)->getLine()), _input->LT(1)->getText(), "valid expression or SEMICOLON");
				            _input->consume(); 
				            if (_input->LA(1) == ASSIGNOP) {
				                logSyntaxError(to_string((((Expression_statement_3Context)_localctx).e!=null?(((Expression_statement_3Context)_localctx).e.start):null)->getLine()), "=", "valid expression");
				                _input->consume(); 
				                
				              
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
		public TerminalNode UNRECOGNIZED() { return getToken(C2105050Parser.UNRECOGNIZED, 0); }
		public TerminalNode ASSIGNOP() { return getToken(C2105050Parser.ASSIGNOP, 0); }
		public ErrorContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_error; }
	}

	public final ErrorContext error() throws RecognitionException {
		ErrorContext _localctx = new ErrorContext(_ctx, getState());
		enterRule(_localctx, 20, RULE_error);
		try {
			setState(237);
			_errHandler.sync(this);
			switch (_input.LA(1)) {
			case UNRECOGNIZED:
				enterOuterAlt(_localctx, 1);
				{
				setState(233);
				match(UNRECOGNIZED);

				        string unexpected = _localctx->getStart()->getText();
				        int line = _localctx->getStart()->getLine();

				        
				            writeIntoMyLogFile("Error at line " + to_string(line) + ": Unrecognized character #");
				            writeIntoMyErrorFile("Error at line " + to_string(line) + ": Unrecognized character #");
				         
				           
				        
				    
				}
				break;
			case ASSIGNOP:
				enterOuterAlt(_localctx, 2);
				{
				setState(235);
				match(ASSIGNOP);

				        string unexpected = _localctx->getStart()->getText();
				        int line = _localctx->getStart()->getLine();
				         if (unexpected == "=") {
				            writeIntoMyErrorFile("Error at line " + to_string(line) + ": syntax error, unexpected ASSIGNOP");
				            writeIntoMyLogFile("Error at line " + to_string(line) + ": syntax error, unexpected ASSIGNOP");

				     } 
				     
				     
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
	public static class Var_declarationContext extends ParserRuleContext {
		public string text;
		public string nameList;
		public Var_declarationContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_var_declaration; }
	 
		public Var_declarationContext() { }
		public void copyFrom(Var_declarationContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.nameList = ctx.nameList;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Var_declaration_1Context extends Var_declarationContext {
		public Type_specifierContext t;
		public Declaration_listContext dl;
		public Token sm;
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Declaration_listContext declaration_list() {
			return getRuleContext(Declaration_listContext.class,0);
		}
		public TerminalNode SEMICOLON() { return getToken(C2105050Parser.SEMICOLON, 0); }
		public Var_declaration_1Context(Var_declarationContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Var_declaration_2Context extends Var_declarationContext {
		public Type_specifierContext t;
		public Declaration_list_errContext de;
		public Token sm;
		public Type_specifierContext type_specifier() {
			return getRuleContext(Type_specifierContext.class,0);
		}
		public Declaration_list_errContext declaration_list_err() {
			return getRuleContext(Declaration_list_errContext.class,0);
		}
		public TerminalNode SEMICOLON() { return getToken(C2105050Parser.SEMICOLON, 0); }
		public Var_declaration_2Context(Var_declarationContext ctx) { copyFrom(ctx); }
	}

	public final Var_declarationContext var_declaration() throws RecognitionException {
		Var_declarationContext _localctx = new Var_declarationContext(_ctx, getState());
		enterRule(_localctx, 22, RULE_var_declaration);
		 ((Var_declarationContext)_localctx).text =  ""; ((Var_declarationContext)_localctx).nameList =  ""; 
		try {
			setState(249);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,12,_ctx) ) {
			case 1:
				_localctx = new Var_declaration_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(239);
				((Var_declaration_1Context)_localctx).t = type_specifier();
				setState(240);
				((Var_declaration_1Context)_localctx).dl = declaration_list(0);
				setState(241);
				((Var_declaration_1Context)_localctx).sm = match(SEMICOLON);

				        
				        string data_type = ((Var_declaration_1Context)_localctx).t.data_type;
				        ((Var_declaration_1Context)_localctx).text =  normalizeText(((Var_declaration_1Context)_localctx).t.text + " " + ((Var_declaration_1Context)_localctx).dl.nameList + ";");
				        ((Var_declaration_1Context)_localctx).nameList =  ((Var_declaration_1Context)_localctx).dl.nameList;
				        appendToOutput(_localctx.text, (((Var_declaration_1Context)_localctx).t!=null?(((Var_declaration_1Context)_localctx).t.start):null)->getLine());
				        string names = ((Var_declaration_1Context)_localctx).dl.nameList;
				        int pos = 0;
				        while (pos < names.length()) {
				            int nextComma = names.find(',', pos);
				            if (nextComma == string::npos) nextComma = names.length();
				            string symbol = names.substr(pos, nextComma - pos);
				            int bracket = symbol.find('[');
				            bool isArray=false;
				            if (bracket != string::npos) {
				                symbol = symbol.substr(0, bracket);
				                isArray=true;
				            }

				           
				            
				            if(!insert(symbol, "ID", data_type)){ 
				                
				             writeIntoMyLogFile("Error at line " + to_string(((Var_declaration_1Context)_localctx).sm->getLine()) + ": Multiple declaration of "+symbol);
				              writeIntoMyErrorFile("Error at line " + to_string(((Var_declaration_1Context)_localctx).sm->getLine()) + ": Multiple declaration of "+symbol);
				             }
				            
				            SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(symbol);
				            if(isArray){
				                temp_info->setIsArray(isArray);
				             } 
				            pos = nextComma + 1;
				        }

				        writeIntoMyLogFile("Line " + to_string((((Var_declaration_1Context)_localctx).t!=null?(((Var_declaration_1Context)_localctx).t.start):null)->getLine()) + ": var_declaration : type_specifier declaration_list SEMICOLON");
				        
				        if(((Var_declaration_1Context)_localctx).t.data_type == "void") {
				           
				             writeIntoMyLogFile("Error at line " + to_string(((Var_declaration_1Context)_localctx).sm->getLine()) + ": Variable type cannot be void");
				              writeIntoMyErrorFile("Error at line " + to_string(((Var_declaration_1Context)_localctx).sm->getLine()) + ": Variable type cannot be void");
				          }
				        
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				_localctx = new Var_declaration_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(244);
				((Var_declaration_2Context)_localctx).t = type_specifier();
				setState(245);
				((Var_declaration_2Context)_localctx).de = declaration_list_err();
				setState(246);
				((Var_declaration_2Context)_localctx).sm = match(SEMICOLON);

				        ((Var_declaration_2Context)_localctx).text =  normalizeText(((Var_declaration_2Context)_localctx).t.text + " " + ((Var_declaration_2Context)_localctx).de.error_name + ";");
				        appendToOutput(_localctx.text, (((Var_declaration_2Context)_localctx).t!=null?(((Var_declaration_2Context)_localctx).t.start):null)->getLine());
				        writeIntoMyErrorFile("Error at line " + to_string(((Var_declaration_2Context)_localctx).sm->getLine()) + " with error name: " + ((Var_declaration_2Context)_localctx).de.error_name + " - Syntax error at declaration list of variable declaration");
				         writeIntoMyLogFile("Error at line " + to_string((((Var_declaration_2Context)_localctx).t!=null?(((Var_declaration_2Context)_localctx).t.start):null)->getLine()) + ": var_declaration : type_specifier declaration_list_err SEMICOLON");
				     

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
	 
		public Declaration_list_errContext() { }
		public void copyFrom(Declaration_list_errContext ctx) {
			super.copyFrom(ctx);
			this.error_name = ctx.error_name;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Declaration_list_err_1Context extends Declaration_list_errContext {
		public Declaration_list_err_1Context(Declaration_list_errContext ctx) { copyFrom(ctx); }
	}

	public final Declaration_list_errContext declaration_list_err() throws RecognitionException {
		Declaration_list_errContext _localctx = new Declaration_list_errContext(_ctx, getState());
		enterRule(_localctx, 24, RULE_declaration_list_err);
		try {
			_localctx = new Declaration_list_err_1Context(_localctx);
			enterOuterAlt(_localctx, 1);
			{

			        ((Declaration_list_err_1Context)_localctx).error_name =  "Error in declaration list";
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
		public Type_specifierContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_type_specifier; }
	 
		public Type_specifierContext() { }
		public void copyFrom(Type_specifierContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.data_type = ctx.data_type;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Ts_2Context extends Type_specifierContext {
		public Token FLOAT;
		public TerminalNode FLOAT() { return getToken(C2105050Parser.FLOAT, 0); }
		public Ts_2Context(Type_specifierContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Ts_3Context extends Type_specifierContext {
		public Token VOID;
		public TerminalNode VOID() { return getToken(C2105050Parser.VOID, 0); }
		public Ts_3Context(Type_specifierContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Ts_1Context extends Type_specifierContext {
		public Token INT;
		public TerminalNode INT() { return getToken(C2105050Parser.INT, 0); }
		public Ts_1Context(Type_specifierContext ctx) { copyFrom(ctx); }
	}

	public final Type_specifierContext type_specifier() throws RecognitionException {
		Type_specifierContext _localctx = new Type_specifierContext(_ctx, getState());
		enterRule(_localctx, 26, RULE_type_specifier);
		 ((Type_specifierContext)_localctx).text =  ""; ((Type_specifierContext)_localctx).data_type =  ""; 
		try {
			setState(259);
			_errHandler.sync(this);
			switch (_input.LA(1)) {
			case INT:
				_localctx = new Ts_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(253);
				((Ts_1Context)_localctx).INT = match(INT);

				        ((Ts_1Context)_localctx).text =  ((Ts_1Context)_localctx).INT->getText();
				        ((Ts_1Context)_localctx).data_type =  "int";
				        writeIntoMyLogFile("Line " + to_string(((Ts_1Context)_localctx).INT->getLine()) + ": type_specifier : INT");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case FLOAT:
				_localctx = new Ts_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(255);
				((Ts_2Context)_localctx).FLOAT = match(FLOAT);

				        ((Ts_2Context)_localctx).text =  ((Ts_2Context)_localctx).FLOAT->getText();
				        ((Ts_2Context)_localctx).data_type =  "float";
				        writeIntoMyLogFile("Line " + to_string(((Ts_2Context)_localctx).FLOAT->getLine()) + ": type_specifier : FLOAT");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case VOID:
				_localctx = new Ts_3Context(_localctx);
				enterOuterAlt(_localctx, 3);
				{
				setState(257);
				((Ts_3Context)_localctx).VOID = match(VOID);

				        ((Ts_3Context)_localctx).text =  ((Ts_3Context)_localctx).VOID->getText();
				        ((Ts_3Context)_localctx).data_type =  "void";
				        writeIntoMyLogFile("Line " + to_string(((Ts_3Context)_localctx).VOID->getLine()) + ": type_specifier : VOID");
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
		public Declaration_listContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_declaration_list; }
	 
		public Declaration_listContext() { }
		public void copyFrom(Declaration_listContext ctx) {
			super.copyFrom(ctx);
			this.nameList = ctx.nameList;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Dl_5Context extends Declaration_listContext {
		public Token ID;
		public Token CONST_INT;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode LTHIRD() { return getToken(C2105050Parser.LTHIRD, 0); }
		public TerminalNode CONST_INT() { return getToken(C2105050Parser.CONST_INT, 0); }
		public TerminalNode RTHIRD() { return getToken(C2105050Parser.RTHIRD, 0); }
		public Dl_5Context(Declaration_listContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Dl_4Context extends Declaration_listContext {
		public Token ID;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public Dl_4Context(Declaration_listContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Dl_3Context extends Declaration_listContext {
		public Declaration_listContext d;
		public Token ADDOP;
		public Token ID;
		public TerminalNode ADDOP() { return getToken(C2105050Parser.ADDOP, 0); }
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public Declaration_listContext declaration_list() {
			return getRuleContext(Declaration_listContext.class,0);
		}
		public Dl_3Context(Declaration_listContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Dl_2Context extends Declaration_listContext {
		public Declaration_listContext d;
		public Token ID;
		public Token CONST_INT;
		public TerminalNode COMMA() { return getToken(C2105050Parser.COMMA, 0); }
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode LTHIRD() { return getToken(C2105050Parser.LTHIRD, 0); }
		public TerminalNode CONST_INT() { return getToken(C2105050Parser.CONST_INT, 0); }
		public TerminalNode RTHIRD() { return getToken(C2105050Parser.RTHIRD, 0); }
		public Declaration_listContext declaration_list() {
			return getRuleContext(Declaration_listContext.class,0);
		}
		public Dl_2Context(Declaration_listContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Dl_1Context extends Declaration_listContext {
		public Declaration_listContext d;
		public Token ID;
		public TerminalNode COMMA() { return getToken(C2105050Parser.COMMA, 0); }
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public Declaration_listContext declaration_list() {
			return getRuleContext(Declaration_listContext.class,0);
		}
		public Dl_1Context(Declaration_listContext ctx) { copyFrom(ctx); }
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
			setState(269);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,14,_ctx) ) {
			case 1:
				{
				_localctx = new Dl_4Context(_localctx);
				_ctx = _localctx;
				_prevctx = _localctx;

				setState(262);
				((Dl_4Context)_localctx).ID = match(ID);

				        ((Dl_4Context)_localctx).nameList =  ((Dl_4Context)_localctx).ID->getText();
				        writeIntoMyLogFile("Line " + to_string(((Dl_4Context)_localctx).ID->getLine()) + ": declaration_list : ID");
				        writeIntoMyLogFile(_localctx.nameList);
				    
				}
				break;
			case 2:
				{
				_localctx = new Dl_5Context(_localctx);
				_ctx = _localctx;
				_prevctx = _localctx;
				setState(264);
				((Dl_5Context)_localctx).ID = match(ID);
				setState(265);
				match(LTHIRD);
				setState(266);
				((Dl_5Context)_localctx).CONST_INT = match(CONST_INT);
				setState(267);
				match(RTHIRD);

				        ((Dl_5Context)_localctx).nameList =  ((Dl_5Context)_localctx).ID->getText() + "[" + ((Dl_5Context)_localctx).CONST_INT->getText() + "]";
				        writeIntoMyLogFile("Line " + to_string(((Dl_5Context)_localctx).ID->getLine()) + ": declaration_list : ID LTHIRD CONST_INT RTHIRD");
				        writeIntoMyLogFile(_localctx.nameList);
				    
				}
				break;
			}
			_ctx.stop = _input.LT(-1);
			setState(288);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,16,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					setState(286);
					_errHandler.sync(this);
					switch ( getInterpreter().adaptivePredict(_input,15,_ctx) ) {
					case 1:
						{
						_localctx = new Dl_1Context(new Declaration_listContext(_parentctx, _parentState));
						((Dl_1Context)_localctx).d = _prevctx;
						pushNewRecursionContext(_localctx, _startState, RULE_declaration_list);
						setState(271);
						if (!(precpred(_ctx, 5))) throw new FailedPredicateException(this, "precpred(_ctx, 5)");
						setState(272);
						match(COMMA);
						setState(273);
						((Dl_1Context)_localctx).ID = match(ID);

						                  ((Dl_1Context)_localctx).nameList =  ((Dl_1Context)_localctx).d.nameList + "," + ((Dl_1Context)_localctx).ID->getText();
						                  writeIntoMyLogFile("Line " + to_string(((Dl_1Context)_localctx).ID->getLine()) + ": declaration_list : declaration_list COMMA ID");
						                  writeIntoMyLogFile(_localctx.nameList);
						              
						}
						break;
					case 2:
						{
						_localctx = new Dl_2Context(new Declaration_listContext(_parentctx, _parentState));
						((Dl_2Context)_localctx).d = _prevctx;
						pushNewRecursionContext(_localctx, _startState, RULE_declaration_list);
						setState(275);
						if (!(precpred(_ctx, 4))) throw new FailedPredicateException(this, "precpred(_ctx, 4)");
						setState(276);
						match(COMMA);
						setState(277);
						((Dl_2Context)_localctx).ID = match(ID);
						setState(278);
						match(LTHIRD);
						setState(279);
						((Dl_2Context)_localctx).CONST_INT = match(CONST_INT);
						setState(280);
						match(RTHIRD);

						                  ((Dl_2Context)_localctx).nameList =  ((Dl_2Context)_localctx).d.nameList + "," + ((Dl_2Context)_localctx).ID->getText() + "[" + ((Dl_2Context)_localctx).CONST_INT->getText() + "]";
						                  writeIntoMyLogFile("Line " + to_string(((Dl_2Context)_localctx).ID->getLine()) + ": declaration_list : declaration_list COMMA ID LTHIRD CONST_INT RTHIRD");
						                  writeIntoMyLogFile(_localctx.nameList);
						              
						}
						break;
					case 3:
						{
						_localctx = new Dl_3Context(new Declaration_listContext(_parentctx, _parentState));
						((Dl_3Context)_localctx).d = _prevctx;
						pushNewRecursionContext(_localctx, _startState, RULE_declaration_list);
						setState(282);
						if (!(precpred(_ctx, 3))) throw new FailedPredicateException(this, "precpred(_ctx, 3)");
						setState(283);
						((Dl_3Context)_localctx).ADDOP = match(ADDOP);
						setState(284);
						((Dl_3Context)_localctx).ID = match(ID);

						                  ((Dl_3Context)_localctx).nameList =  ((Dl_3Context)_localctx).d.nameList; 
						                  
						                  logSyntaxError(to_string(((Dl_3Context)_localctx).ADDOP->getLine()), ((Dl_3Context)_localctx).ADDOP->getText(), "COMMA or SEMICOLON");
						                 
						              
						}
						break;
					}
					} 
				}
				setState(290);
				_errHandler.sync(this);
				_alt = getInterpreter().adaptivePredict(_input,16,_ctx);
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
		public VariableContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_variable; }
	 
		public VariableContext() { }
		public void copyFrom(VariableContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.input_type = ctx.input_type;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Variable_1Context extends VariableContext {
		public Token ID;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public Variable_1Context(VariableContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Variable_2Context extends VariableContext {
		public Token ID;
		public ExpressionContext e;
		public Token RTHIRD;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode LTHIRD() { return getToken(C2105050Parser.LTHIRD, 0); }
		public TerminalNode RTHIRD() { return getToken(C2105050Parser.RTHIRD, 0); }
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public Variable_2Context(VariableContext ctx) { copyFrom(ctx); }
	}

	public final VariableContext variable() throws RecognitionException {
		VariableContext _localctx = new VariableContext(_ctx, getState());
		enterRule(_localctx, 30, RULE_variable);
		 ((VariableContext)_localctx).text =  ""; ((VariableContext)_localctx).input_type =  ""; 
		try {
			setState(299);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,17,_ctx) ) {
			case 1:
				_localctx = new Variable_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(291);
				((Variable_1Context)_localctx).ID = match(ID);

				        ((Variable_1Context)_localctx).text =  ((Variable_1Context)_localctx).ID->getText();
				        ((Variable_1Context)_localctx).input_type =  symbolTable->getDataType(((Variable_1Context)_localctx).ID->getText());
				        writeIntoMyLogFile("Line " + to_string(((Variable_1Context)_localctx).ID->getLine()) + ": variable : ID");
				        SymbolInfo* temp_info=symbolTable->lookUpSymbolInfo(((Variable_1Context)_localctx).ID->getText());
				        
				        if (!symbolTable->lookUp(_localctx.text)) {
				          
				            writeIntoMyLogFile("Error at line " + to_string(((Variable_1Context)_localctx).ID->getLine()) + ": Undeclared variable " + ((Variable_1Context)_localctx).ID->getText());
				            writeIntoMyErrorFile("Error at line " + to_string(((Variable_1Context)_localctx).ID->getLine()) + ": Undeclared variable " + ((Variable_1Context)_localctx).ID->getText());
				            ((Variable_1Context)_localctx).input_type =  "null";
				        }
				        
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				_localctx = new Variable_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(293);
				((Variable_2Context)_localctx).ID = match(ID);
				setState(294);
				match(LTHIRD);
				setState(295);
				((Variable_2Context)_localctx).e = expression();
				setState(296);
				((Variable_2Context)_localctx).RTHIRD = match(RTHIRD);

				        ((Variable_2Context)_localctx).text =  ((Variable_2Context)_localctx).ID->getText() + "[" + ((Variable_2Context)_localctx).e.text + "]";
				        ((Variable_2Context)_localctx).input_type =  symbolTable->getDataType(((Variable_2Context)_localctx).ID->getText());
				        writeIntoMyLogFile("Line " + to_string(((Variable_2Context)_localctx).ID->getLine()) + ": variable : ID LTHIRD expression RTHIRD");
				        SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(((Variable_2Context)_localctx).ID->getText());

				        

				        if (((Variable_2Context)_localctx).e.input_type != "int") {
				            writeIntoMyErrorFile("Error at line " + to_string(((Variable_2Context)_localctx).RTHIRD->getLine()) + ": Expression inside third brackets not an integer");
				            writeIntoMyLogFile("Error at line " + to_string(((Variable_2Context)_localctx).RTHIRD->getLine()) + ": Expression inside third brackets not an integer");
				            
				        }
				    
				        else if (!symbolTable->lookUp(((Variable_2Context)_localctx).ID->getText())) {
				           
				            writeIntoMyLogFile("Error at line " + to_string(((Variable_2Context)_localctx).ID->getLine()) + ": Undeclared variable " + ((Variable_2Context)_localctx).ID->getText());
				            writeIntoMyErrorFile("Error at line " + to_string(((Variable_2Context)_localctx).ID->getLine()) + ": Undeclared variable " + ((Variable_2Context)_localctx).ID->getText());
				            ((Variable_2Context)_localctx).input_type =  "null";
				        }

				        else if(temp_info && !temp_info->getIsArray()){
				        writeIntoMyErrorFile("Error at line " + to_string(((Variable_2Context)_localctx).RTHIRD->getLine()) + ": "+ ((Variable_2Context)_localctx).ID->getText() + " not an array");
				        writeIntoMyLogFile("Error at line " + to_string(((Variable_2Context)_localctx).RTHIRD->getLine()) + ": "+ ((Variable_2Context)_localctx).ID->getText() +" not an array");
				       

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
		public ExpressionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_expression; }
	 
		public ExpressionContext() { }
		public void copyFrom(ExpressionContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.input_type = ctx.input_type;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Expression_2Context extends ExpressionContext {
		public VariableContext v;
		public Token ASSIGNOP;
		public Logic_expressionContext l;
		public TerminalNode ASSIGNOP() { return getToken(C2105050Parser.ASSIGNOP, 0); }
		public VariableContext variable() {
			return getRuleContext(VariableContext.class,0);
		}
		public Logic_expressionContext logic_expression() {
			return getRuleContext(Logic_expressionContext.class,0);
		}
		public Expression_2Context(ExpressionContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Expression_1Context extends ExpressionContext {
		public Logic_expressionContext l;
		public Logic_expressionContext logic_expression() {
			return getRuleContext(Logic_expressionContext.class,0);
		}
		public Expression_1Context(ExpressionContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Expression_3Context extends ExpressionContext {
		public VariableContext v;
		public Simple_expressionContext s;
		public TerminalNode ASSIGNOP() { return getToken(C2105050Parser.ASSIGNOP, 0); }
		public ErrorContext error() {
			return getRuleContext(ErrorContext.class,0);
		}
		public VariableContext variable() {
			return getRuleContext(VariableContext.class,0);
		}
		public Simple_expressionContext simple_expression() {
			return getRuleContext(Simple_expressionContext.class,0);
		}
		public Expression_3Context(ExpressionContext ctx) { copyFrom(ctx); }
	}

	public final ExpressionContext expression() throws RecognitionException {
		ExpressionContext _localctx = new ExpressionContext(_ctx, getState());
		enterRule(_localctx, 32, RULE_expression);
		 ((ExpressionContext)_localctx).text =  ""; ((ExpressionContext)_localctx).input_type =  ""; 
		try {
			setState(315);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,18,_ctx) ) {
			case 1:
				_localctx = new Expression_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(301);
				((Expression_1Context)_localctx).l = logic_expression();

				        ((Expression_1Context)_localctx).text =  ((Expression_1Context)_localctx).l.text;
				        ((Expression_1Context)_localctx).input_type =  ((Expression_1Context)_localctx).l.input_type;
				        writeIntoMyLogFile("Line " + to_string((((Expression_1Context)_localctx).l!=null?(((Expression_1Context)_localctx).l.start):null)->getLine()) + ": expression : logic_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				_localctx = new Expression_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(304);
				((Expression_2Context)_localctx).v = variable();
				setState(305);
				((Expression_2Context)_localctx).ASSIGNOP = match(ASSIGNOP);
				setState(306);
				((Expression_2Context)_localctx).l = logic_expression();

				    string exprText = ((Expression_2Context)_localctx).l.text;
				    ((Expression_2Context)_localctx).text =  ((Expression_2Context)_localctx).v.text + "=" + exprText;
				    ((Expression_2Context)_localctx).input_type =  ((Expression_2Context)_localctx).v.input_type;

				    string v_id = ((Expression_2Context)_localctx).v.text;
				    string l_id = ((Expression_2Context)_localctx).l.text;
				    bool found_func = false , isArrayIndex = false;

				    
				    v_id = find_array_id(v_id);
				    int array_pos = ((Expression_2Context)_localctx).v.text.find('[');
				    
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
				        l_data_type = ((Expression_2Context)_localctx).l.input_type;
				    }

				    
				    writeIntoMyLogFile("Line " + to_string(((Expression_2Context)_localctx).ASSIGNOP->getLine()) + ": expression : variable ASSIGNOP logic_expression");


				    if (found_func) {
				        SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(base_id);
				        if (temp_info != nullptr) {
				            bool is_function_defined = temp_info->getFunctionDefined();
				            
				            string return_type = temp_info->getReturnType();

				            if (is_function_defined) {
				                if (return_type == "void") {
				                    
				                    writeIntoMyLogFile("Error at line " + to_string(((Expression_2Context)_localctx).ASSIGNOP->getLine()) + ": Void function used in expression");
				                    writeIntoMyErrorFile("Error at line " + to_string(((Expression_2Context)_localctx).ASSIGNOP->getLine()) + ": Void function used in expression");
				                }
				            } else {
				                
				            }
				        } 
				    } else {
				        bool isArray=false;
				        if(var_symbol_info)
				         isArray = var_symbol_info->getIsArray();

				        if (var_data_type!= "null" && var_data_type=="int" && l_data_type=="float") {
				           
				            writeIntoMyLogFile("Error at line " + to_string(((Expression_2Context)_localctx).ASSIGNOP->getLine()) + ": Type Mismatch");
				            writeIntoMyErrorFile("Error at line " + to_string(((Expression_2Context)_localctx).ASSIGNOP->getLine()) + ": Type Mismatch");
				        }
				        else if(var_symbol_info && isArray && !isArrayIndex){ 
				           
				            writeIntoMyLogFile("Error at line " + to_string(((Expression_2Context)_localctx).ASSIGNOP->getLine()) + ": Type mismatch, " + v_id +" is an array");
				            writeIntoMyErrorFile("Error at line " + to_string(((Expression_2Context)_localctx).ASSIGNOP->getLine()) + ": Type mismatch, " +v_id+" is an array");
				         }
				    }

				    writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 3:
				_localctx = new Expression_3Context(_localctx);
				enterOuterAlt(_localctx, 3);
				{
				setState(309);
				((Expression_3Context)_localctx).v = variable();
				setState(310);
				match(ASSIGNOP);
				setState(311);
				((Expression_3Context)_localctx).s = simple_expression(0);
				setState(312);
				error();

				        ((Expression_3Context)_localctx).text =  ((Expression_3Context)_localctx).v.text + "=" + ((Expression_3Context)_localctx).s.text;
				        ((Expression_3Context)_localctx).input_type =  ((Expression_3Context)_localctx).v.input_type;
				       
				    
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
		public Logic_expressionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_logic_expression; }
	 
		public Logic_expressionContext() { }
		public void copyFrom(Logic_expressionContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.input_type = ctx.input_type;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Logic_expression_2Context extends Logic_expressionContext {
		public Rel_expressionContext r1;
		public Token LOGICOP;
		public Rel_expressionContext r2;
		public TerminalNode LOGICOP() { return getToken(C2105050Parser.LOGICOP, 0); }
		public List<Rel_expressionContext> rel_expression() {
			return getRuleContexts(Rel_expressionContext.class);
		}
		public Rel_expressionContext rel_expression(int i) {
			return getRuleContext(Rel_expressionContext.class,i);
		}
		public Logic_expression_2Context(Logic_expressionContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Logic_expression_1Context extends Logic_expressionContext {
		public Rel_expressionContext r;
		public Rel_expressionContext rel_expression() {
			return getRuleContext(Rel_expressionContext.class,0);
		}
		public Logic_expression_1Context(Logic_expressionContext ctx) { copyFrom(ctx); }
	}

	public final Logic_expressionContext logic_expression() throws RecognitionException {
		Logic_expressionContext _localctx = new Logic_expressionContext(_ctx, getState());
		enterRule(_localctx, 34, RULE_logic_expression);
		 ((Logic_expressionContext)_localctx).text =  ""; ((Logic_expressionContext)_localctx).input_type =  "int"; 
		try {
			setState(325);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,19,_ctx) ) {
			case 1:
				_localctx = new Logic_expression_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(317);
				((Logic_expression_1Context)_localctx).r = rel_expression();

				        ((Logic_expression_1Context)_localctx).text =  ((Logic_expression_1Context)_localctx).r.text;
				        ((Logic_expression_1Context)_localctx).input_type =  ((Logic_expression_1Context)_localctx).r.input_type;
				        writeIntoMyLogFile("Line " + to_string((((Logic_expression_1Context)_localctx).r!=null?(((Logic_expression_1Context)_localctx).r.start):null)->getLine()) + ": logic_expression : rel_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				_localctx = new Logic_expression_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(320);
				((Logic_expression_2Context)_localctx).r1 = rel_expression();
				setState(321);
				((Logic_expression_2Context)_localctx).LOGICOP = match(LOGICOP);
				setState(322);
				((Logic_expression_2Context)_localctx).r2 = rel_expression();

				        ((Logic_expression_2Context)_localctx).text =  ((Logic_expression_2Context)_localctx).r1.text + ((Logic_expression_2Context)_localctx).LOGICOP->getText() + ((Logic_expression_2Context)_localctx).r2.text;
				        ((Logic_expression_2Context)_localctx).input_type =  "int";
				        writeIntoMyLogFile("Line " + to_string(((Logic_expression_2Context)_localctx).LOGICOP->getLine()) + ": logic_expression : rel_expression LOGICOP rel_expression");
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
		public Rel_expressionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_rel_expression; }
	 
		public Rel_expressionContext() { }
		public void copyFrom(Rel_expressionContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.input_type = ctx.input_type;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Rel_expression_2Context extends Rel_expressionContext {
		public Simple_expressionContext s1;
		public Token RELOP;
		public Simple_expressionContext s2;
		public TerminalNode RELOP() { return getToken(C2105050Parser.RELOP, 0); }
		public List<Simple_expressionContext> simple_expression() {
			return getRuleContexts(Simple_expressionContext.class);
		}
		public Simple_expressionContext simple_expression(int i) {
			return getRuleContext(Simple_expressionContext.class,i);
		}
		public Rel_expression_2Context(Rel_expressionContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Rel_expression_1Context extends Rel_expressionContext {
		public Simple_expressionContext s;
		public Simple_expressionContext simple_expression() {
			return getRuleContext(Simple_expressionContext.class,0);
		}
		public Rel_expression_1Context(Rel_expressionContext ctx) { copyFrom(ctx); }
	}

	public final Rel_expressionContext rel_expression() throws RecognitionException {
		Rel_expressionContext _localctx = new Rel_expressionContext(_ctx, getState());
		enterRule(_localctx, 36, RULE_rel_expression);
		 ((Rel_expressionContext)_localctx).text =  ""; ((Rel_expressionContext)_localctx).input_type =  ""; 
		try {
			setState(335);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,20,_ctx) ) {
			case 1:
				_localctx = new Rel_expression_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(327);
				((Rel_expression_1Context)_localctx).s = simple_expression(0);

				        ((Rel_expression_1Context)_localctx).text =  ((Rel_expression_1Context)_localctx).s.text;
				        ((Rel_expression_1Context)_localctx).input_type =  ((Rel_expression_1Context)_localctx).s.input_type;
				        writeIntoMyLogFile("Line " + to_string((((Rel_expression_1Context)_localctx).s!=null?(((Rel_expression_1Context)_localctx).s.start):null)->getLine()) + ": rel_expression : simple_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				_localctx = new Rel_expression_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(330);
				((Rel_expression_2Context)_localctx).s1 = simple_expression(0);
				setState(331);
				((Rel_expression_2Context)_localctx).RELOP = match(RELOP);
				setState(332);
				((Rel_expression_2Context)_localctx).s2 = simple_expression(0);

				        ((Rel_expression_2Context)_localctx).text =  ((Rel_expression_2Context)_localctx).s1.text + ((Rel_expression_2Context)_localctx).RELOP->getText() + ((Rel_expression_2Context)_localctx).s2.text;
				        ((Rel_expression_2Context)_localctx).input_type =  "int";
				        writeIntoMyLogFile("Line " + to_string(((Rel_expression_2Context)_localctx).RELOP->getLine()) + ": rel_expression : simple_expression RELOP simple_expression");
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
		public Simple_expressionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_simple_expression; }
	 
		public Simple_expressionContext() { }
		public void copyFrom(Simple_expressionContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.input_type = ctx.input_type;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Simple_expression_1Context extends Simple_expressionContext {
		public TermContext t;
		public TermContext term() {
			return getRuleContext(TermContext.class,0);
		}
		public Simple_expression_1Context(Simple_expressionContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Simple_expression_2Context extends Simple_expressionContext {
		public Simple_expressionContext s;
		public Token ADDOP;
		public TermContext t;
		public TerminalNode ADDOP() { return getToken(C2105050Parser.ADDOP, 0); }
		public Simple_expressionContext simple_expression() {
			return getRuleContext(Simple_expressionContext.class,0);
		}
		public TermContext term() {
			return getRuleContext(TermContext.class,0);
		}
		public Simple_expression_2Context(Simple_expressionContext ctx) { copyFrom(ctx); }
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
			_localctx = new Simple_expression_1Context(_localctx);
			_ctx = _localctx;
			_prevctx = _localctx;

			setState(338);
			((Simple_expression_1Context)_localctx).t = term(0);

			        ((Simple_expression_1Context)_localctx).text =  ((Simple_expression_1Context)_localctx).t.text;
			        ((Simple_expression_1Context)_localctx).input_type =  ((Simple_expression_1Context)_localctx).t.input_type;
			        writeIntoMyLogFile("Line " + to_string((((Simple_expression_1Context)_localctx).t!=null?(((Simple_expression_1Context)_localctx).t.start):null)->getLine()) + ": simple_expression : term");
			        writeIntoMyLogFile(_localctx.text);
			    
			}
			_ctx.stop = _input.LT(-1);
			setState(348);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,21,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					{
					_localctx = new Simple_expression_2Context(new Simple_expressionContext(_parentctx, _parentState));
					((Simple_expression_2Context)_localctx).s = _prevctx;
					pushNewRecursionContext(_localctx, _startState, RULE_simple_expression);
					setState(341);
					if (!(precpred(_ctx, 1))) throw new FailedPredicateException(this, "precpred(_ctx, 1)");
					setState(342);
					((Simple_expression_2Context)_localctx).ADDOP = match(ADDOP);
					setState(343);
					((Simple_expression_2Context)_localctx).t = term(0);

					                  ((Simple_expression_2Context)_localctx).text =  ((Simple_expression_2Context)_localctx).s.text + ((Simple_expression_2Context)_localctx).ADDOP->getText() + ((Simple_expression_2Context)_localctx).t.text;
					                  ((Simple_expression_2Context)_localctx).input_type =  (((Simple_expression_2Context)_localctx).s.input_type == "float" || ((Simple_expression_2Context)_localctx).t.input_type == "float") ? "float" : "int";
					                  writeIntoMyLogFile("Line " + to_string(((Simple_expression_2Context)_localctx).ADDOP->getLine()) + ": simple_expression : simple_expression ADDOP term");
					                  writeIntoMyLogFile(_localctx.text);
					              
					}
					} 
				}
				setState(350);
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
	public static class TermContext extends ParserRuleContext {
		public string text;
		public string input_type;
		public TermContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_term; }
	 
		public TermContext() { }
		public void copyFrom(TermContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.input_type = ctx.input_type;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Term_1Context extends TermContext {
		public Unary_expressionContext u;
		public Unary_expressionContext unary_expression() {
			return getRuleContext(Unary_expressionContext.class,0);
		}
		public Term_1Context(TermContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Term_2Context extends TermContext {
		public TermContext t;
		public Token MULOP;
		public Unary_expressionContext u;
		public TerminalNode MULOP() { return getToken(C2105050Parser.MULOP, 0); }
		public TermContext term() {
			return getRuleContext(TermContext.class,0);
		}
		public Unary_expressionContext unary_expression() {
			return getRuleContext(Unary_expressionContext.class,0);
		}
		public Term_2Context(TermContext ctx) { copyFrom(ctx); }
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
			_localctx = new Term_1Context(_localctx);
			_ctx = _localctx;
			_prevctx = _localctx;

			setState(352);
			((Term_1Context)_localctx).u = unary_expression();

			        ((Term_1Context)_localctx).text =  ((Term_1Context)_localctx).u.text;
			        ((Term_1Context)_localctx).input_type =  ((Term_1Context)_localctx).u.input_type;
			        writeIntoMyLogFile("Line " + to_string((((Term_1Context)_localctx).u!=null?(((Term_1Context)_localctx).u.start):null)->getLine()) + ": term : unary_expression");
			        writeIntoMyLogFile(_localctx.text);
			    
			}
			_ctx.stop = _input.LT(-1);
			setState(362);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,22,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					{
					_localctx = new Term_2Context(new TermContext(_parentctx, _parentState));
					((Term_2Context)_localctx).t = _prevctx;
					pushNewRecursionContext(_localctx, _startState, RULE_term);
					setState(355);
					if (!(precpred(_ctx, 1))) throw new FailedPredicateException(this, "precpred(_ctx, 1)");
					setState(356);
					((Term_2Context)_localctx).MULOP = match(MULOP);
					setState(357);
					((Term_2Context)_localctx).u = unary_expression();

					                  ((Term_2Context)_localctx).text =  ((Term_2Context)_localctx).t.text + ((Term_2Context)_localctx).MULOP->getText() + ((Term_2Context)_localctx).u.text;

					                  ((Term_2Context)_localctx).input_type =  (((Term_2Context)_localctx).t.input_type == "float" || ((Term_2Context)_localctx).u.input_type == "float") ? "float" : "int";


					                  writeIntoMyLogFile("Line " + to_string(((Term_2Context)_localctx).MULOP->getLine()) + ": term : term MULOP unary_expression");


					                  string u_id = ((Term_2Context)_localctx).u.text;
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
					                                     
					                                      writeIntoMyLogFile("Error at line " + to_string(((Term_2Context)_localctx).MULOP->getLine()) + ": Void function used in expression");
					                                      writeIntoMyErrorFile("Error at line " + to_string(((Term_2Context)_localctx).MULOP->getLine()) + ": Void function used in expression");
					                                  }
					                              } else {
					                                  
					                              }
					                          }
					                    }

					                  

					                  if (((Term_2Context)_localctx).MULOP->getText() == "%") {
					                      ((Term_2Context)_localctx).input_type =  "int"; 
					                      if (((Term_2Context)_localctx).t.input_type != "int" || ((Term_2Context)_localctx).u.input_type != "int") {
					                          writeIntoMyLogFile("Error at line " + to_string(((Term_2Context)_localctx).MULOP->getLine()) + ": Non-Integer operand on modulus operator");
					                          writeIntoMyErrorFile("Error at line " + to_string(((Term_2Context)_localctx).MULOP->getLine()) + ": Non-Integer operand on modulus operator");
					                         
					                      }
					                       if (((Term_2Context)_localctx).u.text == "0") {
					                          writeIntoMyLogFile("Error at line " + to_string(((Term_2Context)_localctx).MULOP->getLine()) + ": Modulus by Zero");
					                          writeIntoMyErrorFile("Error at line " + to_string(((Term_2Context)_localctx).MULOP->getLine()) + ": Modulus by Zero");
					                         
					                      }
					                      
					                      
					                  } 
					                  
					                         
					                  writeIntoMyLogFile(_localctx.text);
					              
					}
					} 
				}
				setState(364);
				_errHandler.sync(this);
				_alt = getInterpreter().adaptivePredict(_input,22,_ctx);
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
		public Unary_expressionContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_unary_expression; }
	 
		public Unary_expressionContext() { }
		public void copyFrom(Unary_expressionContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.input_type = ctx.input_type;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Unary_expression_2Context extends Unary_expressionContext {
		public Token NOT;
		public Unary_expressionContext u;
		public TerminalNode NOT() { return getToken(C2105050Parser.NOT, 0); }
		public Unary_expressionContext unary_expression() {
			return getRuleContext(Unary_expressionContext.class,0);
		}
		public Unary_expression_2Context(Unary_expressionContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Unary_expression_1Context extends Unary_expressionContext {
		public Token ADDOP;
		public Unary_expressionContext u;
		public TerminalNode ADDOP() { return getToken(C2105050Parser.ADDOP, 0); }
		public Unary_expressionContext unary_expression() {
			return getRuleContext(Unary_expressionContext.class,0);
		}
		public Unary_expression_1Context(Unary_expressionContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Unary_expression_3Context extends Unary_expressionContext {
		public FactorContext f;
		public FactorContext factor() {
			return getRuleContext(FactorContext.class,0);
		}
		public Unary_expression_3Context(Unary_expressionContext ctx) { copyFrom(ctx); }
	}

	public final Unary_expressionContext unary_expression() throws RecognitionException {
		Unary_expressionContext _localctx = new Unary_expressionContext(_ctx, getState());
		enterRule(_localctx, 42, RULE_unary_expression);
		 ((Unary_expressionContext)_localctx).text =  ""; ((Unary_expressionContext)_localctx).input_type =  ""; 
		try {
			setState(376);
			_errHandler.sync(this);
			switch (_input.LA(1)) {
			case ADDOP:
				_localctx = new Unary_expression_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(365);
				((Unary_expression_1Context)_localctx).ADDOP = match(ADDOP);
				setState(366);
				((Unary_expression_1Context)_localctx).u = unary_expression();

				        ((Unary_expression_1Context)_localctx).text =  ((Unary_expression_1Context)_localctx).ADDOP->getText() + ((Unary_expression_1Context)_localctx).u.text;
				        ((Unary_expression_1Context)_localctx).input_type =  ((Unary_expression_1Context)_localctx).u.input_type;
				        writeIntoMyLogFile("Line " + to_string(((Unary_expression_1Context)_localctx).ADDOP->getLine()) + ": unary_expression : ADDOP unary_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case NOT:
				_localctx = new Unary_expression_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(369);
				((Unary_expression_2Context)_localctx).NOT = match(NOT);
				setState(370);
				((Unary_expression_2Context)_localctx).u = unary_expression();

				        ((Unary_expression_2Context)_localctx).text =  ((Unary_expression_2Context)_localctx).NOT->getText() + ((Unary_expression_2Context)_localctx).u.text;
				        ((Unary_expression_2Context)_localctx).input_type =  "int";
				        writeIntoMyLogFile("Line " + to_string(((Unary_expression_2Context)_localctx).NOT->getLine()) + ": unary_expression : NOT unary_expression");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case LPAREN:
			case ID:
			case CONST_INT:
			case CONST_FLOAT:
				_localctx = new Unary_expression_3Context(_localctx);
				enterOuterAlt(_localctx, 3);
				{
				setState(373);
				((Unary_expression_3Context)_localctx).f = factor();

				        ((Unary_expression_3Context)_localctx).text =  ((Unary_expression_3Context)_localctx).f.text;
				        ((Unary_expression_3Context)_localctx).input_type =  ((Unary_expression_3Context)_localctx).f.input_type;
				        writeIntoMyLogFile("Line " + to_string((((Unary_expression_3Context)_localctx).f!=null?(((Unary_expression_3Context)_localctx).f.start):null)->getLine()) + ": unary_expression : factor");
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
		public FactorContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_factor; }
	 
		public FactorContext() { }
		public void copyFrom(FactorContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
			this.input_type = ctx.input_type;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Factor_2Context extends FactorContext {
		public Token ID;
		public Argument_listContext a;
		public TerminalNode ID() { return getToken(C2105050Parser.ID, 0); }
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public Argument_listContext argument_list() {
			return getRuleContext(Argument_listContext.class,0);
		}
		public Factor_2Context(FactorContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Factor_3Context extends FactorContext {
		public Token LPAREN;
		public ExpressionContext e;
		public TerminalNode LPAREN() { return getToken(C2105050Parser.LPAREN, 0); }
		public TerminalNode RPAREN() { return getToken(C2105050Parser.RPAREN, 0); }
		public ExpressionContext expression() {
			return getRuleContext(ExpressionContext.class,0);
		}
		public Factor_3Context(FactorContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Factor_1Context extends FactorContext {
		public VariableContext v;
		public VariableContext variable() {
			return getRuleContext(VariableContext.class,0);
		}
		public Factor_1Context(FactorContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Factor_6Context extends FactorContext {
		public VariableContext v;
		public Token INCOP;
		public TerminalNode INCOP() { return getToken(C2105050Parser.INCOP, 0); }
		public VariableContext variable() {
			return getRuleContext(VariableContext.class,0);
		}
		public Factor_6Context(FactorContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Factor_7Context extends FactorContext {
		public VariableContext v;
		public Token DECOP;
		public TerminalNode DECOP() { return getToken(C2105050Parser.DECOP, 0); }
		public VariableContext variable() {
			return getRuleContext(VariableContext.class,0);
		}
		public Factor_7Context(FactorContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Factor_4Context extends FactorContext {
		public Token CONST_INT;
		public TerminalNode CONST_INT() { return getToken(C2105050Parser.CONST_INT, 0); }
		public Factor_4Context(FactorContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Factor_5Context extends FactorContext {
		public Token CONST_FLOAT;
		public TerminalNode CONST_FLOAT() { return getToken(C2105050Parser.CONST_FLOAT, 0); }
		public Factor_5Context(FactorContext ctx) { copyFrom(ctx); }
	}

	public final FactorContext factor() throws RecognitionException {
		FactorContext _localctx = new FactorContext(_ctx, getState());
		enterRule(_localctx, 44, RULE_factor);
		 ((FactorContext)_localctx).text =  ""; ((FactorContext)_localctx).input_type =  ""; 
		try {
			setState(404);
			_errHandler.sync(this);
			switch ( getInterpreter().adaptivePredict(_input,24,_ctx) ) {
			case 1:
				_localctx = new Factor_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(378);
				((Factor_1Context)_localctx).v = variable();

				        ((Factor_1Context)_localctx).text =  ((Factor_1Context)_localctx).v.text;
				        ((Factor_1Context)_localctx).input_type =  ((Factor_1Context)_localctx).v.input_type;
				        writeIntoMyLogFile("Line " + to_string((((Factor_1Context)_localctx).v!=null?(((Factor_1Context)_localctx).v.start):null)->getLine()) + ": factor : variable");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 2:
				_localctx = new Factor_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{
				setState(381);
				((Factor_2Context)_localctx).ID = match(ID);
				setState(382);
				match(LPAREN);
				setState(383);
				((Factor_2Context)_localctx).a = argument_list();
				setState(384);
				match(RPAREN);

				        ((Factor_2Context)_localctx).text =  ((Factor_2Context)_localctx).ID->getText() + "(" + ((Factor_2Context)_localctx).a.text + ")";
				        SymbolInfo* func = symbolTable->lookUpSymbolInfo(((Factor_2Context)_localctx).ID->getText());
				        ((Factor_2Context)_localctx).input_type =  (func != nullptr) ? func->getDataType() : "null";

				        writeIntoMyLogFile("Line " + to_string(((Factor_2Context)_localctx).ID->getLine()) + ": factor : ID LPAREN argument_list RPAREN");
				        
				        SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(((Factor_2Context)_localctx).ID->getText());
				        
				        if(temp_info){

				        vector<string>param_types = temp_info->getParamTypes();

				        
				        string arg_text = ((Factor_2Context)_localctx).a.text;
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

				            
				            writeIntoMyLogFile("Error at line " + to_string(((Factor_2Context)_localctx).ID->getLine()) + ": Total number of arguments mismatch with declaration in function "+((Factor_2Context)_localctx).ID->getText() );
				            writeIntoMyErrorFile("Error at line " + to_string(((Factor_2Context)_localctx).ID->getLine()) + ": Total number of arguments mismatch with declaration in function "+((Factor_2Context)_localctx).ID->getText());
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
				    
				            writeIntoMyLogFile("Error at line " + to_string(((Factor_2Context)_localctx).ID->getLine()) + ": " + "Type mismatch, " + passed_params_id[i]+ " is an array");

				            writeIntoMyErrorFile("Error at line " + to_string(((Factor_2Context)_localctx).ID->getLine()) + ": " +  "Type mismatch, " + passed_params_id[i] +" is an array");
				                
				            
				            break;
				        }
				        else if  (param_types[i] != arg_type) { 
				            writeIntoMyLogFile("Error at line " + to_string(((Factor_2Context)_localctx).ID->getLine()) + ": " + to_string(i + 1) + "th argument mismatch in function " + ((Factor_2Context)_localctx).ID->getText());
				            
				            writeIntoMyErrorFile("Error at line " + to_string(((Factor_2Context)_localctx).ID->getLine()) + ": " + to_string(i + 1) + "th argument mismatch in function " + ((Factor_2Context)_localctx).ID->getText());
				            
				            
				            break;
				        }
				        }
				        }
				        }
				        else{
				        writeIntoMyLogFile("Error at line " + to_string(((Factor_2Context)_localctx).ID->getLine()) + ": Undefined function " + ((Factor_2Context)_localctx).ID->getText());
				        writeIntoMyErrorFile("Error at line " + to_string(((Factor_2Context)_localctx).ID->getLine()) + ": Undefined function " + ((Factor_2Context)_localctx).ID->getText());
				        
				        ((Factor_2Context)_localctx).input_type =  "null";

				        }

				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 3:
				_localctx = new Factor_3Context(_localctx);
				enterOuterAlt(_localctx, 3);
				{
				setState(387);
				((Factor_3Context)_localctx).LPAREN = match(LPAREN);
				setState(388);
				((Factor_3Context)_localctx).e = expression();
				setState(389);
				match(RPAREN);

				        ((Factor_3Context)_localctx).text =  "(" + ((Factor_3Context)_localctx).e.text + ")";
				        ((Factor_3Context)_localctx).input_type =  ((Factor_3Context)_localctx).e.input_type;
				        writeIntoMyLogFile("Line " + to_string(((Factor_3Context)_localctx).LPAREN->getLine()) + ": factor : LPAREN expression RPAREN");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 4:
				_localctx = new Factor_4Context(_localctx);
				enterOuterAlt(_localctx, 4);
				{
				setState(392);
				((Factor_4Context)_localctx).CONST_INT = match(CONST_INT);

				        ((Factor_4Context)_localctx).text =  ((Factor_4Context)_localctx).CONST_INT->getText();
				        ((Factor_4Context)_localctx).input_type =  "int";
				        writeIntoMyLogFile("Line " + to_string(((Factor_4Context)_localctx).CONST_INT->getLine()) + ": factor : CONST_INT");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 5:
				_localctx = new Factor_5Context(_localctx);
				enterOuterAlt(_localctx, 5);
				{
				setState(394);
				((Factor_5Context)_localctx).CONST_FLOAT = match(CONST_FLOAT);

				        ((Factor_5Context)_localctx).text =  ((Factor_5Context)_localctx).CONST_FLOAT->getText();
				        ((Factor_5Context)_localctx).input_type =  "float";
				        writeIntoMyLogFile("Line " + to_string(((Factor_5Context)_localctx).CONST_FLOAT->getLine()) + ": factor : CONST_FLOAT");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 6:
				_localctx = new Factor_6Context(_localctx);
				enterOuterAlt(_localctx, 6);
				{
				setState(396);
				((Factor_6Context)_localctx).v = variable();
				setState(397);
				((Factor_6Context)_localctx).INCOP = match(INCOP);

				        ((Factor_6Context)_localctx).text =  ((Factor_6Context)_localctx).v.text + ((Factor_6Context)_localctx).INCOP->getText();
				        ((Factor_6Context)_localctx).input_type =  ((Factor_6Context)_localctx).v.input_type;
				        writeIntoMyLogFile("Line " + to_string(((Factor_6Context)_localctx).INCOP->getLine()) + ": factor : variable INCOP");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case 7:
				_localctx = new Factor_7Context(_localctx);
				enterOuterAlt(_localctx, 7);
				{
				setState(400);
				((Factor_7Context)_localctx).v = variable();
				setState(401);
				((Factor_7Context)_localctx).DECOP = match(DECOP);

				        ((Factor_7Context)_localctx).text =  ((Factor_7Context)_localctx).v.text + ((Factor_7Context)_localctx).DECOP->getText();
				        ((Factor_7Context)_localctx).input_type =  ((Factor_7Context)_localctx).v.input_type;
				        writeIntoMyLogFile("Line " + to_string(((Factor_7Context)_localctx).DECOP->getLine()) + ": factor : variable DECOP");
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
		public Argument_listContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_argument_list; }
	 
		public Argument_listContext() { }
		public void copyFrom(Argument_listContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Argument_list_1Context extends Argument_listContext {
		public ArgumentsContext a;
		public ArgumentsContext arguments() {
			return getRuleContext(ArgumentsContext.class,0);
		}
		public Argument_list_1Context(Argument_listContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Argument_list_2Context extends Argument_listContext {
		public Argument_list_2Context(Argument_listContext ctx) { copyFrom(ctx); }
	}

	public final Argument_listContext argument_list() throws RecognitionException {
		Argument_listContext _localctx = new Argument_listContext(_ctx, getState());
		enterRule(_localctx, 46, RULE_argument_list);
		 ((Argument_listContext)_localctx).text =  ""; 
		try {
			setState(410);
			_errHandler.sync(this);
			switch (_input.LA(1)) {
			case LPAREN:
			case ADDOP:
			case NOT:
			case ID:
			case CONST_INT:
			case CONST_FLOAT:
				_localctx = new Argument_list_1Context(_localctx);
				enterOuterAlt(_localctx, 1);
				{
				setState(406);
				((Argument_list_1Context)_localctx).a = arguments(0);

				        ((Argument_list_1Context)_localctx).text =  ((Argument_list_1Context)_localctx).a.text;
				        writeIntoMyLogFile("Line " + to_string((((Argument_list_1Context)_localctx).a!=null?(((Argument_list_1Context)_localctx).a.start):null)->getLine()) + ": argument_list : arguments");
				        writeIntoMyLogFile(_localctx.text);
				    
				}
				break;
			case RPAREN:
				_localctx = new Argument_list_2Context(_localctx);
				enterOuterAlt(_localctx, 2);
				{

				        ((Argument_list_2Context)_localctx).text =  "";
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
		public ArgumentsContext(ParserRuleContext parent, int invokingState) {
			super(parent, invokingState);
		}
		@Override public int getRuleIndex() { return RULE_arguments; }
	 
		public ArgumentsContext() { }
		public void copyFrom(ArgumentsContext ctx) {
			super.copyFrom(ctx);
			this.text = ctx.text;
		}
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Arguments_2Context extends ArgumentsContext {
		public Logic_expressionContext l;
		public Logic_expressionContext logic_expression() {
			return getRuleContext(Logic_expressionContext.class,0);
		}
		public Arguments_2Context(ArgumentsContext ctx) { copyFrom(ctx); }
	}
	@SuppressWarnings("CheckReturnValue")
	public static class Arguments_1Context extends ArgumentsContext {
		public ArgumentsContext a;
		public Token COMMA;
		public Logic_expressionContext l;
		public TerminalNode COMMA() { return getToken(C2105050Parser.COMMA, 0); }
		public ArgumentsContext arguments() {
			return getRuleContext(ArgumentsContext.class,0);
		}
		public Logic_expressionContext logic_expression() {
			return getRuleContext(Logic_expressionContext.class,0);
		}
		public Arguments_1Context(ArgumentsContext ctx) { copyFrom(ctx); }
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
			_localctx = new Arguments_2Context(_localctx);
			_ctx = _localctx;
			_prevctx = _localctx;

			setState(413);
			((Arguments_2Context)_localctx).l = logic_expression();

			        ((Arguments_2Context)_localctx).text =  ((Arguments_2Context)_localctx).l.text;
			        writeIntoMyLogFile("Line " + to_string((((Arguments_2Context)_localctx).l!=null?(((Arguments_2Context)_localctx).l.start):null)->getLine()) + ": arguments : logic_expression");
			        writeIntoMyLogFile(_localctx.text);
			    
			}
			_ctx.stop = _input.LT(-1);
			setState(423);
			_errHandler.sync(this);
			_alt = getInterpreter().adaptivePredict(_input,26,_ctx);
			while ( _alt!=2 && _alt!=org.antlr.v4.runtime.atn.ATN.INVALID_ALT_NUMBER ) {
				if ( _alt==1 ) {
					if ( _parseListeners!=null ) triggerExitRuleEvent();
					_prevctx = _localctx;
					{
					{
					_localctx = new Arguments_1Context(new ArgumentsContext(_parentctx, _parentState));
					((Arguments_1Context)_localctx).a = _prevctx;
					pushNewRecursionContext(_localctx, _startState, RULE_arguments);
					setState(416);
					if (!(precpred(_ctx, 2))) throw new FailedPredicateException(this, "precpred(_ctx, 2)");
					setState(417);
					((Arguments_1Context)_localctx).COMMA = match(COMMA);
					setState(418);
					((Arguments_1Context)_localctx).l = logic_expression();

					                  ((Arguments_1Context)_localctx).text =  ((Arguments_1Context)_localctx).a.text + "," + ((Arguments_1Context)_localctx).l.text;
					                  writeIntoMyLogFile("Line " + to_string(((Arguments_1Context)_localctx).COMMA->getLine()) + ": arguments : arguments COMMA logic_expression");
					                  writeIntoMyLogFile(_localctx.text);
					              
					}
					} 
				}
				setState(425);
				_errHandler.sync(this);
				_alt = getInterpreter().adaptivePredict(_input,26,_ctx);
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
		"\u0004\u0001\"\u01ab\u0002\u0000\u0007\u0000\u0002\u0001\u0007\u0001\u0002"+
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
		"\u0001\u0006\u0001\u0006\u0001\u0006\u0001\u0006\u0001\u0006\u0003\u0006"+
		"\u0099\b\u0006\u0001\u0007\u0001\u0007\u0001\u0007\u0001\u0007\u0001\u0007"+
		"\u0001\u0007\u0001\u0007\u0001\u0007\u0005\u0007\u00a3\b\u0007\n\u0007"+
		"\f\u0007\u00a6\t\u0007\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b"+
		"\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001\b\u0001"+
		"\b\u0001\b\u0003\b\u00dc\b\b\u0001\t\u0001\t\u0001\t\u0001\t\u0001\t\u0001"+
		"\t\u0001\t\u0001\t\u0001\t\u0001\t\u0003\t\u00e8\b\t\u0001\n\u0001\n\u0001"+
		"\n\u0001\n\u0003\n\u00ee\b\n\u0001\u000b\u0001\u000b\u0001\u000b\u0001"+
		"\u000b\u0001\u000b\u0001\u000b\u0001\u000b\u0001\u000b\u0001\u000b\u0001"+
		"\u000b\u0003\u000b\u00fa\b\u000b\u0001\f\u0001\f\u0001\r\u0001\r\u0001"+
		"\r\u0001\r\u0001\r\u0001\r\u0003\r\u0104\b\r\u0001\u000e\u0001\u000e\u0001"+
		"\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0003"+
		"\u000e\u010e\b\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001"+
		"\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001"+
		"\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0001\u000e\u0005\u000e\u011f"+
		"\b\u000e\n\u000e\f\u000e\u0122\t\u000e\u0001\u000f\u0001\u000f\u0001\u000f"+
		"\u0001\u000f\u0001\u000f\u0001\u000f\u0001\u000f\u0001\u000f\u0003\u000f"+
		"\u012c\b\u000f\u0001\u0010\u0001\u0010\u0001\u0010\u0001\u0010\u0001\u0010"+
		"\u0001\u0010\u0001\u0010\u0001\u0010\u0001\u0010\u0001\u0010\u0001\u0010"+
		"\u0001\u0010\u0001\u0010\u0001\u0010\u0003\u0010\u013c\b\u0010\u0001\u0011"+
		"\u0001\u0011\u0001\u0011\u0001\u0011\u0001\u0011\u0001\u0011\u0001\u0011"+
		"\u0001\u0011\u0003\u0011\u0146\b\u0011\u0001\u0012\u0001\u0012\u0001\u0012"+
		"\u0001\u0012\u0001\u0012\u0001\u0012\u0001\u0012\u0001\u0012\u0003\u0012"+
		"\u0150\b\u0012\u0001\u0013\u0001\u0013\u0001\u0013\u0001\u0013\u0001\u0013"+
		"\u0001\u0013\u0001\u0013\u0001\u0013\u0001\u0013\u0005\u0013\u015b\b\u0013"+
		"\n\u0013\f\u0013\u015e\t\u0013\u0001\u0014\u0001\u0014\u0001\u0014\u0001"+
		"\u0014\u0001\u0014\u0001\u0014\u0001\u0014\u0001\u0014\u0001\u0014\u0005"+
		"\u0014\u0169\b\u0014\n\u0014\f\u0014\u016c\t\u0014\u0001\u0015\u0001\u0015"+
		"\u0001\u0015\u0001\u0015\u0001\u0015\u0001\u0015\u0001\u0015\u0001\u0015"+
		"\u0001\u0015\u0001\u0015\u0001\u0015\u0003\u0015\u0179\b\u0015\u0001\u0016"+
		"\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016"+
		"\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016"+
		"\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016"+
		"\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016\u0001\u0016"+
		"\u0001\u0016\u0003\u0016\u0195\b\u0016\u0001\u0017\u0001\u0017\u0001\u0017"+
		"\u0001\u0017\u0003\u0017\u019b\b\u0017\u0001\u0018\u0001\u0018\u0001\u0018"+
		"\u0001\u0018\u0001\u0018\u0001\u0018\u0001\u0018\u0001\u0018\u0001\u0018"+
		"\u0005\u0018\u01a6\b\u0018\n\u0018\f\u0018\u01a9\t\u0018\u0001\u0018\u0000"+
		"\u0007\u0002\n\u000e\u001c&(0\u0019\u0000\u0002\u0004\u0006\b\n\f\u000e"+
		"\u0010\u0012\u0014\u0016\u0018\u001a\u001c\u001e \"$&(*,.0\u0000\u0000"+
		"\u01bf\u00002\u0001\u0000\u0000\u0000\u00025\u0001\u0000\u0000\u0000\u0004"+
		"K\u0001\u0000\u0000\u0000\u0006\\\u0001\u0000\u0000\u0000\bo\u0001\u0000"+
		"\u0000\u0000\n}\u0001\u0000\u0000\u0000\f\u0098\u0001\u0000\u0000\u0000"+
		"\u000e\u009a\u0001\u0000\u0000\u0000\u0010\u00db\u0001\u0000\u0000\u0000"+
		"\u0012\u00e7\u0001\u0000\u0000\u0000\u0014\u00ed\u0001\u0000\u0000\u0000"+
		"\u0016\u00f9\u0001\u0000\u0000\u0000\u0018\u00fb\u0001\u0000\u0000\u0000"+
		"\u001a\u0103\u0001\u0000\u0000\u0000\u001c\u010d\u0001\u0000\u0000\u0000"+
		"\u001e\u012b\u0001\u0000\u0000\u0000 \u013b\u0001\u0000\u0000\u0000\""+
		"\u0145\u0001\u0000\u0000\u0000$\u014f\u0001\u0000\u0000\u0000&\u0151\u0001"+
		"\u0000\u0000\u0000(\u015f\u0001\u0000\u0000\u0000*\u0178\u0001\u0000\u0000"+
		"\u0000,\u0194\u0001\u0000\u0000\u0000.\u019a\u0001\u0000\u0000\u00000"+
		"\u019c\u0001\u0000\u0000\u000023\u0003\u0002\u0001\u000034\u0006\u0000"+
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
		"\u0000MN\u0003\u001a\r\u0000NO\u0005\u001f\u0000\u0000OP\u0005\u000e\u0000"+
		"\u0000PQ\u0003\n\u0005\u0000QR\u0005\u000f\u0000\u0000RS\u0005\u0014\u0000"+
		"\u0000ST\u0006\u0003\uffff\uffff\u0000T]\u0001\u0000\u0000\u0000UV\u0003"+
		"\u001a\r\u0000VW\u0005\u001f\u0000\u0000WX\u0005\u000e\u0000\u0000XY\u0005"+
		"\u000f\u0000\u0000YZ\u0005\u0014\u0000\u0000Z[\u0006\u0003\uffff\uffff"+
		"\u0000[]\u0001\u0000\u0000\u0000\\M\u0001\u0000\u0000\u0000\\U\u0001\u0000"+
		"\u0000\u0000]\u0007\u0001\u0000\u0000\u0000^_\u0003\u001a\r\u0000_`\u0005"+
		"\u001f\u0000\u0000`a\u0006\u0004\uffff\uffff\u0000ab\u0005\u000e\u0000"+
		"\u0000bc\u0003\n\u0005\u0000cd\u0005\u000f\u0000\u0000de\u0003\f\u0006"+
		"\u0000ef\u0006\u0004\uffff\uffff\u0000fp\u0001\u0000\u0000\u0000gh\u0003"+
		"\u001a\r\u0000hi\u0005\u001f\u0000\u0000ij\u0006\u0004\uffff\uffff\u0000"+
		"jk\u0005\u000e\u0000\u0000kl\u0005\u000f\u0000\u0000lm\u0003\f\u0006\u0000"+
		"mn\u0006\u0004\uffff\uffff\u0000np\u0001\u0000\u0000\u0000o^\u0001\u0000"+
		"\u0000\u0000og\u0001\u0000\u0000\u0000p\t\u0001\u0000\u0000\u0000qr\u0006"+
		"\u0005\uffff\uffff\u0000rs\u0003\u001a\r\u0000st\u0005\u001f\u0000\u0000"+
		"tu\u0006\u0005\uffff\uffff\u0000u~\u0001\u0000\u0000\u0000vw\u0003\u001a"+
		"\r\u0000wx\u0006\u0005\uffff\uffff\u0000x~\u0001\u0000\u0000\u0000yz\u0003"+
		"\u001a\r\u0000z{\u0005\u0016\u0000\u0000{|\u0006\u0005\uffff\uffff\u0000"+
		"|~\u0001\u0000\u0000\u0000}q\u0001\u0000\u0000\u0000}v\u0001\u0000\u0000"+
		"\u0000}y\u0001\u0000\u0000\u0000~\u008c\u0001\u0000\u0000\u0000\u007f"+
		"\u0080\n\u0005\u0000\u0000\u0080\u0081\u0005\u0015\u0000\u0000\u0081\u0082"+
		"\u0003\u001a\r\u0000\u0082\u0083\u0005\u001f\u0000\u0000\u0083\u0084\u0006"+
		"\u0005\uffff\uffff\u0000\u0084\u008b\u0001\u0000\u0000\u0000\u0085\u0086"+
		"\n\u0004\u0000\u0000\u0086\u0087\u0005\u0015\u0000\u0000\u0087\u0088\u0003"+
		"\u001a\r\u0000\u0088\u0089\u0006\u0005\uffff\uffff\u0000\u0089\u008b\u0001"+
		"\u0000\u0000\u0000\u008a\u007f\u0001\u0000\u0000\u0000\u008a\u0085\u0001"+
		"\u0000\u0000\u0000\u008b\u008e\u0001\u0000\u0000\u0000\u008c\u008a\u0001"+
		"\u0000\u0000\u0000\u008c\u008d\u0001\u0000\u0000\u0000\u008d\u000b\u0001"+
		"\u0000\u0000\u0000\u008e\u008c\u0001\u0000\u0000\u0000\u008f\u0090\u0005"+
		"\u0010\u0000\u0000\u0090\u0091\u0006\u0006\uffff\uffff\u0000\u0091\u0092"+
		"\u0003\u000e\u0007\u0000\u0092\u0093\u0005\u0011\u0000\u0000\u0093\u0094"+
		"\u0006\u0006\uffff\uffff\u0000\u0094\u0099\u0001\u0000\u0000\u0000\u0095"+
		"\u0096\u0005\u0010\u0000\u0000\u0096\u0097\u0005\u0011\u0000\u0000\u0097"+
		"\u0099\u0006\u0006\uffff\uffff\u0000\u0098\u008f\u0001\u0000\u0000\u0000"+
		"\u0098\u0095\u0001\u0000\u0000\u0000\u0099\r\u0001\u0000\u0000\u0000\u009a"+
		"\u009b\u0006\u0007\uffff\uffff\u0000\u009b\u009c\u0003\u0010\b\u0000\u009c"+
		"\u009d\u0006\u0007\uffff\uffff\u0000\u009d\u00a4\u0001\u0000\u0000\u0000"+
		"\u009e\u009f\n\u0001\u0000\u0000\u009f\u00a0\u0003\u0010\b\u0000\u00a0"+
		"\u00a1\u0006\u0007\uffff\uffff\u0000\u00a1\u00a3\u0001\u0000\u0000\u0000"+
		"\u00a2\u009e\u0001\u0000\u0000\u0000\u00a3\u00a6\u0001\u0000\u0000\u0000"+
		"\u00a4\u00a2\u0001\u0000\u0000\u0000\u00a4\u00a5\u0001\u0000\u0000\u0000"+
		"\u00a5\u000f\u0001\u0000\u0000\u0000\u00a6\u00a4\u0001\u0000\u0000\u0000"+
		"\u00a7\u00a8\u0003\u0016\u000b\u0000\u00a8\u00a9\u0006\b\uffff\uffff\u0000"+
		"\u00a9\u00dc\u0001\u0000\u0000\u0000\u00aa\u00ab\u0003\u0012\t\u0000\u00ab"+
		"\u00ac\u0006\b\uffff\uffff\u0000\u00ac\u00dc\u0001\u0000\u0000\u0000\u00ad"+
		"\u00ae\u0003\f\u0006\u0000\u00ae\u00af\u0006\b\uffff\uffff\u0000\u00af"+
		"\u00dc\u0001\u0000\u0000\u0000\u00b0\u00b1\u0005\u0007\u0000\u0000\u00b1"+
		"\u00b2\u0005\u000e\u0000\u0000\u00b2\u00b3\u0003\u0012\t\u0000\u00b3\u00b4"+
		"\u0003\u0012\t\u0000\u00b4\u00b5\u0003 \u0010\u0000\u00b5\u00b6\u0005"+
		"\u000f\u0000\u0000\u00b6\u00b7\u0003\u0010\b\u0000\u00b7\u00b8\u0006\b"+
		"\uffff\uffff\u0000\u00b8\u00dc\u0001\u0000\u0000\u0000\u00b9\u00ba\u0005"+
		"\u0005\u0000\u0000\u00ba\u00bb\u0005\u000e\u0000\u0000\u00bb\u00bc\u0003"+
		" \u0010\u0000\u00bc\u00bd\u0005\u000f\u0000\u0000\u00bd\u00be\u0003\u0010"+
		"\b\u0000\u00be\u00bf\u0006\b\uffff\uffff\u0000\u00bf\u00dc\u0001\u0000"+
		"\u0000\u0000\u00c0\u00c1\u0005\u0005\u0000\u0000\u00c1\u00c2\u0005\u000e"+
		"\u0000\u0000\u00c2\u00c3\u0003 \u0010\u0000\u00c3\u00c4\u0005\u000f\u0000"+
		"\u0000\u00c4\u00c5\u0003\u0010\b\u0000\u00c5\u00c6\u0005\u0006\u0000\u0000"+
		"\u00c6\u00c7\u0003\u0010\b\u0000\u00c7\u00c8\u0006\b\uffff\uffff\u0000"+
		"\u00c8\u00dc\u0001\u0000\u0000\u0000\u00c9\u00ca\u0005\b\u0000\u0000\u00ca"+
		"\u00cb\u0005\u000e\u0000\u0000\u00cb\u00cc\u0003 \u0010\u0000\u00cc\u00cd"+
		"\u0005\u000f\u0000\u0000\u00cd\u00ce\u0003\u0010\b\u0000\u00ce\u00cf\u0006"+
		"\b\uffff\uffff\u0000\u00cf\u00dc\u0001\u0000\u0000\u0000\u00d0\u00d1\u0005"+
		"\t\u0000\u0000\u00d1\u00d2\u0005\u000e\u0000\u0000\u00d2\u00d3\u0005\u001f"+
		"\u0000\u0000\u00d3\u00d4\u0005\u000f\u0000\u0000\u00d4\u00d5\u0005\u0014"+
		"\u0000\u0000\u00d5\u00dc\u0006\b\uffff\uffff\u0000\u00d6\u00d7\u0005\n"+
		"\u0000\u0000\u00d7\u00d8\u0003 \u0010\u0000\u00d8\u00d9\u0005\u0014\u0000"+
		"\u0000\u00d9\u00da\u0006\b\uffff\uffff\u0000\u00da\u00dc\u0001\u0000\u0000"+
		"\u0000\u00db\u00a7\u0001\u0000\u0000\u0000\u00db\u00aa\u0001\u0000\u0000"+
		"\u0000\u00db\u00ad\u0001\u0000\u0000\u0000\u00db\u00b0\u0001\u0000\u0000"+
		"\u0000\u00db\u00b9\u0001\u0000\u0000\u0000\u00db\u00c0\u0001\u0000\u0000"+
		"\u0000\u00db\u00c9\u0001\u0000\u0000\u0000\u00db\u00d0\u0001\u0000\u0000"+
		"\u0000\u00db\u00d6\u0001\u0000\u0000\u0000\u00dc\u0011\u0001\u0000\u0000"+
		"\u0000\u00dd\u00de\u0005\u0014\u0000\u0000\u00de\u00e8\u0006\t\uffff\uffff"+
		"\u0000\u00df\u00e0\u0003 \u0010\u0000\u00e0\u00e1\u0005\u0014\u0000\u0000"+
		"\u00e1\u00e2\u0006\t\uffff\uffff\u0000\u00e2\u00e8\u0001\u0000\u0000\u0000"+
		"\u00e3\u00e4\u0003 \u0010\u0000\u00e4\u00e5\u0003\u0014\n\u0000\u00e5"+
		"\u00e6\u0006\t\uffff\uffff\u0000\u00e6\u00e8\u0001\u0000\u0000\u0000\u00e7"+
		"\u00dd\u0001\u0000\u0000\u0000\u00e7\u00df\u0001\u0000\u0000\u0000\u00e7"+
		"\u00e3\u0001\u0000\u0000\u0000\u00e8\u0013\u0001\u0000\u0000\u0000\u00e9"+
		"\u00ea\u0005\"\u0000\u0000\u00ea\u00ee\u0006\n\uffff\uffff\u0000\u00eb"+
		"\u00ec\u0005\u001e\u0000\u0000\u00ec\u00ee\u0006\n\uffff\uffff\u0000\u00ed"+
		"\u00e9\u0001\u0000\u0000\u0000\u00ed\u00eb\u0001\u0000\u0000\u0000\u00ee"+
		"\u0015\u0001\u0000\u0000\u0000\u00ef\u00f0\u0003\u001a\r\u0000\u00f0\u00f1"+
		"\u0003\u001c\u000e\u0000\u00f1\u00f2\u0005\u0014\u0000\u0000\u00f2\u00f3"+
		"\u0006\u000b\uffff\uffff\u0000\u00f3\u00fa\u0001\u0000\u0000\u0000\u00f4"+
		"\u00f5\u0003\u001a\r\u0000\u00f5\u00f6\u0003\u0018\f\u0000\u00f6\u00f7"+
		"\u0005\u0014\u0000\u0000\u00f7\u00f8\u0006\u000b\uffff\uffff\u0000\u00f8"+
		"\u00fa\u0001\u0000\u0000\u0000\u00f9\u00ef\u0001\u0000\u0000\u0000\u00f9"+
		"\u00f4\u0001\u0000\u0000\u0000\u00fa\u0017\u0001\u0000\u0000\u0000\u00fb"+
		"\u00fc\u0006\f\uffff\uffff\u0000\u00fc\u0019\u0001\u0000\u0000\u0000\u00fd"+
		"\u00fe\u0005\u000b\u0000\u0000\u00fe\u0104\u0006\r\uffff\uffff\u0000\u00ff"+
		"\u0100\u0005\f\u0000\u0000\u0100\u0104\u0006\r\uffff\uffff\u0000\u0101"+
		"\u0102\u0005\r\u0000\u0000\u0102\u0104\u0006\r\uffff\uffff\u0000\u0103"+
		"\u00fd\u0001\u0000\u0000\u0000\u0103\u00ff\u0001\u0000\u0000\u0000\u0103"+
		"\u0101\u0001\u0000\u0000\u0000\u0104\u001b\u0001\u0000\u0000\u0000\u0105"+
		"\u0106\u0006\u000e\uffff\uffff\u0000\u0106\u0107\u0005\u001f\u0000\u0000"+
		"\u0107\u010e\u0006\u000e\uffff\uffff\u0000\u0108\u0109\u0005\u001f\u0000"+
		"\u0000\u0109\u010a\u0005\u0012\u0000\u0000\u010a\u010b\u0005 \u0000\u0000"+
		"\u010b\u010c\u0005\u0013\u0000\u0000\u010c\u010e\u0006\u000e\uffff\uffff"+
		"\u0000\u010d\u0105\u0001\u0000\u0000\u0000\u010d\u0108\u0001\u0000\u0000"+
		"\u0000\u010e\u0120\u0001\u0000\u0000\u0000\u010f\u0110\n\u0005\u0000\u0000"+
		"\u0110\u0111\u0005\u0015\u0000\u0000\u0111\u0112\u0005\u001f\u0000\u0000"+
		"\u0112\u011f\u0006\u000e\uffff\uffff\u0000\u0113\u0114\n\u0004\u0000\u0000"+
		"\u0114\u0115\u0005\u0015\u0000\u0000\u0115\u0116\u0005\u001f\u0000\u0000"+
		"\u0116\u0117\u0005\u0012\u0000\u0000\u0117\u0118\u0005 \u0000\u0000\u0118"+
		"\u0119\u0005\u0013\u0000\u0000\u0119\u011f\u0006\u000e\uffff\uffff\u0000"+
		"\u011a\u011b\n\u0003\u0000\u0000\u011b\u011c\u0005\u0016\u0000\u0000\u011c"+
		"\u011d\u0005\u001f\u0000\u0000\u011d\u011f\u0006\u000e\uffff\uffff\u0000"+
		"\u011e\u010f\u0001\u0000\u0000\u0000\u011e\u0113\u0001\u0000\u0000\u0000"+
		"\u011e\u011a\u0001\u0000\u0000\u0000\u011f\u0122\u0001\u0000\u0000\u0000"+
		"\u0120\u011e\u0001\u0000\u0000\u0000\u0120\u0121\u0001\u0000\u0000\u0000"+
		"\u0121\u001d\u0001\u0000\u0000\u0000\u0122\u0120\u0001\u0000\u0000\u0000"+
		"\u0123\u0124\u0005\u001f\u0000\u0000\u0124\u012c\u0006\u000f\uffff\uffff"+
		"\u0000\u0125\u0126\u0005\u001f\u0000\u0000\u0126\u0127\u0005\u0012\u0000"+
		"\u0000\u0127\u0128\u0003 \u0010\u0000\u0128\u0129\u0005\u0013\u0000\u0000"+
		"\u0129\u012a\u0006\u000f\uffff\uffff\u0000\u012a\u012c\u0001\u0000\u0000"+
		"\u0000\u012b\u0123\u0001\u0000\u0000\u0000\u012b\u0125\u0001\u0000\u0000"+
		"\u0000\u012c\u001f\u0001\u0000\u0000\u0000\u012d\u012e\u0003\"\u0011\u0000"+
		"\u012e\u012f\u0006\u0010\uffff\uffff\u0000\u012f\u013c\u0001\u0000\u0000"+
		"\u0000\u0130\u0131\u0003\u001e\u000f\u0000\u0131\u0132\u0005\u001e\u0000"+
		"\u0000\u0132\u0133\u0003\"\u0011\u0000\u0133\u0134\u0006\u0010\uffff\uffff"+
		"\u0000\u0134\u013c\u0001\u0000\u0000\u0000\u0135\u0136\u0003\u001e\u000f"+
		"\u0000\u0136\u0137\u0005\u001e\u0000\u0000\u0137\u0138\u0003&\u0013\u0000"+
		"\u0138\u0139\u0003\u0014\n\u0000\u0139\u013a\u0006\u0010\uffff\uffff\u0000"+
		"\u013a\u013c\u0001\u0000\u0000\u0000\u013b\u012d\u0001\u0000\u0000\u0000"+
		"\u013b\u0130\u0001\u0000\u0000\u0000\u013b\u0135\u0001\u0000\u0000\u0000"+
		"\u013c!\u0001\u0000\u0000\u0000\u013d\u013e\u0003$\u0012\u0000\u013e\u013f"+
		"\u0006\u0011\uffff\uffff\u0000\u013f\u0146\u0001\u0000\u0000\u0000\u0140"+
		"\u0141\u0003$\u0012\u0000\u0141\u0142\u0005\u001d\u0000\u0000\u0142\u0143"+
		"\u0003$\u0012\u0000\u0143\u0144\u0006\u0011\uffff\uffff\u0000\u0144\u0146"+
		"\u0001\u0000\u0000\u0000\u0145\u013d\u0001\u0000\u0000\u0000\u0145\u0140"+
		"\u0001\u0000\u0000\u0000\u0146#\u0001\u0000\u0000\u0000\u0147\u0148\u0003"+
		"&\u0013\u0000\u0148\u0149\u0006\u0012\uffff\uffff\u0000\u0149\u0150\u0001"+
		"\u0000\u0000\u0000\u014a\u014b\u0003&\u0013\u0000\u014b\u014c\u0005\u001c"+
		"\u0000\u0000\u014c\u014d\u0003&\u0013\u0000\u014d\u014e\u0006\u0012\uffff"+
		"\uffff\u0000\u014e\u0150\u0001\u0000\u0000\u0000\u014f\u0147\u0001\u0000"+
		"\u0000\u0000\u014f\u014a\u0001\u0000\u0000\u0000\u0150%\u0001\u0000\u0000"+
		"\u0000\u0151\u0152\u0006\u0013\uffff\uffff\u0000\u0152\u0153\u0003(\u0014"+
		"\u0000\u0153\u0154\u0006\u0013\uffff\uffff\u0000\u0154\u015c\u0001\u0000"+
		"\u0000\u0000\u0155\u0156\n\u0001\u0000\u0000\u0156\u0157\u0005\u0016\u0000"+
		"\u0000\u0157\u0158\u0003(\u0014\u0000\u0158\u0159\u0006\u0013\uffff\uffff"+
		"\u0000\u0159\u015b\u0001\u0000\u0000\u0000\u015a\u0155\u0001\u0000\u0000"+
		"\u0000\u015b\u015e\u0001\u0000\u0000\u0000\u015c\u015a\u0001\u0000\u0000"+
		"\u0000\u015c\u015d\u0001\u0000\u0000\u0000\u015d\'\u0001\u0000\u0000\u0000"+
		"\u015e\u015c\u0001\u0000\u0000\u0000\u015f\u0160\u0006\u0014\uffff\uffff"+
		"\u0000\u0160\u0161\u0003*\u0015\u0000\u0161\u0162\u0006\u0014\uffff\uffff"+
		"\u0000\u0162\u016a\u0001\u0000\u0000\u0000\u0163\u0164\n\u0001\u0000\u0000"+
		"\u0164\u0165\u0005\u0018\u0000\u0000\u0165\u0166\u0003*\u0015\u0000\u0166"+
		"\u0167\u0006\u0014\uffff\uffff\u0000\u0167\u0169\u0001\u0000\u0000\u0000"+
		"\u0168\u0163\u0001\u0000\u0000\u0000\u0169\u016c\u0001\u0000\u0000\u0000"+
		"\u016a\u0168\u0001\u0000\u0000\u0000\u016a\u016b\u0001\u0000\u0000\u0000"+
		"\u016b)\u0001\u0000\u0000\u0000\u016c\u016a\u0001\u0000\u0000\u0000\u016d"+
		"\u016e\u0005\u0016\u0000\u0000\u016e\u016f\u0003*\u0015\u0000\u016f\u0170"+
		"\u0006\u0015\uffff\uffff\u0000\u0170\u0179\u0001\u0000\u0000\u0000\u0171"+
		"\u0172\u0005\u001b\u0000\u0000\u0172\u0173\u0003*\u0015\u0000\u0173\u0174"+
		"\u0006\u0015\uffff\uffff\u0000\u0174\u0179\u0001\u0000\u0000\u0000\u0175"+
		"\u0176\u0003,\u0016\u0000\u0176\u0177\u0006\u0015\uffff\uffff\u0000\u0177"+
		"\u0179\u0001\u0000\u0000\u0000\u0178\u016d\u0001\u0000\u0000\u0000\u0178"+
		"\u0171\u0001\u0000\u0000\u0000\u0178\u0175\u0001\u0000\u0000\u0000\u0179"+
		"+\u0001\u0000\u0000\u0000\u017a\u017b\u0003\u001e\u000f\u0000\u017b\u017c"+
		"\u0006\u0016\uffff\uffff\u0000\u017c\u0195\u0001\u0000\u0000\u0000\u017d"+
		"\u017e\u0005\u001f\u0000\u0000\u017e\u017f\u0005\u000e\u0000\u0000\u017f"+
		"\u0180\u0003.\u0017\u0000\u0180\u0181\u0005\u000f\u0000\u0000\u0181\u0182"+
		"\u0006\u0016\uffff\uffff\u0000\u0182\u0195\u0001\u0000\u0000\u0000\u0183"+
		"\u0184\u0005\u000e\u0000\u0000\u0184\u0185\u0003 \u0010\u0000\u0185\u0186"+
		"\u0005\u000f\u0000\u0000\u0186\u0187\u0006\u0016\uffff\uffff\u0000\u0187"+
		"\u0195\u0001\u0000\u0000\u0000\u0188\u0189\u0005 \u0000\u0000\u0189\u0195"+
		"\u0006\u0016\uffff\uffff\u0000\u018a\u018b\u0005!\u0000\u0000\u018b\u0195"+
		"\u0006\u0016\uffff\uffff\u0000\u018c\u018d\u0003\u001e\u000f\u0000\u018d"+
		"\u018e\u0005\u0019\u0000\u0000\u018e\u018f\u0006\u0016\uffff\uffff\u0000"+
		"\u018f\u0195\u0001\u0000\u0000\u0000\u0190\u0191\u0003\u001e\u000f\u0000"+
		"\u0191\u0192\u0005\u001a\u0000\u0000\u0192\u0193\u0006\u0016\uffff\uffff"+
		"\u0000\u0193\u0195\u0001\u0000\u0000\u0000\u0194\u017a\u0001\u0000\u0000"+
		"\u0000\u0194\u017d\u0001\u0000\u0000\u0000\u0194\u0183\u0001\u0000\u0000"+
		"\u0000\u0194\u0188\u0001\u0000\u0000\u0000\u0194\u018a\u0001\u0000\u0000"+
		"\u0000\u0194\u018c\u0001\u0000\u0000\u0000\u0194\u0190\u0001\u0000\u0000"+
		"\u0000\u0195-\u0001\u0000\u0000\u0000\u0196\u0197\u00030\u0018\u0000\u0197"+
		"\u0198\u0006\u0017\uffff\uffff\u0000\u0198\u019b\u0001\u0000\u0000\u0000"+
		"\u0199\u019b\u0006\u0017\uffff\uffff\u0000\u019a\u0196\u0001\u0000\u0000"+
		"\u0000\u019a\u0199\u0001\u0000\u0000\u0000\u019b/\u0001\u0000\u0000\u0000"+
		"\u019c\u019d\u0006\u0018\uffff\uffff\u0000\u019d\u019e\u0003\"\u0011\u0000"+
		"\u019e\u019f\u0006\u0018\uffff\uffff\u0000\u019f\u01a7\u0001\u0000\u0000"+
		"\u0000\u01a0\u01a1\n\u0002\u0000\u0000\u01a1\u01a2\u0005\u0015\u0000\u0000"+
		"\u01a2\u01a3\u0003\"\u0011\u0000\u01a3\u01a4\u0006\u0018\uffff\uffff\u0000"+
		"\u01a4\u01a6\u0001\u0000\u0000\u0000\u01a5\u01a0\u0001\u0000\u0000\u0000"+
		"\u01a6\u01a9\u0001\u0000\u0000\u0000\u01a7\u01a5\u0001\u0000\u0000\u0000"+
		"\u01a7\u01a8\u0001\u0000\u0000\u0000\u01a81\u0001\u0000\u0000\u0000\u01a9"+
		"\u01a7\u0001\u0000\u0000\u0000\u001b?K\\o}\u008a\u008c\u0098\u00a4\u00db"+
		"\u00e7\u00ed\u00f9\u0103\u010d\u011e\u0120\u012b\u013b\u0145\u014f\u015c"+
		"\u016a\u0178\u0194\u019a\u01a7";
	public static final ATN _ATN =
		new ATNDeserializer().deserialize(_serializedATN.toCharArray());
	static {
		_decisionToDFA = new DFA[_ATN.getNumberOfDecisions()];
		for (int i = 0; i < _ATN.getNumberOfDecisions(); i++) {
			_decisionToDFA[i] = new DFA(_ATN.getDecisionState(i), i);
		}
	}
}
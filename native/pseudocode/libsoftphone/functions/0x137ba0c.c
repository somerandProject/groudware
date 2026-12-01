// rea decompile_all
// name: rtc::FatalMessage::Init
// address: 0x137ba0c
// body: available
// range: 0x137ba0c-0x137bca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x137bca0 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* rtc::FatalMessage::Init(char const*, int) */

void __thiscall rtc::FatalMessage::Init(FatalMessage *this,char *param_1,int param_2)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar4;
  undefined8 uVar5;
  size_t sVar6;
  undefined4 *puVar7;
  locale alStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__ndk1::ios_base::getloc();
  plVar3 = (long *)std::__ndk1::locale::use_facet(alStack_50,(id *)&std::__ndk1::ctype<char>::id);
  cVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  std::__ndk1::locale::~locale(alStack_50);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::put
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)this,cVar2);
  FUN_00f22490(this);
  std::__ndk1::ios_base::getloc();
  plVar3 = (long *)std::__ndk1::locale::use_facet(alStack_50,(id *)&std::__ndk1::ctype<char>::id);
  cVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  std::__ndk1::locale::~locale(alStack_50);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::put
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)this,cVar2);
  FUN_00f22490(this);
  pbVar4 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)FUN_00f220ec(this,&DAT_00274d79,1);
  std::__ndk1::ios_base::getloc();
  plVar3 = (long *)std::__ndk1::locale::use_facet(alStack_50,(id *)&std::__ndk1::ctype<char>::id);
  cVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  std::__ndk1::locale::~locale(alStack_50);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::put(pbVar4,cVar2);
  FUN_00f22490(pbVar4);
  uVar5 = FUN_00f220ec(pbVar4,"# Fatal error in ",0x11);
  sVar6 = strlen(param_1);
  uVar5 = FUN_00f220ec(uVar5,param_1,sVar6);
  uVar5 = FUN_00f220ec(uVar5,", line ",7);
  pbVar4 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)FUN_00f36000(uVar5,param_2);
  std::__ndk1::ios_base::getloc();
  plVar3 = (long *)std::__ndk1::locale::use_facet(alStack_50,(id *)&std::__ndk1::ctype<char>::id);
  cVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  std::__ndk1::locale::~locale(alStack_50);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::put(pbVar4,cVar2);
  FUN_00f22490(pbVar4);
  uVar5 = FUN_00f220ec(pbVar4,"# last system error: ",0x15);
  puVar7 = (undefined4 *)__errno();
  pbVar4 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)FUN_00f36000(uVar5,*puVar7);
  std::__ndk1::ios_base::getloc();
  plVar3 = (long *)std::__ndk1::locale::use_facet(alStack_50,(id *)&std::__ndk1::ctype<char>::id);
  cVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  std::__ndk1::locale::~locale(alStack_50);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::put(pbVar4,cVar2);
  FUN_00f22490(pbVar4);
  FUN_00f220ec(pbVar4,&DAT_0029b19c,2);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


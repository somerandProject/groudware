// rea decompile_all
// name: rtc::FatalMessage::FatalMessage
// address: 0x137bca4
// body: available
// range: 0x137bca4-0x137be5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x137be5c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* rtc::FatalMessage::FatalMessage(char const*, int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*) */

void __thiscall
rtc::FatalMessage::FatalMessage(FatalMessage *this,char *param_1,int param_2,basic_string *param_3)

{
  ulong uVar1;
  basic_string *pbVar2;
  long lVar3;
  char cVar4;
  undefined8 uVar5;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this_00;
  long *plVar6;
  ios_base *this_01;
  locale alStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *(undefined ***)this = &PTR__basic_ostream_01402d28;
  this_01 = (ios_base *)(this + 0x70);
  *(undefined ***)this_01 = &PTR__basic_ostream_01402d50;
  std::__ndk1::ios_base::init(this_01,this + 8);
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x100) = 0xffffffff;
  *(undefined ***)this_01 = &PTR__basic_ostringstream_01402d00;
  *(undefined ***)(this + 8) = &PTR_LAB_013eb618;
  *(undefined ***)this = &PTR__basic_ostringstream_01402cd8;
  std::__ndk1::locale::locale((locale *)(this + 0x10));
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined ***)(this + 8) = &PTR_LAB_013eb598;
  *(undefined4 *)(this + 0x68) = 0x10;
  Init(this,param_1,param_2);
  uVar5 = FUN_00f220ec(this,"Check failed: ",0xe);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(basic_string **)(param_3 + 0x10);
  if (((byte)*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)((byte)*param_3 >> 1);
  }
  this_00 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)FUN_00f220ec(uVar5,pbVar2,uVar1);
  std::__ndk1::ios_base::getloc();
  plVar6 = (long *)std::__ndk1::locale::use_facet(alStack_50,(id *)&std::__ndk1::ctype<char>::id);
  cVar4 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
  std::__ndk1::locale::~locale(alStack_50);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::put(this_00,cVar4);
  FUN_00f22490(this_00);
  FUN_00f220ec(this_00,&DAT_0029b19c,2);
  if (((byte)*param_3 & 1) != 0) {
    operator_delete(*(void **)(param_3 + 0x10));
  }
  operator_delete(param_3);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


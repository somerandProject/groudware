// rea decompile_all
// name: FUN_01371d48
// address: 0x1371d48
// body: available
// range: 0x1371d48-0x1371ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1371e58 to 0x13a81e0 std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01371d48(void)

{
  int iVar1;
  
  if (((DAT_014ad4f0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_014ad4f0), iVar1 != 0)) {
    _DAT_014ad4d8 = 0;
    DAT_014ad4d0 = 0;
    DAT_014ad4e8 = 0;
    _DAT_014ad4e0 = 0;
    DAT_014ad4b8 = 0;
    _DAT_014ad4b0 = 0;
    uRam00000000014ad4c8 = 0;
    _DAT_014ad4c0 = 0;
    uRam00000000014ad498 = 0;
    _DAT_014ad490 = 0;
    _DAT_014ad4a8 = 0;
    DAT_014ad4a0 = 0;
    _DAT_014ad478 = 0;
    DAT_014ad470 = 0;
    DAT_014ad488 = 0;
    _DAT_014ad480 = 0;
    DAT_014ad458 = 0;
    _DAT_014ad450 = 0;
    uRam00000000014ad468 = 0;
    _DAT_014ad460 = 0;
    uRam00000000014ad438 = 0;
    _DAT_014ad430 = 0;
    _DAT_014ad448 = 0;
    DAT_014ad440 = 0;
    _DAT_014ad418 = 0;
    DAT_014ad410 = 0;
    DAT_014ad428 = 0;
    _DAT_014ad420 = 0;
    DAT_014ad3f8 = 0;
    _DAT_014ad3f0 = 0;
    uRam00000000014ad408 = 0;
    _DAT_014ad400 = 0;
    uRam00000000014ad3d8 = 0;
    _DAT_014ad3d0 = 0;
    _DAT_014ad3e8 = 0;
    DAT_014ad3e0 = 0;
    _DAT_014ad3b8 = 0;
    DAT_014ad3b0 = 0;
    DAT_014ad3c8 = 0;
    _DAT_014ad3c0 = 0;
    uRam00000000014ad3a8 = 0;
    _DAT_014ad3a0 = 0;
    __cxa_atexit(&LAB_01378f6c,0,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_014ad4f0);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad3a0,"Sunday");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad3b8,"Monday");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad3d0,"Tuesday");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad3e8,"Wednesday");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad400,"Thursday");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad418,"Friday");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad430,"Saturday");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad448,"Sun");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad460,"Mon");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad478,"Tue");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad490,"Wed");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad4a8,"Thu");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad4c0,"Fri");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_014ad4d8,"Sat");
  return;
}


// rea decompile_all
// name: std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::basic_iostream
// address: 0x134a82c
// body: available
// range: 0x134a82c-0x134a903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_iostream<char, std::__ndk1::char_traits<char>
   >::basic_iostream(std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >*) */

void std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::basic_iostream
               (basic_streambuf *param_1)

{
  long *in_x1;
  long in_x2;
  long lVar1;
  long lVar2;
  basic_streambuf *pbVar3;
  
  lVar1 = in_x1[1];
  *(long *)param_1 = lVar1;
  lVar1 = *(long *)(lVar1 + -0x18);
  lVar2 = in_x1[2];
  *(undefined8 *)(param_1 + 8) = 0;
  *(long *)(param_1 + lVar1) = lVar2;
  lVar1 = *(long *)(*(long *)param_1 + -0x18);
  *(undefined8 *)(param_1 + lVar1 + 0x18) = 0;
  *(undefined8 *)(param_1 + lVar1 + 0x10) = 6;
  *(long *)(param_1 + lVar1 + 0x28) = in_x2;
  *(uint *)(param_1 + lVar1 + 0x20) = (uint)(in_x2 == 0);
  *(undefined4 *)(param_1 + lVar1 + 0x24) = 0;
  *(undefined4 *)(param_1 + lVar1 + 8) = 0x1002;
  *(undefined8 *)(param_1 + lVar1 + 0x40) = 0;
  *(undefined8 *)(param_1 + lVar1 + 0x38) = 0;
  *(undefined8 *)(param_1 + lVar1 + 0x50) = 0;
  *(undefined8 *)(param_1 + lVar1 + 0x48) = 0;
  *(undefined8 *)(param_1 + lVar1 + 0x60) = 0;
  *(undefined8 *)(param_1 + lVar1 + 0x58) = 0;
  *(undefined8 *)(param_1 + lVar1 + 0x70) = 0;
  *(undefined8 *)(param_1 + lVar1 + 0x68) = 0;
  *(undefined8 *)(param_1 + lVar1 + 0x80) = 0;
  *(undefined8 *)(param_1 + lVar1 + 0x78) = 0;
  locale::locale((locale *)(param_1 + lVar1 + 0x30));
  *(undefined8 *)(param_1 + lVar1 + 0x88) = 0;
  *(undefined4 *)(param_1 + lVar1 + 0x90) = 0xffffffff;
  lVar1 = in_x1[3];
  pbVar3 = param_1 + 0x10;
  *(long *)pbVar3 = lVar1;
  *(long *)(pbVar3 + *(long *)(lVar1 + -0x18)) = in_x1[4];
  lVar1 = *in_x1;
  *(long *)param_1 = lVar1;
  *(long *)(param_1 + *(long *)(lVar1 + -0x18)) = in_x1[5];
  *(long *)pbVar3 = in_x1[6];
  return;
}


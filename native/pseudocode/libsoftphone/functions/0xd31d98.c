// rea decompile_all
// name: FUN_00d31d98
// address: 0xd31d98
// body: available
// range: 0xd31d98-0xd3205f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d31d98(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = (long *)*param_2;
  *param_2 = 0;
  plVar1 = *(long **)(param_1 + 0xee8);
  *(long **)(param_1 + 0xee8) = plVar2;
  if (plVar1 != plVar2 && plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  *(undefined2 *)(param_1 + 0xac8) = *(undefined2 *)(param_1 + 0xa78);
  FUN_0121cbc8(param_1 + 0xad0,param_1 + 0xa80,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xae0,param_1 + 0xa90,0,0x7fffffff);
  *(undefined2 *)(param_1 + 0xaf0) = *(undefined2 *)(param_1 + 0xaa0);
  FUN_0121cbc8(param_1 + 0xaf8,param_1 + 0xaa8,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xb08,param_1 + 0xab8,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0xc48) = *(undefined8 *)(param_1 + 0xb18);
  *(undefined4 *)(param_1 + 0xc50) = *(undefined4 *)(param_1 + 0xb20);
  FUN_0121cbc8(param_1 + 0xc58,param_1 + 0xb28,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xc68,param_1 + 0xb38,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0xc80) = *(undefined8 *)(param_1 + 0xb50);
  *(undefined8 *)(param_1 + 0xc78) = *(undefined8 *)(param_1 + 0xb48);
  *(undefined8 *)(param_1 + 0xc90) = *(undefined8 *)(param_1 + 0xb60);
  *(undefined8 *)(param_1 + 0xc88) = *(undefined8 *)(param_1 + 0xb58);
  *(undefined4 *)(param_1 + 0xc97) = *(undefined4 *)(param_1 + 0xb67);
  *(undefined1 *)(param_1 + 0xca0) = *(undefined1 *)(param_1 + 0xb70);
  FUN_0121cbc8(param_1 + 0xca8,param_1 + 0xb78,0,0x7fffffff);
  *(undefined2 *)(param_1 + 0xcb8) = *(undefined2 *)(param_1 + 0xb88);
  *(undefined1 *)(param_1 + 0xcc0) = *(undefined1 *)(param_1 + 0xb90);
  FUN_0121cbc8(param_1 + 0xcc8,param_1 + 0xb98,0,0x7fffffff);
  *(undefined2 *)(param_1 + 0xcd8) = *(undefined2 *)(param_1 + 0xba8);
  *(undefined8 *)(param_1 + 0xce0) = *(undefined8 *)(param_1 + 0xbb0);
  *(undefined4 *)(param_1 + 0xce8) = *(undefined4 *)(param_1 + 3000);
  FUN_0121cbc8(param_1 + 0xcf0,param_1 + 0xbc0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xd00,param_1 + 0xbd0,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0xd18) = *(undefined8 *)(param_1 + 0xbe8);
  *(undefined8 *)(param_1 + 0xd10) = *(undefined8 *)(param_1 + 0xbe0);
  *(undefined8 *)(param_1 + 0xd28) = *(undefined8 *)(param_1 + 0xbf8);
  *(undefined8 *)(param_1 + 0xd20) = *(undefined8 *)(param_1 + 0xbf0);
  *(undefined4 *)(param_1 + 0xd2f) = *(undefined4 *)(param_1 + 0xbff);
  *(undefined1 *)(param_1 + 0xd38) = *(undefined1 *)(param_1 + 0xc08);
  FUN_0121cbc8(param_1 + 0xd40,param_1 + 0xc10,0,0x7fffffff);
  *(undefined2 *)(param_1 + 0xd50) = *(undefined2 *)(param_1 + 0xc20);
  *(undefined1 *)(param_1 + 0xd58) = *(undefined1 *)(param_1 + 0xc28);
  FUN_0121cbc8(param_1 + 0xd60,param_1 + 0xc30,0,0x7fffffff);
  *(undefined2 *)(param_1 + 0xd70) = *(undefined2 *)(param_1 + 0xc40);
  *(undefined4 *)(param_1 + 0xe28) = *(undefined4 *)(param_1 + 0xd78);
  FUN_0121cbc8(param_1 + 0xe30,param_1 + 0xd80,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0xe48) = *(undefined8 *)(param_1 + 0xd98);
  *(undefined8 *)(param_1 + 0xe40) = *(undefined8 *)(param_1 + 0xd90);
  *(undefined8 *)(param_1 + 0xe4e) = *(undefined8 *)(param_1 + 0xd9e);
  FUN_0121cbc8(param_1 + 0xe58,param_1 + 0xda8,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xe68,param_1 + 0xdb8,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xe78,param_1 + 0xdc8,0,0x7fffffff);
  *(undefined2 *)(param_1 + 0xe88) = *(undefined2 *)(param_1 + 0xdd8);
  *(undefined1 *)(param_1 + 0xe90) = *(undefined1 *)(param_1 + 0xde0);
  FUN_0121cbc8(param_1 + 0xe98,param_1 + 0xde8,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0xeb0) = *(undefined8 *)(param_1 + 0xe00);
  *(undefined8 *)(param_1 + 0xea8) = *(undefined8 *)(param_1 + 0xdf8);
  *(undefined8 *)(param_1 + 0xeb6) = *(undefined8 *)(param_1 + 0xe06);
  FUN_0121cbc8(param_1 + 0xec0,param_1 + 0xe10,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0xed0) = *(undefined4 *)(param_1 + 0xe20);
  *(undefined1 *)(param_1 + 0xed4) = *(undefined1 *)(param_1 + 0xe24);
  return param_1;
}


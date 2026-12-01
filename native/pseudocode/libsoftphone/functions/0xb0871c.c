// rea decompile_all
// name: FUN_00b0871c
// address: 0xb0871c
// body: available
// range: 0xb0871c-0xb08917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0871c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  undefined **local_90;
  undefined8 *puStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  long *local_68;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined4 local_48;
  
  local_50 = *param_2;
  local_48 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_60,&local_50);
                    /* try { // try from 00b0875c to 00b08767 has its CatchHandler @ 00b0896c */
  FUN_009a67d8(param_1,auStack_60);
  FUN_0121c4d4(auStack_60);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *param_1 = &PTR_FUN_013d94c0;
  param_1[0x36] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)((long)param_1 + 0x10c) = 0;
  param_1[0x20] = (undefined1 *)((long)param_1 + 0x10c);
  *(undefined1 *)((long)param_1 + 0x11c) = 0;
  param_1[0x22] = (undefined1 *)((long)param_1 + 0x11c);
  *(undefined1 *)((long)param_1 + 300) = 0;
  param_1[0x24] = (undefined1 *)((long)param_1 + 300);
  *(undefined1 *)((long)param_1 + 0x13c) = 0;
  param_1[0x26] = (undefined1 *)((long)param_1 + 0x13c);
  *(undefined1 *)((long)param_1 + 0x14c) = 0;
  param_1[0x28] = (undefined1 *)((long)param_1 + 0x14c);
  *(undefined1 *)((long)param_1 + 0x15c) = 0;
  param_1[0x2a] = (undefined1 *)((long)param_1 + 0x15c);
  *(undefined1 *)((long)param_1 + 0x16c) = 0;
  param_1[0x2c] = (undefined1 *)((long)param_1 + 0x16c);
  *(undefined1 *)((long)param_1 + 0x1a4) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = (undefined1 *)((long)param_1 + 0x1a4);
  *(undefined4 *)(param_1 + 0x30) = 0xb4;
  *(undefined8 *)((long)param_1 + 0x175) = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)((long)param_1 + 0x194) = 0;
  param_1[0x31] = (undefined1 *)((long)param_1 + 0x194);
  *(undefined1 *)(param_1 + 0x37) = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013d9558;
  local_80 = &LAB_00b086e0;
  uStack_78 = 0;
  puStack_88 = param_1;
  local_68 = (long *)&local_90;
                    /* try { // try from 00b08854 to 00b08863 has its CatchHandler @ 00b0892c */
  FUN_00c33d94(param_1 + 0x38,&local_90,0xb4);
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00b08874 to 00b0887b has its CatchHandler @ 00b08928 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  param_1[0x43] = param_3;
  param_1[0x49] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  *(undefined8 *)((long)param_1 + 0x23f) = 0;
  if (*(long **)(param_4 + 0x28) != (long *)0x0) {
                    /* try { // try from 00b088a8 to 00b088ab has its CatchHandler @ 00b08918 */
    uVar1 = (**(code **)(**(long **)(param_4 + 0x28) + 8))();
    param_1[0x49] = uVar1;
  }
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  *(undefined8 *)((long)param_1 + 0x27f) = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x5d] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  *(undefined8 *)((long)param_1 + 0x2af) = 0;
  *(undefined8 *)((long)param_1 + 0x2a7) = 0;
  param_1[0x5f] = 0;
  param_1[0x5e] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  *(undefined8 *)((long)param_1 + 0x2df) = 0;
  *(undefined8 *)((long)param_1 + 0x2d7) = 0;
  return;
}


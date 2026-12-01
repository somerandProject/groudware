// rea decompile_all
// name: FUN_00d79f74
// address: 0xd79f74
// body: available
// range: 0xd79f74-0xd7a0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d79f74(undefined8 *param_1,undefined8 param_2,int param_3,undefined4 param_4,int *param_5
                 ,undefined8 *param_6)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_70;
  undefined4 uStack_6c;
  uint local_68;
  uint uStack_64;
  
  param_1[3] = param_2;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(int *)(param_1 + 2) = param_3;
  *(undefined4 *)((long)param_1 + 0x14) = param_4;
  *param_1 = &PTR_FUN_013e68d0;
  param_1[1] = &PTR_LAB_013e6910;
  uVar2 = *param_6;
  *param_6 = 0;
  param_1[6] = uVar2;
  local_68 = (*param_5 * param_3) / 1000;
  uStack_64 = (param_5[1] * param_3) / 1000;
  local_68 = local_68 & ((int)local_68 >> 0x1f ^ 0xffffffffU);
  uStack_64 = uStack_64 & ((int)uStack_64 >> 0x1f ^ 0xffffffffU);
  local_70 = param_3;
  uStack_6c = param_4;
                    /* try { // try from 00d7a010 to 00d7a01b has its CatchHandler @ 00d7a0ec */
  FUN_00d7bff8(param_1 + 7,param_2,&local_70);
                    /* try { // try from 00d7a020 to 00d7a033 has its CatchHandler @ 00d7a0dc */
  FUN_00d7d9b4(param_1 + 0x14,10000,3000,0);
                    /* try { // try from 00d7a038 to 00d7a04b has its CatchHandler @ 00d7a0cc */
  FUN_00d7d9b4(param_1 + 0x3c,10000,10000,1);
  uVar3 = param_1[3];
  uVar2 = param_1[6];
                    /* try { // try from 00d7a054 to 00d7a05b has its CatchHandler @ 00d7a0bc */
  pvVar1 = operator_new(0x188);
                    /* try { // try from 00d7a064 to 00d7a077 has its CatchHandler @ 00d7a0ac */
  FUN_00d7ab90(pvVar1,uVar3,param_3,param_4,uVar2,param_1 + 7);
  param_1[100] = pvVar1;
  *(undefined1 *)(param_1 + 0x65) = 0;
  param_1[0x66] = 0;
  *(undefined4 *)(param_1 + 0x67) = 0;
  param_1[0x68] = 0;
  return;
}


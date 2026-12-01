// rea decompile_all
// name: FUN_00c75f08
// address: 0xc75f08
// body: available
// range: 0xc75f08-0xc76083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c75f08(long *param_1,undefined8 param_2)

{
  byte bVar1;
  byte *pbVar2;
  long lVar3;
  byte *local_f0;
  int local_e8;
  byte local_e4 [4];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined1 auStack_d0 [16];
  undefined1 *local_c0;
  uint local_b8;
  byte *local_58;
  int local_50;
  
  local_f0 = local_e4;
  local_e8 = 0;
  local_e4[0] = 0;
  FUN_0121c688(&local_f0,param_2);
  lVar3 = (long)local_e8;
  if (local_e8 < 0x10) {
    if (local_e8 == 0) goto LAB_00c75ffc;
    pbVar2 = local_f0;
    do {
      lVar3 = lVar3 + -1;
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 1;
    } while (0xfffffff5 < bVar1 - 0x3a && lVar3 != 0);
    if (0xfffffff5 < bVar1 - 0x3a) goto LAB_00c75ffc;
  }
  FUN_0108be20(&local_c0);
  local_58 = local_f0;
  local_50 = local_e8;
  FUN_0108bf14(&local_c0,&local_58);
  FUN_0108d0a8(&local_58);
  FUN_0108be68(&local_c0);
  lVar3 = 0;
  local_e8 = 0;
  *local_f0 = 0;
  do {
                    /* try { // try from 00c75fe4 to 00c75fef has its CatchHandler @ 00c760a4 */
    FUN_0121d138(&local_f0,(uint)*(byte *)((long)&local_58 + lVar3) % 10 | 0x30,1);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0xf);
LAB_00c75ffc:
  local_e0 = local_d4;
  local_d8 = 0;
  local_d4[0] = 0;
  FUN_0121c688(&local_e0,&local_f0);
                    /* try { // try from 00c7601c to 00c7602b has its CatchHandler @ 00c76094 */
  FUN_0108f608(auStack_d0,&local_e0,0);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_f0);
                    /* try { // try from 00c7603c to 00c7604b has its CatchHandler @ 00c76090 */
  local_b8 = __strlen_chk(auStack_d0,0xc);
  local_b8 = local_b8 & ((int)local_b8 >> 0x1f ^ 0xffffffffU);
  *param_1 = (long)param_1 + 0xc;
  param_1[1] = 0;
                    /* try { // try from 00c76060 to 00c7606b has its CatchHandler @ 00c76084 */
  local_c0 = auStack_d0;
  FUN_0121d03c(param_1,&local_c0);
  return;
}


// rea decompile_all
// name: FUN_00f5b7f0
// address: 0xf5b7f0
// body: available
// range: 0xf5b7f0-0xf5b98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5b7f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  byte local_70 [16];
  void *local_60;
  byte local_58 [16];
  void *local_48;
  
  *param_1 = &PTR_FUN_013ed2f0;
  param_1[1] = param_2;
  param_1[3] = param_4;
                    /* try { // try from 00f5b824 to 00f5b847 has its CatchHandler @ 00f5ba1c */
  puVar2 = operator_new(8);
  *puVar2 = &PTR_LAB_013ed330;
  FUN_00f7a3e4(param_1 + 4);
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[4] = &PTR_FUN_013ed310;
  *(undefined4 *)(param_1 + 0xd) = 1;
                    /* try { // try from 00f5b868 to 00f5b86f has its CatchHandler @ 00f5b9b4 */
  FUN_00f7c318(param_1 + 0xe);
  param_1[2] = param_3;
                    /* try { // try from 00f5b874 to 00f5b88b has its CatchHandler @ 00f5b9a4 */
  FUN_00f7cdb4(local_58,param_3,&DAT_002ac0f6,0xffffffff);
                    /* try { // try from 00f5b890 to 00f5b8a3 has its CatchHandler @ 00f5b98c */
  FUN_00f7cdb4(local_70,param_1[2],&DAT_0028efaf,0xffffffff);
  *(undefined4 *)((long)param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = 0;
                    /* try { // try from 00f5b8b4 to 00f5b8bb has its CatchHandler @ 00f5b9dc */
  pvVar3 = operator_new(0x80);
  pvVar1 = (void *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    pvVar1 = local_48;
  }
                    /* try { // try from 00f5b8dc to 00f5b8f7 has its CatchHandler @ 00f5b9cc */
  uVar4 = FUN_00f72830(param_1[1],pvVar1,param_5);
  FUN_00f5816c(pvVar3,uVar4,param_1[3],0);
  param_1[6] = pvVar3;
  param_1[8] = *(undefined8 *)((long)pvVar3 + 0x50);
  *(undefined4 *)((long)param_1 + 0x6c) = *(undefined4 *)((long)pvVar3 + 0x70);
                    /* try { // try from 00f5b90c to 00f5b913 has its CatchHandler @ 00f5b9dc */
  pvVar3 = operator_new(0x80);
  pvVar1 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    pvVar1 = local_60;
  }
                    /* try { // try from 00f5b934 to 00f5b94f has its CatchHandler @ 00f5b9c8 */
  uVar4 = FUN_00f72830(param_1[1],pvVar1,param_5);
  FUN_00f5816c(pvVar3,uVar4,param_1[3],1);
  param_1[7] = pvVar3;
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  return;
}


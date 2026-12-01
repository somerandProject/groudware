// rea decompile_all
// name: FUN_00f30df0
// address: 0xf30df0
// body: available
// range: 0xf30df0-0xf30f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f30df0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7)

{
  void *pvVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  byte local_78 [16];
  void *local_68;
  
  *param_1 = &PTR_FUN_013eb698;
  param_1[1] = param_4;
  puVar6 = param_1 + 2;
  param_1[3] = 0;
  *puVar6 = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
                    /* try { // try from 00f30e50 to 00f30e57 has its CatchHandler @ 00f30fc4 */
  FUN_00f7c318(param_1 + 7);
                    /* try { // try from 00f30e58 to 00f30e7b has its CatchHandler @ 00f30fc8 */
  puVar2 = operator_new(8);
  *puVar2 = &PTR_LAB_013eb778;
  FUN_00f7a3e4(param_1 + 8);
  param_1[8] = &PTR_FUN_013eb758;
                    /* try { // try from 00f30e88 to 00f30ea3 has its CatchHandler @ 00f30fc0 */
  FUN_00f7cdb4(local_78,param_3,&DAT_002946ba,0xffffffff);
  pvVar1 = (void *)((ulong)local_78 | 1);
  if ((local_78[0] & 1) != 0) {
    pvVar1 = local_68;
  }
                    /* try { // try from 00f30eb8 to 00f30ec3 has its CatchHandler @ 00f30fa8 */
  plVar3 = (long *)FUN_00f72830(param_2,pvVar1,param_5);
  *puVar6 = plVar3;
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
    plVar3 = (long *)*puVar6;
  }
                    /* try { // try from 00f30ee4 to 00f30ee7 has its CatchHandler @ 00f30fdc */
  uVar4 = (**(code **)(*plVar3 + 0x10))();
  param_1[3] = uVar4;
                    /* try { // try from 00f30eec to 00f30f07 has its CatchHandler @ 00f30fa4 */
  FUN_00f7cdb4(local_78,param_3,&DAT_002a6537,0xffffffff);
  pvVar1 = (void *)((ulong)local_78 | 1);
  if ((local_78[0] & 1) != 0) {
    pvVar1 = local_68;
  }
                    /* try { // try from 00f30f1c to 00f30f27 has its CatchHandler @ 00f30fa0 */
  uVar4 = FUN_00f72830(param_2,pvVar1,param_5);
  param_1[4] = uVar4;
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (param_6 == -1) {
    *(undefined4 *)((long)param_1 + 0x34) = 0;
                    /* try { // try from 00f30f5c to 00f30f77 has its CatchHandler @ 00f30fdc */
    uVar5 = (**(code **)(*(long *)param_1[4] + 0x50))();
    param_7 = (undefined4)(uVar5 >> 3);
  }
  else {
    *(int *)((long)param_1 + 0x34) = param_6;
  }
  *(undefined4 *)((long)param_1 + 0x2c) = param_7;
  uVar5 = (**(code **)(*(long *)param_1[4] + 0x50))();
  *(int *)(param_1 + 5) = (int)(uVar5 >> 3);
  return;
}


// rea decompile_all
// name: FUN_00998540
// address: 0x998540
// body: available
// range: 0x998540-0x99864f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00998540(long *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 auStack_b0 [48];
  long local_80;
  long local_78;
  undefined1 auStack_70 [48];
  
  FUN_0122c3b8();
  lVar3 = *param_2;
  if (*(int *)(lVar3 + -4) != 0) {
    FUN_013a0a00(1,lVar3 + -8);
  }
  lVar2 = *param_1;
  *param_1 = lVar3;
  if (*(int *)(lVar2 + -4) != 0) {
    pvVar4 = (void *)(lVar2 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
                    /* try { // try from 009985b4 to 009985bb has its CatchHandler @ 00998650 */
  FUN_00957508(&local_80,param_2 + 4);
  lVar3 = param_1[4];
  lVar2 = param_1[5];
  param_1[4] = local_80;
  param_1[5] = local_78;
  local_80 = lVar3;
  local_78 = lVar2;
  FUN_00805638(&local_80);
  uVar5 = (ulong)*(uint *)(param_2 + 3);
  if (*(uint *)(param_2 + 3) != 0) {
    puVar6 = (undefined8 *)param_2[2];
    do {
                    /* try { // try from 009985f8 to 009985ff has its CatchHandler @ 00998670 */
      FUN_0122c3d4(auStack_70,*puVar6);
                    /* try { // try from 00998600 to 0099860f has its CatchHandler @ 00998660 */
      FUN_00999130(auStack_b0,auStack_70,param_3);
      FUN_0122c6f4(auStack_70);
                    /* try { // try from 00998618 to 00998623 has its CatchHandler @ 00998654 */
      FUN_0122b374(param_1 + 2,auStack_b0);
      FUN_0122c6f4(auStack_b0);
      puVar6 = puVar6 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}


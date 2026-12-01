// rea decompile_all
// name: FUN_00c05980
// address: 0xc05980
// body: available
// range: 0xc05980-0xc05b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c05980(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [24];
  undefined *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  void *local_60;
  undefined8 local_58;
  
  local_68 = *(undefined4 *)(param_2 + 1);
  local_60 = (void *)0x0;
  local_58 = 0;
  local_70 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_70 = (undefined4 *)*param_2;
  }
  local_80 = &DAT_0028a274;
  local_78 = 1;
                    /* try { // try from 00c059d8 to 00c059ef has its CatchHandler @ 00c05b1c */
  FUN_0121bcdc(&local_60,&local_70,&local_80,0x7fffffff,1);
  if (0 < (int)local_58) {
    lVar4 = 0;
    lVar5 = 0;
    do {
                    /* try { // try from 00c05a14 to 00c05a43 has its CatchHandler @ 00c05b3c */
      piVar2 = (int *)FUN_0073a84c(param_1,&PTR_s_label_013cefa8);
      if (*piVar2 != 2) {
        if (*piVar2 - 1U < 3) {
          FUN_01096c14(piVar2);
        }
        *piVar2 = 2;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar2[4] = 0;
        piVar2[5] = 0;
      }
      local_a8 = *(undefined8 *)((long)local_60 + lVar4);
      local_a0 = *(undefined4 *)((undefined8 *)((long)local_60 + lVar4) + 1);
                    /* try { // try from 00c05a64 to 00c05a6f has its CatchHandler @ 00c05b38 */
      FUN_008c07b0(auStack_98,&local_a8);
      iVar1 = piVar2[4];
      if (iVar1 == piVar2[5]) {
                    /* try { // try from 00c05a84 to 00c05aab has its CatchHandler @ 00c05b24 */
        FUN_008beac4(piVar2 + 2,(long)iVar1,0,auStack_98);
      }
      else {
        puVar3 = (undefined4 *)(*(long *)(piVar2 + 2) + (long)iVar1 * 0x18);
        *puVar3 = 0;
        FUN_0073ae24(puVar3,auStack_98);
        piVar2[4] = piVar2[4] + 1;
      }
                    /* try { // try from 00c05ab8 to 00c05abf has its CatchHandler @ 00c05b20 */
      FUN_01096c14(auStack_98);
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (lVar5 < (int)local_58);
  }
  if ((int)local_58 != 0) {
    local_58 = local_58 & 0xffffffff00000000;
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}


// rea decompile_all
// name: FUN_00b69458
// address: 0xb69458
// body: available
// range: 0xb69458-0xb695eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b69458(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined *puVar7;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  long local_88;
  int local_78;
  int local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 local_48;
  undefined **local_28;
  
  uVar3 = FUN_00bb88d4();
  uStack_58 = param_4[1];
  local_60 = *param_4;
  lVar4 = FUN_009cd33c(uVar3,&local_60);
  if (lVar4 == 0) {
    return;
  }
  local_48 = 3;
  local_50 = &DAT_00275be3;
  uVar1 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_50,0xffffffff);
  if (((int)uVar1 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar1 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  FUN_0122c3d4(&local_90,lVar6);
  if (((((*(int *)(local_90 + -4) != 0) || (*(int *)(local_88 + -4) != 0)) || (local_78 != 0)) ||
      (local_68 != 0)) && (*(int *)(param_1 + 1) != 0)) {
    uStack_98 = param_1[1];
    uStack_a0 = *param_1;
    uStack_a8 = param_2[1];
    local_b0 = *param_2;
    uStack_b8 = param_3[1];
    local_c0 = *param_3;
                    /* try { // try from 00b6950c to 00b6954b has its CatchHandler @ 00b69624 */
    uVar5 = FUN_00b68d60(&uStack_a0,&local_b0,&local_c0,&local_90);
    if ((uVar5 & 1) != 0) {
      uStack_c8 = param_1[1];
      uStack_d0 = *param_1;
      uStack_d8 = param_2[1];
      local_e0 = *param_2;
      uStack_e8 = param_3[1];
      local_f0 = *param_3;
      FUN_00b69638(&uStack_d0,&local_e0,&local_f0,&local_90);
                    /* try { // try from 00b6954c to 00b69553 has its CatchHandler @ 00b69620 */
      FUN_008fa218(&local_50);
      local_28 = &PTR_LAB_013b7b70;
                    /* try { // try from 00b69560 to 00b69573 has its CatchHandler @ 00b695ec */
      FUN_00999578(lVar4,&local_90,&local_50,&local_28);
      if (*(int *)(local_50 + -4) != 0) {
        puVar7 = local_50 + -8;
        iVar2 = FUN_013a0a00(0xffffffff,puVar7);
        if (iVar2 == 1) {
          operator_delete__(puVar7);
        }
      }
                    /* try { // try from 00b695a0 to 00b695ab has its CatchHandler @ 00b69624 */
      uVar3 = FUN_00bb88d4();
      FUN_009cdd70(uVar3,lVar4);
    }
  }
  FUN_0122c6f4(&local_90);
  return;
}


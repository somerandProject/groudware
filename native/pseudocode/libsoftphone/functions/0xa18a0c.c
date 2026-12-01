// rea decompile_all
// name: FUN_00a18a0c
// address: 0xa18a0c
// body: available
// range: 0xa18a0c-0xa18c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a18a0c(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  void *pvVar7;
  undefined **local_90;
  int local_88 [4];
  undefined2 uStack_76;
  undefined6 uStack_74;
  long local_68;
  undefined4 *local_60;
  undefined4 local_58;
  ulong local_50;
  int local_48;
  long local_28;
  
  if ((1 < *(uint *)(*(long *)(param_1 + 0xaf0) + 0x318)) &&
     (*(int *)(*(long *)(param_1 + 0xaf0) + 0x1fc) - 3U < 0xfffffffe &&
      *(long *)(param_1 + 0xb00) == 0)) {
    lVar4 = (long)*(int *)(param_1 + 0xb3c) * 8;
    if (lVar4 == 0) {
      if (*(long *)(param_1 + 0xaf8) != 0) {
        return;
      }
    }
    else {
      plVar3 = (long *)(param_1 + 0xb40);
      do {
        lVar4 = lVar4 + -8;
        lVar6 = *plVar3;
        if (lVar6 != 0) break;
        plVar3 = plVar3 + 1;
      } while (lVar4 != 0);
      if (lVar6 != 0 || *(long *)(param_1 + 0xaf8) != 0) {
        return;
      }
    }
    if (*(int *)(param_1 + 0xb08) != 0) {
      lVar4 = (long)*(int *)(param_1 + 0xb08) * 8;
      plVar3 = (long *)(param_1 + 0xb13U & 0xfffffffffffffff8);
      do {
        lVar4 = lVar4 + -8;
        lVar6 = *plVar3;
        if (lVar6 != 0) break;
        plVar3 = plVar3 + 1;
      } while (lVar4 != 0);
      if (lVar6 != 0) {
        return;
      }
    }
    uVar1 = FUN_012372a8();
    *(undefined4 *)(param_1 + 0xb70) = uVar1;
    puVar5 = *(undefined4 **)(*(long *)(param_1 + 0x308) + 0x58);
    local_58 = *(undefined4 *)(*(long *)(param_1 + 0x308) + 0x60);
    local_60 = &DAT_002bc31a;
    if (puVar5 != (undefined4 *)0x0) {
      local_60 = puVar5;
    }
    lVar4 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_60);
    if (lVar4 != 0) {
      local_88[0] = 0x2ba4dd;
      local_88[1] = 0;
      local_88[2] = 0x15;
      local_28 = FUN_0121b4a8(local_88);
      stack0xffffffffffffff84 = 0;
      local_88[1] = 0;
      local_88[2] = 0;
      uStack_76 = 0;
      uStack_74 = 0;
      local_88[0] = 1;
                    /* try { // try from 00a18b54 to 00a18b5b has its CatchHandler @ 00a18cc8 */
      FUN_0104f834(local_88,*(undefined4 *)(param_1 + 0xb70));
      local_50 = (ulong)local_88 | 4;
      local_48 = local_88[0] + -1;
                    /* try { // try from 00a18b70 to 00a18b77 has its CatchHandler @ 00a18cbc */
      local_68 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00a18b7c to 00a18b83 has its CatchHandler @ 00a18c88 */
      FUN_008fa218(&local_50);
      local_90 = &PTR_LAB_013b7b70;
                    /* try { // try from 00a18b90 to 00a18ba7 has its CatchHandler @ 00a18c54 */
      FUN_009994dc(lVar4,&local_28,&local_68,&local_50,&local_90);
      if (*(int *)(local_50 - 4) != 0) {
        pvVar7 = (void *)(local_50 - 8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
      if (*(int *)(local_68 + -4) != 0) {
        pvVar7 = (void *)(local_68 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
      if (*(int *)(local_28 + -4) != 0) {
        pvVar7 = (void *)(local_28 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
      FUN_009cdd70(*(undefined8 *)(DAT_014693a0 + 0x128),lVar4);
    }
  }
  return;
}


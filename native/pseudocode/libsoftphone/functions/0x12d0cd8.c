// rea decompile_all
// name: FUN_012d0cd8
// address: 0x12d0cd8
// body: available
// range: 0x12d0cd8-0x12d0ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012d0cd8(long *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  undefined **local_68;
  undefined **local_60;
  undefined8 local_58;
  undefined **local_50;
  long local_48;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 == param_2) {
    lVar6 = *(long *)(*param_4 + -0x18);
    lVar4 = *param_1;
    lVar7 = lVar4 + (long)(int)param_2 * 0x28;
    *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)((long)param_4 + lVar6 + 8);
    lVar6 = *(long *)((long)param_4 + lVar6 + 0x18);
    *(long *)(lVar7 + 0x20) = lVar6;
    if (lVar6 != 0) {
      *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
    }
    puVar5 = (undefined8 *)(lVar4 + (long)(int)param_2 * 0x28);
    puVar5[3] = &PTR_FUN_013a97c0;
    *puVar5 = &PTR_LAB_013b0430;
    puVar5[1] = &PTR_LAB_013b0458;
    *(uint *)(param_1 + 1) = param_2 + 1;
  }
  else {
    local_58 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
    local_48 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
    if (local_48 != 0) {
      *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
    }
    lVar4 = *param_1;
    plVar8 = (long *)(lVar4 + (long)(int)(uVar3 - 1) * 0x28);
    lVar7 = lVar4 + (long)(int)uVar3 * 0x28;
    local_50 = &PTR_FUN_013a97c0;
    local_68 = &PTR_LAB_013b0430;
    local_60 = &PTR_LAB_013b0458;
    lVar6 = *(long *)(*plVar8 + -0x18);
    *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)((long)plVar8 + lVar6 + 8);
    lVar6 = *(long *)((long)plVar8 + lVar6 + 0x18);
    *(long *)(lVar7 + 0x20) = lVar6;
    if (lVar6 != 0) {
      *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
    }
    puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar3 * 0x28);
    iVar1 = uVar3 + 1;
    puVar5[3] = &PTR_FUN_013a97c0;
    *puVar5 = &PTR_LAB_013b0430;
    puVar5[1] = &PTR_LAB_013b0458;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar1 = iVar1 - (param_2 + 1);
      iVar9 = uVar3 + ~param_2;
      if (iVar1 <= (int)(uVar3 + ~param_2)) {
        iVar9 = iVar1;
      }
      if (iVar9 != 0) {
        lVar4 = *param_1 + (long)iVar9 * 0x28;
        do {
          plVar8 = (long *)(lVar4 + (long)(int)(param_2 + 1) * 0x28 + -0x28);
          plVar2 = (long *)(lVar4 + (long)(int)param_2 * 0x28 + -0x28);
                    /* try { // try from 012d0e78 to 012d0e7b has its CatchHandler @ 012d0eec */
          FUN_0127a5f4((long)plVar8 + *(long *)(*plVar8 + -0x18),
                       (long)plVar2 + *(long *)(*plVar2 + -0x18));
          iVar9 = iVar9 + -1;
          lVar4 = lVar4 + -0x28;
        } while (iVar9 != 0);
      }
    }
    plVar8 = (long *)(*param_1 + (long)(int)param_2 * 0x28);
                    /* try { // try from 012d0eb8 to 012d0ebb has its CatchHandler @ 012d0ee8 */
    FUN_0127a5f4((long)plVar8 + *(long *)(*plVar8 + -0x18),
                 (undefined *)((long)&local_68 + (long)local_68[-3]));
    local_60 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_50);
  }
  return;
}


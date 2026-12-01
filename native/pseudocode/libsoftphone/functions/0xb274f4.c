// rea decompile_all
// name: FUN_00b274f4
// address: 0xb274f4
// body: available
// range: 0xb274f4-0xb276d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b274f4(long *param_1,uint param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  void *local_50;
  undefined8 local_48;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar6 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x18);
    *puVar6 = *param_4;
    *(undefined8 *)(puVar6 + 2) = 0;
    *(undefined8 *)(puVar6 + 4) = 0;
    *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(param_4 + 2);
    *(undefined8 *)(param_4 + 2) = 0;
    puVar6[4] = param_4[4];
    param_4[4] = 0;
    uVar4 = puVar6[5];
    puVar6[5] = param_4[5];
    param_4[5] = uVar4;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_50 = *(void **)(param_4 + 2);
    local_48 = *(undefined8 *)(param_4 + 4);
    *(undefined8 *)(param_4 + 2) = 0;
    *(undefined8 *)(param_4 + 4) = 0;
    uVar4 = *param_4;
    puVar6 = (undefined4 *)(*param_1 + (long)(int)param_1[1] * 0x18);
    uVar7 = *(undefined8 *)(puVar6 + -4);
    *(undefined8 *)(puVar6 + -4) = 0;
    uVar11 = *(undefined8 *)(puVar6 + -2);
    puVar6[-2] = 0;
    puVar6[-1] = 0;
    *puVar6 = puVar6[-6];
    *(undefined8 *)(puVar6 + 2) = uVar7;
    *(undefined8 *)(puVar6 + 4) = 0;
    *(undefined8 *)(puVar6 + 4) = uVar11;
    lVar10 = param_1[1];
    iVar1 = (int)lVar10 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar8 = (int)lVar10 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      if (iVar1 <= iVar8) {
        iVar8 = iVar1;
      }
      if (iVar8 != 0) {
        lVar5 = (long)iVar8;
        lVar9 = *param_1 + (long)(int)param_2 * 0x18;
        lVar10 = lVar9 + 0x18;
        do {
          lVar2 = lVar9 + lVar5 * 0x18;
          lVar3 = lVar10 + lVar5 * 0x18;
          *(undefined4 *)(lVar3 + -0x18) = *(undefined4 *)(lVar2 + -0x18);
          FUN_00b276d4(lVar3 + -0x10,lVar2 + -0x10);
          iVar8 = iVar8 + -1;
          lVar9 = lVar9 + -0x18;
          lVar10 = lVar10 + -0x18;
        } while (iVar8 != 0);
      }
    }
    puVar6 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x18);
    *puVar6 = uVar4;
    FUN_00b276d4(puVar6 + 2,&local_50);
    if ((int)local_48 != 0) {
      iVar1 = (int)local_48 + -1;
      local_48 = CONCAT44(local_48._4_4_,iVar1);
      FUN_006772d4((void *)((long)local_50 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar10 = (long)(int)local_48;
        local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
        local_48 = CONCAT44(local_48._4_4_,(int)(lVar10 + -1));
        FUN_006772d4((void *)((long)local_50 + (lVar10 + -1) * 0x10));
      }
    }
    if (local_48._4_4_ != 0) {
      memset(local_50,0,(long)local_48._4_4_ << 4);
    }
    if (local_50 != (void *)0x0) {
      operator_delete__(local_50);
    }
  }
  return;
}


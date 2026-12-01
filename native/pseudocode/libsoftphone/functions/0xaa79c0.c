// rea decompile_all
// name: FUN_00aa79c0
// address: 0xaa79c0
// body: available
// range: 0xaa79c0-0xaa7c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00aa7c64) */
/* WARNING: Removing unreachable block (ram,0x00aa7c7c) */

void FUN_00aa79c0(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  void *pvVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *local_50;
  undefined8 local_48;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x20);
    *puVar1 = *param_4;
    uVar6 = param_4[1];
    *param_4 = &DAT_003217e4;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[1] = uVar6;
    puVar1[2] = param_4[2];
    param_4[2] = 0;
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param_4 + 3);
    *(undefined4 *)(param_4 + 3) = 0;
    uVar2 = *(undefined4 *)((long)puVar1 + 0x1c);
    *(undefined4 *)((long)puVar1 + 0x1c) = *(undefined4 *)((long)param_4 + 0x1c);
    *(undefined4 *)((long)param_4 + 0x1c) = uVar2;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_50 = (void *)param_4[2];
    local_48 = param_4[3];
    param_4[2] = 0;
    param_4[3] = 0;
    uVar13 = param_4[1];
    uVar12 = *param_4;
    *param_4 = &DAT_003217e4;
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x20);
    uVar6 = puVar1[-4];
    puVar1[-4] = &DAT_003217e4;
    uVar7 = puVar1[-2];
    puVar1[-2] = 0;
    *puVar1 = uVar6;
    puVar1[1] = puVar1[-3];
    puVar1[2] = uVar7;
    puVar1[3] = 0;
    puVar1[3] = puVar1[-1];
    *(undefined4 *)(puVar1 + -1) = 0;
    *(undefined4 *)((long)puVar1 + -4) = 0;
    lVar11 = param_1[1];
    iVar3 = (int)lVar11 + 1;
    *(int *)(param_1 + 1) = iVar3;
    if (2 < (int)(iVar3 - param_2)) {
      lVar5 = (long)(int)param_2 + 1;
      iVar4 = (int)lVar11 + ~param_2;
      iVar3 = iVar3 - (int)lVar5;
      if (iVar3 <= iVar4) {
        iVar4 = iVar3;
      }
                    /* try { // try from 00aa7af0 to 00aa7af3 has its CatchHandler @ 00aa7c9c */
      FUN_00aa7d0c(*param_1 + lVar5 * 0x20,*param_1 + (long)(int)param_2 * 0x20,iVar4);
    }
    lVar8 = (long)(int)param_2 * 0x20;
    lVar11 = *param_1;
    lVar5 = *(long *)(lVar11 + lVar8);
    *(undefined8 *)(lVar11 + lVar8) = uVar12;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar9 = (void *)(lVar5 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar3 == 1) {
        operator_delete__(pvVar9);
      }
    }
    lVar11 = lVar11 + (long)(int)param_2 * 0x20;
    *(undefined8 *)(lVar11 + 8) = uVar13;
    FUN_00aa7e54(lVar11 + 0x10,&local_50);
    if ((int)local_48 != 0) {
      iVar3 = (int)local_48;
      while( true ) {
        pvVar9 = local_50;
        iVar3 = iVar3 + -1;
        lVar5 = (long)(int)local_48 + -1;
        local_48 = CONCAT44(local_48._4_4_,(int)lVar5);
        lVar11 = *(long *)((long)local_50 + lVar5 * 0x28 + 0x10);
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar10 = (void *)(lVar11 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar10);
          if (iVar4 == 1) {
            operator_delete__(pvVar10);
          }
        }
        lVar11 = *(long *)((long)pvVar9 + lVar5 * 0x28 + 8);
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar10 = (void *)(lVar11 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar10);
          if (iVar4 == 1) {
            operator_delete__(pvVar10);
          }
        }
        lVar11 = *(long *)((long)pvVar9 + lVar5 * 0x28);
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar9 = (void *)(lVar11 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
          if (iVar4 == 1) {
            operator_delete__(pvVar9);
          }
        }
        if (iVar3 == 0) break;
      }
    }
    if (local_48._4_4_ != 0) {
      memset(local_50,0,(long)local_48._4_4_ * 0x28);
    }
    if (local_50 != (void *)0x0) {
      operator_delete__(local_50);
    }
  }
  return;
}


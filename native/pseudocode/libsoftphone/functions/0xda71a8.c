// rea decompile_all
// name: FUN_00da71a8
// address: 0xda71a8
// body: available
// range: 0xda71a8-0xda73df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00da73b4) */
/* WARNING: Removing unreachable block (ram,0x00da7380) */
/* WARNING: Removing unreachable block (ram,0x00da7398) */
/* WARNING: Removing unreachable block (ram,0x00da73c8) */

void FUN_00da71a8(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x20);
    *puVar4 = 0;
    puVar4[1] = 0;
    *puVar4 = *param_4;
    *param_4 = 0;
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = 0;
    uVar5 = *(undefined4 *)((long)puVar4 + 0xc);
    *(undefined4 *)((long)puVar4 + 0xc) = *(undefined4 *)((long)param_4 + 0xc);
    *(undefined4 *)((long)param_4 + 0xc) = uVar5;
    *(undefined4 *)(puVar4 + 2) = 0;
    puVar4[3] = 0;
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)(param_4 + 2) = 0;
    puVar4[3] = param_4[3];
    param_4[3] = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar7 = *param_4;
    uVar12 = param_4[1];
    *param_4 = 0;
    param_4[1] = 0;
    uVar5 = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)(param_4 + 2) = 0;
    uVar8 = param_4[3];
    param_4[3] = 0;
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x20);
    uVar9 = puVar4[-4];
    puVar4[-4] = 0;
    uVar13 = puVar4[-3];
    *(undefined4 *)(puVar4 + -3) = 0;
    *(undefined4 *)((long)puVar4 + -0x14) = 0;
    uVar6 = *(undefined4 *)(puVar4 + -2);
    *(undefined4 *)(puVar4 + -2) = 0;
    *puVar4 = uVar9;
    puVar4[1] = 0;
    puVar4[1] = uVar13;
    *(undefined4 *)(puVar4 + 2) = uVar6;
    puVar4[3] = puVar4[-1];
    puVar4[-1] = 0;
    lVar11 = param_1[1];
    iVar1 = (int)lVar11 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar2 = (long)(int)param_2 + 1;
      iVar3 = (int)lVar11 + ~param_2;
      iVar1 = iVar1 - (int)lVar2;
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
      FUN_00da73e0(*param_1 + lVar2 * 0x20,*param_1 + (long)(int)param_2 * 0x20,iVar3);
    }
    lVar11 = *param_1;
    puVar4 = (undefined8 *)(lVar11 + (long)(int)param_2 * 0x20);
    pvVar10 = (void *)*puVar4;
    *puVar4 = uVar7;
    puVar4[1] = uVar12;
    if (*(int *)((long)puVar4 + 0xc) != 0) {
      memset(pvVar10,0,(long)*(int *)((long)puVar4 + 0xc) << 2);
    }
    if (pvVar10 != (void *)0x0) {
      operator_delete__(pvVar10);
    }
    lVar11 = lVar11 + (long)(int)param_2 * 0x20;
    iVar1 = *(int *)(lVar11 + 0x10);
    *(undefined4 *)(lVar11 + 0x10) = uVar5;
    pvVar10 = *(void **)(lVar11 + 0x18);
    *(undefined8 *)(lVar11 + 0x18) = uVar8;
    if (iVar1 != 0) {
      memset(pvVar10,0,(long)iVar1);
    }
    if (pvVar10 != (void *)0x0) {
      operator_delete__(pvVar10);
    }
  }
  return;
}


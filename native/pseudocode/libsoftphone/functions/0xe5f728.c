// rea decompile_all
// name: FUN_00e5f728
// address: 0xe5f728
// body: available
// range: 0xe5f728-0xe5f8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e5f8d4) */
/* WARNING: Removing unreachable block (ram,0x00e5f8e4) */

void FUN_00e5f728(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *__s;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    uVar7 = *param_4;
    puVar6 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x28);
    puVar6[1] = param_4[1];
    *puVar6 = uVar7;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[2] = param_4[2];
    param_4[2] = 0;
    *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(param_4 + 3);
    *(undefined4 *)(param_4 + 3) = 0;
    uVar3 = *(undefined4 *)((long)puVar6 + 0x1c);
    *(undefined4 *)((long)puVar6 + 0x1c) = *(undefined4 *)((long)param_4 + 0x1c);
    *(undefined4 *)((long)param_4 + 0x1c) = uVar3;
    *(undefined2 *)(puVar6 + 4) = *(undefined2 *)(param_4 + 4);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar7 = param_4[2];
    uVar9 = param_4[3];
    param_4[2] = 0;
    param_4[3] = 0;
    uVar11 = param_4[1];
    uVar10 = *param_4;
    puVar6 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x28);
    uVar4 = *(undefined2 *)(param_4 + 4);
    uVar8 = puVar6[-3];
    puVar6[-3] = 0;
    uVar12 = puVar6[-2];
    *(undefined4 *)(puVar6 + -2) = 0;
    *(undefined4 *)((long)puVar6 + -0xc) = 0;
    puVar6[2] = uVar8;
    puVar6[3] = 0;
    puVar6[1] = puVar6[-4];
    *puVar6 = puVar6[-5];
    puVar6[3] = uVar12;
    *(undefined2 *)(puVar6 + 4) = *(undefined2 *)(puVar6 + -1);
    lVar5 = param_1[1];
    iVar1 = (int)lVar5 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar5 + ~param_2;
      lVar5 = *param_1 + (long)(int)param_2 * 0x28;
      iVar1 = ~param_2 + iVar1;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      FUN_00e5f8fc(lVar5 + 0x28,lVar5,iVar2);
    }
    lVar5 = *param_1;
    puVar6 = (undefined8 *)(lVar5 + (long)(int)param_2 * 0x28);
    __s = (void *)puVar6[2];
    puVar6[1] = uVar11;
    *puVar6 = uVar10;
    puVar6[2] = uVar7;
    puVar6[3] = uVar9;
    if (*(int *)((long)puVar6 + 0x1c) != 0) {
      memset(__s,0,(long)*(int *)((long)puVar6 + 0x1c));
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    *(undefined2 *)(lVar5 + (long)(int)param_2 * 0x28 + 0x20) = uVar4;
  }
  return;
}


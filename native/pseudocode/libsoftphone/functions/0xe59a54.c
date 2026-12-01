// rea decompile_all
// name: FUN_00e59a54
// address: 0xe59a54
// body: available
// range: 0xe59a54-0xe59b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e59a54(long *param_1,int *param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *__s;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint uVar9;
  void *pvVar10;
  int local_40 [2];
  undefined8 local_38;
  
  uVar3 = *(uint *)(param_1 + 1);
  local_40[0] = *param_2;
  if ((int)uVar3 < 1) {
    uVar7 = 0;
    if (uVar3 == 0) goto LAB_00e59b44;
  }
  else {
    uVar7 = 0;
    uVar9 = uVar3;
    do {
      uVar5 = uVar9 >> 1;
      uVar6 = (uint)uVar7;
      uVar1 = uVar5 + uVar6;
      iVar4 = *(int *)(*param_1 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)
                      );
      if (iVar4 < local_40[0]) {
        uVar6 = uVar1 + 1;
      }
      uVar7 = (ulong)uVar6;
      uVar9 = uVar9 + ~uVar5;
      if (local_40[0] <= iVar4) {
        uVar9 = uVar5;
      }
    } while (0 < (int)uVar9);
    if (uVar6 == uVar3) goto LAB_00e59b44;
  }
  if (*(int *)(*param_1 + (-(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4)) == local_40[0]) {
    lVar2 = *param_1 + (long)(int)uVar7 * 0x10;
    uVar8 = *param_3;
    pvVar10 = *(void **)(lVar2 + 8);
    *param_3 = 0;
    *(undefined8 *)(lVar2 + 8) = uVar8;
    if (pvVar10 == (void *)0x0) {
      return param_1;
    }
    FUN_00e5f458((long)pvVar10 + 0x60);
    *(undefined4 *)((long)pvVar10 + 0x50) = 0;
    __s = *(void **)((long)pvVar10 + 0x48);
    if (*(int *)((long)pvVar10 + 0x54) != 0) {
      memset(__s,0,(long)*(int *)((long)pvVar10 + 0x54));
      __s = *(void **)((long)pvVar10 + 0x48);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    *(undefined8 *)((long)pvVar10 + 0x1c) = 0;
    *(undefined8 *)((long)pvVar10 + 0x14) = 0;
    *(undefined4 *)((long)pvVar10 + 0x24) = 0;
    operator_delete(pvVar10);
    return param_1;
  }
LAB_00e59b44:
  local_38 = *param_3;
  FUN_00e5edcc(param_1,uVar7,0,local_40);
  *param_3 = 0;
  return param_1;
}


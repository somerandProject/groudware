// rea decompile_all
// name: FUN_00f64e34
// address: 0xf64e34
// body: available
// range: 0xf64e34-0xf65047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f64e34(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  size_t __nmemb;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  
  lVar8 = *(long *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x18) = 0;
  uVar10 = *(ulong *)(lVar8 + 0x10);
  *(bool *)(param_1 + 0x19) = 1 < uVar10;
  if (uVar10 == 0) {
    __nmemb = 0;
  }
  else {
    uVar10 = 0;
    do {
      plVar7 = *(long **)(*(long *)(lVar8 + 8) + uVar10 * 8);
      if (param_2 == 0) {
        bVar3 = (**(code **)(*plVar7 + 0x20))();
      }
      else {
        bVar3 = (**(code **)(*plVar7 + 0x38))(plVar7,param_2);
      }
      *(byte *)(param_1 + 0x19) = bVar3 & 1;
      if ((bVar3 & 1) == 0) {
        return false;
      }
      lVar8 = *(long *)(param_1 + 0x10);
      uVar10 = uVar10 + 1;
      __nmemb = *(ulong *)(lVar8 + 0x10);
    } while (uVar10 < __nmemb);
  }
  qsort(*(void **)(lVar8 + 8),__nmemb,8,FUN_00f65198);
  if (*(char *)(param_1 + 0x19) != '\0') {
    puVar9 = *(undefined8 **)(*(long *)(param_1 + 0x10) + 8);
    plVar7 = (long *)*puVar9;
    plVar14 = (long *)puVar9[*(long *)(*(long *)(param_1 + 0x10) + 0x10) + -1];
    iVar4 = (**(code **)(*plVar7 + 0x28))(plVar7);
    iVar5 = (**(code **)(*plVar14 + 0x28))(plVar14);
    *(int *)(param_1 + 0x20) = iVar5;
    if (iVar4 < iVar5) {
      lVar8 = 0;
      iVar4 = 0;
      do {
        bVar3 = (**(code **)(*plVar7 + 0x38))(plVar7,iVar5);
        *(byte *)(param_1 + 0x19) = bVar3 & 1;
        if ((bVar3 & 1) == 0) break;
        iVar1 = 0;
        if (*(long *)(*(long *)(param_1 + 0x10) + 0x10) + -1 != lVar8) {
          iVar1 = iVar4 + 1;
        }
        plVar14 = *(long **)(*(long *)(*(long *)(param_1 + 0x10) + 8) + (long)iVar1 * 8);
        lVar8 = (long)iVar1;
        iVar6 = (**(code **)(*plVar14 + 0x28))(plVar14);
        iVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
        *(int *)(param_1 + 0x20) = iVar5;
        plVar7 = plVar14;
        iVar4 = iVar1;
      } while (iVar6 < iVar5);
    }
  }
  uVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0x10) - 2;
  if (1 < (int)uVar2) {
    puVar9 = *(undefined8 **)(*(long *)(param_1 + 0x10) + 8);
    uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    uVar12 = *puVar9;
    *puVar9 = *(undefined8 *)((long)puVar9 + uVar10);
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x10) + 8) + uVar10) = uVar12;
    if (3 < uVar2) {
      uVar11 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      uVar10 = 1;
      do {
        uVar11 = uVar11 - 8;
        lVar13 = uVar10 * 8;
        uVar10 = uVar10 + 1;
        lVar8 = *(long *)(*(long *)(param_1 + 0x10) + 8);
        uVar12 = *(undefined8 *)(lVar8 + lVar13);
        *(undefined8 *)(lVar8 + lVar13) = *(undefined8 *)(lVar8 + uVar11);
        *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x10) + 8) + uVar11) = uVar12;
      } while (uVar10 < uVar2 >> 1);
    }
  }
  return *(char *)(param_1 + 0x19) != '\0';
}


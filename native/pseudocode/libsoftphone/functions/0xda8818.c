// rea decompile_all
// name: FUN_00da8818
// address: 0xda8818
// body: available
// range: 0xda8818-0xda893b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00da8818(long *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  void *__s;
  long lVar11;
  ulong uVar12;
  
  if ((int)param_1[1] == 0) {
    iVar10 = 0;
  }
  else {
    lVar11 = 0;
    uVar12 = 0;
    iVar10 = 0;
    do {
      lVar7 = *param_1;
      iVar4 = *(int *)(lVar7 + lVar11 + 8);
      if (iVar4 == 9) {
        plVar8 = *(long **)(lVar7 + lVar11);
        plVar9 = (long *)*param_2;
        if (((*plVar8 != *plVar9 || plVar8[1] != plVar9[1]) ||
            (plVar8[2] != plVar9[2] || plVar8[3] != plVar9[3])) || (int)plVar8[4] != (int)plVar9[4])
        goto LAB_00da88c4;
      }
      else {
LAB_00da88c4:
        iVar1 = iVar10 + 1;
        uVar6 = (ulong)iVar10;
        iVar10 = iVar1;
        if (uVar12 != uVar6) {
          puVar2 = (undefined8 *)(lVar7 + uVar6 * 0x10);
          puVar3 = (undefined8 *)(lVar7 + lVar11);
          *(int *)(puVar2 + 1) = iVar4;
          uVar5 = *(undefined4 *)((long)puVar3 + 0xc);
          __s = (void *)*puVar2;
          iVar4 = *(int *)((long)puVar2 + 0xc);
          *puVar2 = *puVar3;
          *(undefined4 *)((long)puVar2 + 0xc) = uVar5;
          *puVar3 = 0;
          puVar3[1] = 0;
          if (iVar4 != 0) {
            memset(__s,0,(long)iVar4 << 2);
          }
          if (__s != (void *)0x0) {
            operator_delete__(__s);
          }
        }
      }
      uVar12 = uVar12 + 1;
      lVar11 = lVar11 + 0x10;
    } while (uVar12 != *(uint *)(param_1 + 1));
  }
  return iVar10;
}


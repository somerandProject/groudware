// rea decompile_all
// name: FUN_0102edf4
// address: 0x102edf4
// body: available
// range: 0x102edf4-0x102f073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102edf4(long *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  long lVar12;
  
  plVar11 = (long *)param_1[0x37];
  if (plVar11 != (long *)0x0) {
    lVar9 = param_1[2];
    lVar12 = *param_1;
    do {
      lVar5 = plVar11[2];
      iVar3 = *(int *)((long)plVar11 + 0x14);
      lVar7 = *(long *)(lVar12 + 0x20);
      if (*(char *)((long)param_1 + 0x1f) == '\0') {
        iVar10 = *(int *)((long)param_1 + 0x54) + 1;
        *(int *)((long)param_1 + 0x54) = iVar10;
      }
      else {
        bVar1 = *(char *)((long)param_1 + 0x1f) - 1;
        *(byte *)((long)param_1 + 0x1f) = bVar1;
        iVar10 = *(int *)((long)param_1 + (ulong)bVar1 * 4 + 0x24);
      }
      FUN_0100a8b0(param_1,0,(long)(int)lVar5,
                   *(undefined8 *)(*(long *)(lVar7 + (long)(int)lVar5 * 0x20 + 0x18) + 0x68),0x37);
      iVar2 = iVar3 + 1;
      uVar6 = FUN_00ff4408(lVar9,0x4d,iVar2,0,0);
      FUN_00ff4408(lVar9,0x4a,0,iVar2,0);
      uVar4 = *(uint *)(lVar9 + 0x3c);
      if (uVar6 < uVar4) {
        *(uint *)(*(long *)(lVar9 + 8) + (ulong)uVar6 * 0x18 + 8) = uVar4;
      }
      *(uint *)(*(long *)(lVar9 + 0x30) + 100) = uVar4 - 1;
      FUN_00ff4408(lVar9,0x31,iVar3 + -1,2,iVar10);
      FUN_00ff4408(lVar9,0x4b,0,iVar10,iVar2);
      if (*(long *)(lVar9 + 8) != 0) {
        *(undefined1 *)(*(long *)(lVar9 + 8) + (long)*(int *)(lVar9 + 0x3c) * 0x18 + -0x15) = 8;
      }
      FUN_00ff4408(lVar9,0x3d,0,0,0);
      if (iVar10 != 0) {
        bVar1 = *(byte *)((long)param_1 + 0x1f);
        if (bVar1 < 8) {
          plVar8 = param_1 + 0x11;
          if ((((((*(int *)((long)param_1 + 0x94) == iVar10) ||
                 (plVar8 = (long *)((long)param_1 + 0x9c), (int)param_1[0x15] == iVar10)) ||
                (plVar8 = param_1 + 0x16, *(int *)((long)param_1 + 0xbc) == iVar10)) ||
               ((plVar8 = (long *)((long)param_1 + 0xc4), (int)param_1[0x1a] == iVar10 ||
                (plVar8 = param_1 + 0x1b, *(int *)((long)param_1 + 0xe4) == iVar10)))) ||
              ((plVar8 = (long *)((long)param_1 + 0xec), (int)param_1[0x1f] == iVar10 ||
               ((plVar8 = param_1 + 0x20, *(int *)((long)param_1 + 0x10c) == iVar10 ||
                (plVar8 = (long *)((long)param_1 + 0x114), (int)param_1[0x24] == iVar10)))))) ||
             ((plVar8 = param_1 + 0x25, *(int *)((long)param_1 + 0x134) == iVar10 ||
              (plVar8 = (long *)((long)param_1 + 0x13c), (int)param_1[0x29] == iVar10)))) {
            *(undefined1 *)((long)plVar8 + 6) = 1;
          }
          else {
            *(byte *)((long)param_1 + 0x1f) = bVar1 + 1;
            *(int *)((long)param_1 + (ulong)bVar1 * 4 + 0x24) = iVar10;
          }
        }
      }
      plVar11 = (long *)*plVar11;
    } while (plVar11 != (long *)0x0);
  }
  return;
}


// rea decompile_all
// name: FUN_00b8e668
// address: 0xb8e668
// body: available
// range: 0xb8e668-0xb8e78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b8e668(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined8 local_58;
  
  uVar4 = *(uint *)(param_1 + 1);
  uVar12 = (ulong)uVar4;
  puVar13 = (undefined8 *)*param_1;
  local_58 = param_2;
  if (uVar4 == 0) {
    iVar14 = 0;
  }
  else {
    iVar14 = 0;
    puVar10 = puVar13;
    do {
      uVar8 = FUN_00b8e790(&local_58,puVar10);
      if ((uVar8 & 1) != 0) {
        puVar1 = puVar13 + (long)iVar14 * 2;
        iVar14 = iVar14 + 1;
        uVar2 = *puVar10;
        uVar3 = puVar10[1];
        *puVar10 = 0;
        puVar10[1] = 0;
        plVar11 = (long *)puVar1[1];
        *puVar1 = uVar2;
        puVar1[1] = uVar3;
        if ((plVar11 != (long *)0x0) &&
           (iVar6 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc), iVar6 == 1)) {
          (**(code **)(*plVar11 + 8))(plVar11);
        }
      }
      puVar10 = puVar10 + 2;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  if (uVar4 - iVar14 != 0) {
    iVar6 = iVar14 - uVar4;
    do {
      lVar9 = (long)(int)param_1[1] + -1;
      *(int *)(param_1 + 1) = (int)lVar9;
      plVar11 = *(long **)(*param_1 + lVar9 * 0x10 + 8);
      if ((plVar11 != (long *)0x0) &&
         (iVar7 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc), iVar7 == 1)) {
        (**(code **)(*plVar11 + 8))(plVar11);
      }
      bVar5 = iVar6 != -1;
      iVar6 = iVar6 + 1;
    } while (bVar5);
  }
  return uVar4 - iVar14;
}


// rea decompile_all
// name: FUN_00c9c820
// address: 0xc9c820
// body: available
// range: 0xc9c820-0xc9ca07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00c9c820(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long local_40;
  long *local_38;
  
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x67c8) + 0x18))
            (&local_40,*(long *)(DAT_014693a0 + 0x130) + 0x67c8);
  iVar6 = FUN_009cbc30(&local_40);
  if (iVar6 == 0) {
    local_40 = 0;
    local_38 = (long *)0x0;
    uVar4 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
    puVar8 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
    plVar3 = local_38;
    if (uVar4 == 0) {
      uVar10 = 0;
LAB_00c9c918:
      uVar9 = (uint)uVar10;
      if ((uVar9 != uVar4) && (puVar8 != (undefined8 *)0x0)) {
        plVar3 = (long *)puVar8[(long)(int)uVar9 * 3 + 2];
        lVar2 = 0;
        if (puVar8[(long)(int)uVar9 * 3 + 1] != 0) {
          lVar2 = puVar8[(long)(int)uVar9 * 3 + 1] + -8;
        }
        if (plVar3 == (long *)0x0) {
          local_38 = (long *)0x0;
          local_40 = lVar2;
          plVar3 = local_38;
        }
        else {
          FUN_013a0a00(1,plVar3 + 1);
          plVar5 = local_38;
          local_40 = lVar2;
          if ((local_38 != (long *)0x0) &&
             (plVar1 = local_38 + 1, local_38 = plVar3, iVar6 = FUN_013a0a00(0xffffffff,plVar1),
             plVar3 = local_38, iVar6 == 1)) {
                    /* try { // try from 00c9c974 to 00c9c97b has its CatchHandler @ 00c9ca08 */
            (**(code **)(*plVar5 + 0x10))(plVar5);
            iVar6 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
            plVar3 = local_38;
            if (iVar6 == 1) {
              (**(code **)(*plVar5 + 8))(plVar5);
              plVar3 = local_38;
            }
          }
        }
      }
    }
    else {
      uVar10 = 0;
      puVar11 = puVar8;
      do {
        if ((undefined *)*puVar11 == &DAT_002d583b) goto LAB_00c9c918;
        uVar10 = uVar10 + 1;
        puVar11 = puVar11 + 3;
      } while (uVar4 != uVar10);
    }
    local_38 = plVar3;
                    /* try { // try from 00c9c9ac to 00c9c9af has its CatchHandler @ 00c9ca10 */
    iVar6 = FUN_0071fd78(local_40);
    plVar3 = local_38;
    if ((local_38 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,local_38 + 1), iVar7 == 1)) {
                    /* try { // try from 00c9c9d8 to 00c9c9df has its CatchHandler @ 00c9ca0c */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar7 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar7 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  if (iVar6 < 32000) {
    if (iVar6 == 8000) {
      return 8000;
    }
    if (iVar6 == 16000) {
      return 16000;
    }
  }
  else {
    if (iVar6 == 32000) {
      return 32000;
    }
    if (iVar6 == 48000) {
      return 48000;
    }
  }
  return 16000;
}


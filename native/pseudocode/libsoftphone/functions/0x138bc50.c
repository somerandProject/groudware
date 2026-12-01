// rea decompile_all
// name: FUN_0138bc50
// address: 0x138bc50
// body: available
// range: 0x138bc50-0x138bd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138bd6c to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0138bc50(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  void *pvVar8;
  
  pbVar2 = (byte *)*param_1;
  if ((pbVar2 != (byte *)param_1[1]) && (*pbVar2 == 0x44)) {
    pbVar1 = pbVar2 + 1;
    *param_1 = (long)pbVar1;
    if ((pbVar1 != (byte *)param_1[1]) && ((*pbVar1 | 0x20) == 0x74)) {
      *param_1 = (long)(pbVar2 + 2);
      lVar4 = FUN_0138c668(param_1);
      if (lVar4 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar3 = (char *)*param_1;
      if ((pcVar3 != (char *)param_1[1]) && (*pcVar3 == 'E')) {
        pvVar8 = (void *)param_1[0x266];
        lVar7 = *(long *)((long)pvVar8 + 8);
        *param_1 = (long)(pcVar3 + 1);
        puVar5 = pvVar8;
        if (lVar7 - 0xfb0U < 0xfffffffffffff00f || lVar7 == -0x41) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar7 = 0;
          *puVar5 = pvVar8;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar7 + 0x40;
        puVar6 = (undefined8 *)((long)puVar5 + lVar7 + 0x10);
        *puVar6 = &PTR_LAB_014042a0;
        *(long *)((long)puVar5 + lVar7 + 0x30) = lVar4;
        *(undefined **)((long)puVar5 + lVar7 + 0x38) = &DAT_002bf2eb;
        *(undefined4 *)((long)puVar5 + lVar7 + 0x18) = 0x1010134;
        *(char **)((long)puVar5 + lVar7 + 0x20) = "decltype(";
        *(char **)((long)puVar5 + lVar7 + 0x28) = "";
        *(undefined **)((long)puVar5 + lVar7 + 0x40) = &DAT_002bf2ec;
        return puVar6;
      }
    }
  }
  return (undefined8 *)0x0;
}


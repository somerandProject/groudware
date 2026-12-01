// rea decompile_all
// name: FUN_013994b8
// address: 0x13994b8
// body: available
// range: 0x13994b8-0x13995fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1399538 to 0x1389784 FUN_01389784 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13995f8 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_013994b8(long *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  char *pcVar8;
  void *pvVar9;
  
  pcVar1 = (char *)*param_1;
  if (((ulong)(param_1[1] - (long)pcVar1) < 2) || (*pcVar1 != 'T')) {
LAB_0139951c:
    puVar6 = (undefined8 *)FUN_01389784(param_1,0);
    return puVar6;
  }
  cVar2 = pcVar1[1];
  if (cVar2 == 'e') {
    pcVar7 = "enum";
    pcVar8 = "";
  }
  else if (cVar2 == 's') {
    pcVar7 = "struct";
    pcVar8 = "";
  }
  else {
    if (cVar2 != 'u') goto LAB_0139951c;
    pcVar7 = "union";
    pcVar8 = "";
  }
  *param_1 = (long)(pcVar1 + 2);
  puVar3 = (undefined8 *)FUN_01389784(param_1,0);
  puVar6 = puVar3;
  if ((puVar3 != (undefined8 *)0x0) && (pcVar7 != pcVar8)) {
    pvVar9 = (void *)param_1[0x266];
    lVar5 = *(long *)((long)pvVar9 + 8);
    puVar4 = pvVar9;
    if (lVar5 - 0xfc0U < 0xfffffffffffff00f || lVar5 == -0x31) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar5 = 0;
      *puVar4 = pvVar9;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar5 + 0x30;
    puVar6 = (undefined8 *)((long)puVar4 + lVar5 + 0x10);
    *puVar6 = &PTR_LAB_01404fc0;
    *(char **)((long)puVar4 + lVar5 + 0x28) = pcVar8;
    *(undefined8 **)((long)puVar4 + lVar5 + 0x30) = puVar3;
    *(undefined4 *)((long)puVar4 + lVar5 + 0x18) = 0x1010106;
    *(char **)((long)puVar4 + lVar5 + 0x20) = pcVar7;
  }
  return puVar6;
}


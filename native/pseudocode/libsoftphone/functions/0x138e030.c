// rea decompile_all
// name: FUN_0138e030
// address: 0x138e030
// body: available
// range: 0x138e030-0x138e313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138e310 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0138e030(long *param_1)

{
  char *pcVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  void *pvVar10;
  
  pcVar1 = (char *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((ulong)((long)pbVar2 - (long)pcVar1) < 2) {
    return (undefined8 *)0x0;
  }
  if (*pcVar1 != 'f') {
    return (undefined8 *)0x0;
  }
  if (pcVar1[1] == 'p') {
    pbVar9 = (byte *)(pcVar1 + 2);
    *param_1 = (long)pbVar9;
    if (pbVar9 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (*pbVar9 == 0x72) {
      pbVar9 = (byte *)(pcVar1 + 3);
      *param_1 = (long)pbVar9;
    }
    if (pbVar9 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (*pbVar9 == 0x56) {
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
    }
    if (pbVar9 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (*pbVar9 == 0x4b) {
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
    }
    if (pbVar2 == pbVar9) {
      return (undefined8 *)0x0;
    }
    pbVar6 = pbVar9;
    if (*pbVar9 - 0x3a < 0xfffffff6) {
      pbVar9 = (byte *)0x0;
      pbVar7 = (byte *)0x0;
    }
    else {
      do {
        pbVar6 = pbVar6 + 1;
        *param_1 = (long)pbVar6;
        pbVar7 = pbVar2;
        if (pbVar6 == pbVar2) break;
        pbVar7 = pbVar6;
      } while (0xfffffff5 < *pbVar6 - 0x3a);
    }
  }
  else {
    if (*pcVar1 != 'f') {
      return (undefined8 *)0x0;
    }
    if (pcVar1[1] != 'L') {
      return (undefined8 *)0x0;
    }
    pbVar9 = (byte *)(pcVar1 + 2);
    *param_1 = (long)pbVar9;
    if (pbVar2 == pbVar9) {
      return (undefined8 *)0x0;
    }
    if (*pbVar9 - 0x3a < 0xfffffff6) {
      return (undefined8 *)0x0;
    }
    pbVar6 = (byte *)(pcVar1 + 5);
    do {
      pbVar8 = pbVar6;
      pbVar7 = pbVar8 + -2;
      *param_1 = (long)pbVar7;
      if (pbVar7 == pbVar2) {
        pbVar6 = pbVar2;
        goto LAB_0138e194;
      }
      pbVar6 = pbVar8 + 1;
    } while (0xfffffff5 < pbVar8[-2] - 0x3a);
    pbVar6 = pbVar8 + -2;
LAB_0138e194:
    if (pbVar9 == pbVar6) {
      return (undefined8 *)0x0;
    }
    if (pbVar7 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (pbVar8[-2] != 0x70) {
      return (undefined8 *)0x0;
    }
    pbVar9 = pbVar8 + -1;
    *param_1 = (long)pbVar9;
    if (pbVar9 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (*pbVar9 == 0x72) {
      *param_1 = (long)pbVar8;
      pbVar9 = pbVar8;
    }
    if (pbVar9 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (*pbVar9 == 0x56) {
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
    }
    if (pbVar9 == pbVar2) {
      return (undefined8 *)0x0;
    }
    if (*pbVar9 == 0x4b) {
      pbVar9 = pbVar9 + 1;
      *param_1 = (long)pbVar9;
    }
    if (pbVar2 == pbVar9) {
      return (undefined8 *)0x0;
    }
    pbVar6 = pbVar9;
    if (*pbVar9 - 0x3a < 0xfffffff6) {
      pbVar9 = (byte *)0x0;
      pbVar7 = (byte *)0x0;
    }
    else {
      do {
        pbVar6 = pbVar6 + 1;
        *param_1 = (long)pbVar6;
        pbVar7 = pbVar2;
        if (pbVar6 == pbVar2) break;
        pbVar7 = pbVar6;
      } while (0xfffffff5 < *pbVar6 - 0x3a);
    }
  }
  if ((pbVar6 == pbVar2) || (*pbVar6 != 0x5f)) {
    return (undefined8 *)0x0;
  }
  pvVar10 = (void *)param_1[0x266];
  lVar5 = *(long *)((long)pvVar10 + 8);
  *param_1 = (long)(pbVar6 + 1);
  puVar3 = pvVar10;
  if (lVar5 - 0xfd0U < 0xfffffffffffff00f || lVar5 == -0x21) {
    puVar3 = malloc(0x1000);
    if (puVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    *puVar3 = pvVar10;
    puVar3[1] = 0;
    lVar5 = 0;
    param_1[0x266] = (long)puVar3;
  }
  *(long *)((long)puVar3 + 8) = lVar5 + 0x20;
  puVar4 = (undefined8 *)((long)puVar3 + lVar5 + 0x10);
  *puVar4 = &PTR_LAB_01403970;
  *(undefined4 *)((long)puVar3 + lVar5 + 0x18) = 0x101013b;
  *(byte **)((long)puVar3 + lVar5 + 0x20) = pbVar9;
  *(byte **)((long)puVar3 + lVar5 + 0x28) = pbVar7;
  return puVar4;
}


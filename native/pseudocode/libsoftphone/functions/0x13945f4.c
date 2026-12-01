// rea decompile_all
// name: FUN_013945f4
// address: 0x13945f4
// body: available
// range: 0x13945f4-0x13947db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1394698 to 0x1394524 FUN_01394524 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13947d8 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_013945f4(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  void *pvVar8;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((pbVar2 != pbVar1) && (0xfffffff5 < *pbVar1 - 0x3a)) {
    puVar4 = (undefined8 *)FUN_01394524(param_1);
    return puVar4;
  }
  if (1 < (ulong)((long)pbVar2 - (long)pbVar1)) {
    if (*pbVar1 == 0x6f) {
      if (pbVar1[1] == 0x6e) {
        *param_1 = (long)(pbVar1 + 2);
      }
    }
    else if ((*pbVar1 == 100) && (pbVar1[1] == 0x6e)) {
      pbVar1 = pbVar1 + 2;
      *param_1 = (long)pbVar1;
      if ((pbVar2 == pbVar1) || (*pbVar1 - 0x3a < 0xfffffff6)) {
        lVar3 = FUN_01394464(param_1);
      }
      else {
        lVar3 = FUN_01394524(param_1);
      }
      if (lVar3 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar8 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar8 + 8);
      puVar4 = pvVar8;
      if (0xfffffffffffff00e < lVar6 - 0xfd0U && lVar6 != -0x21) {
LAB_01394790:
        *(long *)((long)puVar4 + 8) = lVar6 + 0x20;
        puVar7 = (undefined8 *)((long)puVar4 + lVar6 + 0x10);
        *puVar7 = &PTR_LAB_01403dd0;
        *(undefined4 *)((long)puVar4 + lVar6 + 0x18) = 0x101012b;
        *(long *)((long)puVar4 + lVar6 + 0x20) = lVar3;
        return puVar7;
      }
      puVar4 = malloc(0x1000);
      if (puVar4 != (void *)0x0) {
        lVar6 = 0;
        *puVar4 = pvVar8;
        puVar4[1] = 0;
        param_1[0x266] = (long)puVar4;
        goto LAB_01394790;
      }
      goto LAB_013947d8;
    }
  }
  puVar4 = (undefined8 *)FUN_01394b5c(param_1,0);
  if (puVar4 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if ((char *)param_1[1] == (char *)*param_1) {
    return puVar4;
  }
  if (*(char *)*param_1 != 'I') {
    return puVar4;
  }
  lVar3 = FUN_0138b3c8(param_1,0);
  if (lVar3 == 0) {
    return (undefined8 *)0x0;
  }
  pvVar8 = (void *)param_1[0x266];
  lVar6 = *(long *)((long)pvVar8 + 8);
  puVar7 = pvVar8;
  if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
    puVar7 = malloc(0x1000);
    if (puVar7 == (void *)0x0) {
LAB_013947d8:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar6 = 0;
    *puVar7 = pvVar8;
    puVar7[1] = 0;
    param_1[0x266] = (long)puVar7;
  }
  *(long *)((long)puVar7 + 8) = lVar6 + 0x20;
  puVar5 = (undefined8 *)((long)puVar7 + lVar6 + 0x10);
  *puVar5 = &PTR_LAB_014048c0;
  *(undefined8 **)((long)puVar7 + lVar6 + 0x20) = puVar4;
  *(long *)((long)puVar7 + lVar6 + 0x28) = lVar3;
  *(undefined4 *)((long)puVar7 + lVar6 + 0x18) = 0x1010125;
  return puVar5;
}


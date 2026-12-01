// rea decompile_all
// name: FUN_0139042c
// address: 0x139042c
// body: available
// range: 0x139042c-0x1390587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1390584 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0139042c(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  void *pvVar8;
  
  pbVar6 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  pbVar5 = pbVar6;
  if ((pbVar6 != pbVar1) && (*pbVar6 == 0x6e)) {
    pbVar5 = pbVar6 + 1;
    *param_1 = (long)pbVar5;
  }
  if (pbVar1 == pbVar5) {
    pbVar6 = (byte *)0x0;
    pbVar7 = (byte *)0x0;
    pbVar5 = pbVar1;
  }
  else if (*pbVar5 - 0x3a < 0xfffffff6) {
    pbVar6 = (byte *)0x0;
    pbVar7 = (byte *)0x0;
  }
  else {
    do {
      pbVar5 = pbVar5 + 1;
      *param_1 = (long)pbVar5;
      if (pbVar5 == pbVar1) {
        pbVar7 = pbVar1;
        goto LAB_013904e0;
      }
    } while (0xfffffff5 < *pbVar5 - 0x3a);
    pbVar7 = pbVar5;
  }
LAB_013904e0:
  puVar2 = (undefined8 *)0x0;
  if ((pbVar7 != pbVar6) && (pbVar5 != pbVar1)) {
    if (*pbVar5 == 0x45) {
      pvVar8 = (void *)param_1[0x266];
      lVar4 = *(long *)((long)pvVar8 + 8);
      *param_1 = (long)(pbVar5 + 1);
      puVar3 = pvVar8;
      if (lVar4 - 0xfc0U < 0xfffffffffffff00f || lVar4 == -0x31) {
        puVar3 = malloc(0x1000);
        if (puVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar4 = 0;
        *puVar3 = pvVar8;
        puVar3[1] = 0;
        param_1[0x266] = (long)puVar3;
      }
      *(long *)((long)puVar3 + 8) = lVar4 + 0x30;
      puVar2 = (undefined8 *)((long)puVar3 + lVar4 + 0x10);
      *puVar2 = &PTR_LAB_014032e0;
      *(undefined4 *)((long)puVar3 + lVar4 + 0x18) = 0x1010145;
      *(undefined8 *)((long)puVar3 + lVar4 + 0x20) = param_2;
      *(undefined8 *)((long)puVar3 + lVar4 + 0x28) = param_3;
      *(byte **)((long)puVar3 + lVar4 + 0x30) = pbVar6;
      *(byte **)((long)puVar3 + lVar4 + 0x38) = pbVar7;
    }
    else {
      puVar2 = (undefined8 *)0x0;
    }
  }
  return puVar2;
}


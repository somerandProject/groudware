// rea decompile_all
// name: FUN_00fd378c
// address: 0xfd378c
// body: available
// range: 0xfd378c-0xfd387f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd378c(undefined8 *param_1)

{
  ushort uVar1;
  short sVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  
  sVar2 = *(short *)((long)param_1 + 0x2e) + -1;
  *(short *)((long)param_1 + 0x2e) = sVar2;
  if (sVar2 != 0) {
    return;
  }
  plVar3 = (long *)param_1[6];
  uVar1 = *(ushort *)((long)param_1 + 0x2c);
  *(int *)(plVar3 + 3) = (int)plVar3[3] + -1;
  if ((uVar1 >> 1 & 1) == 0) {
    if ((char)plVar3[5] == '\0') {
      return;
    }
    if (*(int *)(param_1 + 5) == 1) {
      plVar3[9] = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x00fd37ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0141bcc8)(plVar3[8],*param_1,0);
    return;
  }
  puVar5 = (undefined8 *)param_1[8];
  if (puVar5 == (undefined8 *)0x0) {
    return;
  }
  puVar4 = (undefined8 *)plVar3[2];
  if (puVar4 == param_1) {
    puVar4 = puVar5;
    do {
      if ((*(ushort *)((long)puVar4 + 0x2c) >> 2 & 1) == 0) break;
      puVar4 = (undefined8 *)puVar4[8];
    } while (puVar4 != (undefined8 *)0x0);
    plVar3[2] = (long)puVar4;
  }
  lVar6 = param_1[7];
  if (lVar6 == 0) {
    plVar3[1] = (long)puVar5;
LAB_00fd3840:
    puVar5[7] = lVar6;
    lVar6 = *plVar3;
    param_1[7] = lVar6;
    param_1[8] = 0;
    if (lVar6 == 0) {
      plVar3[1] = (long)param_1;
      if ((char)plVar3[5] != '\0') {
        *(undefined1 *)((long)plVar3 + 0x29) = 1;
      }
      goto LAB_00fd386c;
    }
  }
  else {
    *(undefined8 **)(lVar6 + 0x40) = puVar5;
    puVar5 = (undefined8 *)param_1[8];
    if (puVar5 != (undefined8 *)0x0) goto LAB_00fd3840;
    *plVar3 = lVar6;
    param_1[7] = lVar6;
    param_1[8] = 0;
  }
  *(undefined8 **)(lVar6 + 0x40) = param_1;
LAB_00fd386c:
  *plVar3 = (long)param_1;
  if ((puVar4 == (undefined8 *)0x0) && ((uVar1 >> 2 & 1) == 0)) {
    plVar3[2] = (long)param_1;
    return;
  }
  return;
}


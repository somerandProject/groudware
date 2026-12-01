// rea decompile_all
// name: FUN_0120bcf8
// address: 0x120bcf8
// body: available
// range: 0x120bcf8-0x120bee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120bec4 to 0x120c190 FUN_0120c190 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0120bcf8(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  iVar3 = *(int *)(param_1 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_2;
  }
  if ((iVar3 == *(int *)(param_2 + 1)) &&
     (((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)) &&
      (uVar5 = FUN_0120bee4(param_1 + 2,param_2 + 2), (uVar5 & 1) != 0)))) {
    iVar3 = *(int *)(param_1 + 0xf);
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_1[0xe];
    }
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)param_2[0xe] != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)param_2[0xe];
    }
    if ((((iVar3 == *(int *)(param_2 + 0xf)) &&
         ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) &&
        ((param_1[0x10] == 0) == (param_2[0x10] == 0))) &&
       (((param_1[0x10] == 0 || (uVar5 = FUN_0120b43c(), (uVar5 & 1) != 0)) &&
        (iVar3 = *(int *)(param_1 + 0x12), iVar3 == *(int *)(param_2 + 0x12))))) {
      if (iVar3 != 0) {
        lVar7 = (long)iVar3 * 8 + -8;
        puVar9 = (undefined8 *)(param_1[0x11] + lVar7);
        puVar8 = (undefined8 *)(param_2[0x11] + lVar7);
        do {
          puVar10 = (undefined8 *)*puVar9;
          puVar11 = (undefined8 *)*puVar8;
          if ((puVar10 != (undefined8 *)0x0) == (puVar11 == (undefined8 *)0x0)) {
            return 0;
          }
          if (puVar10 != (undefined8 *)0x0) {
            iVar4 = *(int *)(puVar10 + 1);
            puVar1 = &DAT_002bc31a;
            if ((undefined4 *)*puVar10 != (undefined4 *)0x0) {
              puVar1 = (undefined4 *)*puVar10;
            }
            puVar2 = &DAT_002bc31a;
            if ((undefined4 *)*puVar11 != (undefined4 *)0x0) {
              puVar2 = (undefined4 *)*puVar11;
            }
            if (iVar4 != *(int *)(puVar11 + 1)) {
              return 0;
            }
            if ((iVar4 != 0) && (iVar4 = memcmp(puVar1,puVar2,(long)iVar4), iVar4 != 0)) {
              return 0;
            }
            iVar4 = *(int *)(puVar10 + 3);
            puVar1 = &DAT_002bc31a;
            if ((undefined4 *)puVar10[2] != (undefined4 *)0x0) {
              puVar1 = (undefined4 *)puVar10[2];
            }
            puVar2 = &DAT_002bc31a;
            if ((undefined4 *)puVar11[2] != (undefined4 *)0x0) {
              puVar2 = (undefined4 *)puVar11[2];
            }
            if (iVar4 != *(int *)(puVar11 + 3)) {
              return 0;
            }
            if ((iVar4 != 0) && (iVar4 = memcmp(puVar1,puVar2,(long)iVar4), iVar4 != 0)) {
              return 0;
            }
          }
          iVar3 = iVar3 + -1;
          puVar8 = puVar8 + -1;
          puVar9 = puVar9 + -1;
        } while (iVar3 != 0);
      }
      uVar5 = FUN_0120c060(param_1 + 0x13,param_2 + 0x13);
      if ((uVar5 & 1) != 0) {
        uVar6 = FUN_0120c190(param_1 + 0x26,param_2 + 0x26);
        return uVar6;
      }
    }
  }
  return 0;
}


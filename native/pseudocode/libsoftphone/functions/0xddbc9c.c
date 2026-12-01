// rea decompile_all
// name: FUN_00ddbc9c
// address: 0xddbc9c
// body: available
// range: 0xddbc9c-0xddc037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xddc024 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ddbc9c(long param_1)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  
  uVar7 = *(uint *)(param_1 + 0x6bc);
  iVar4 = *(int *)(param_1 + 0x6b8);
  iVar1 = (iVar4 - uVar7) + 0x80;
  iVar6 = (int)uVar7 % 0x80;
  iVar5 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar5 = iVar1;
  }
  uVar3 = uVar7;
  if (iVar5 == 0) {
    iVar4 = iVar4 + 1;
    *(int *)(param_1 + 0x6b8) = iVar4;
    if (iVar4 == 0x80) {
      uVar3 = uVar7 - 0x80;
      iVar4 = 0;
      uVar7 = uVar7 - 1;
      if (-1 < (int)uVar3) {
        uVar7 = uVar3;
      }
      *(undefined4 *)(param_1 + 0x6b8) = 0;
      iVar6 = uVar3 - (uVar7 & 0xffffff80);
    }
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x6c0) = "enteredState";
  uVar7 = uVar3 + 1;
  *(uint *)(param_1 + 0x6bc) = uVar7;
  if ((*(uint *)(param_1 + 0x100) < 8) &&
     ((1 << (ulong)(*(uint *)(param_1 + 0x100) & 0x1f) & 0xb8U) != 0)) {
    iVar6 = (int)uVar7 % 0x80;
    iVar1 = (iVar4 - uVar7) + 0x80;
    iVar5 = 0x80 - iVar6;
    if (iVar1 <= 0x80 - iVar6) {
      iVar5 = iVar1;
    }
    if ((iVar5 == 0) && (*(int *)(param_1 + 0x6b8) = iVar4 + 1, iVar4 + 1 == 0x80)) {
      uVar7 = uVar3 - 0x7f;
      *(undefined4 *)(param_1 + 0x6b8) = 0;
      if (-1 < (int)uVar7) {
        uVar3 = uVar7;
      }
      iVar6 = uVar7 - (uVar3 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar6 * 8 + 0x6c0) = "cancelTheirOfferChanged";
    *(uint *)(param_1 + 0x6bc) = uVar7 + 1;
    FUN_0109f158(param_1 + 800);
    uVar7 = *(uint *)(param_1 + 0x6bc);
    iVar1 = (*(int *)(param_1 + 0x6b8) - uVar7) + 0x80;
    iVar5 = (int)uVar7 % 0x80;
    iVar4 = 0x80 - iVar5;
    if (iVar1 <= 0x80 - iVar5) {
      iVar4 = iVar1;
    }
    uVar3 = uVar7;
    if ((iVar4 == 0) &&
       (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
      uVar3 = uVar7 - 0x80;
      *(undefined4 *)(param_1 + 0x6b8) = 0;
      uVar7 = uVar7 - 1;
      if (-1 < (int)uVar3) {
        uVar7 = uVar3;
      }
      iVar5 = uVar3 - (uVar7 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar5 * 8 + 0x6c0) = "cancelINFO";
    plVar2 = *(long **)(param_1 + 0x538);
    *(uint *)(param_1 + 0x6bc) = uVar3 + 1;
    if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ddbe70 to 00ddbe73 has its CatchHandler @ 00ddc03c */
      (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x510);
      *(undefined8 *)(param_1 + 0x538) = 0;
    }
    FUN_0109ef70(param_1 + 0x550);
    uVar7 = *(uint *)(param_1 + 0x6bc);
    iVar1 = (*(int *)(param_1 + 0x6b8) - uVar7) + 0x80;
    iVar5 = (int)uVar7 % 0x80;
    iVar4 = 0x80 - iVar5;
    if (iVar1 <= 0x80 - iVar5) {
      iVar4 = iVar1;
    }
    uVar3 = uVar7;
    if ((iVar4 == 0) &&
       (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
      uVar3 = uVar7 - 0x80;
      *(undefined4 *)(param_1 + 0x6b8) = 0;
      uVar7 = uVar7 - 1;
      if (-1 < (int)uVar3) {
        uVar7 = uVar3;
      }
      iVar5 = uVar3 - (uVar7 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar5 * 8 + 0x6c0) = "cancelNOTIFY";
    plVar2 = *(long **)(param_1 + 0x588);
    *(uint *)(param_1 + 0x6bc) = uVar3 + 1;
    if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ddbf24 to 00ddbf27 has its CatchHandler @ 00ddc038 */
      (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x560);
      *(undefined8 *)(param_1 + 0x588) = 0;
    }
    FUN_0109ef70(param_1 + 0x5a0);
    uVar7 = *(uint *)(param_1 + 0x6bc);
    iVar1 = (*(int *)(param_1 + 0x6b8) - uVar7) + 0x80;
    iVar5 = (int)uVar7 % 0x80;
    iVar4 = 0x80 - iVar5;
    if (iVar1 <= 0x80 - iVar5) {
      iVar4 = iVar1;
    }
    uVar3 = uVar7;
    if ((iVar4 == 0) &&
       (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
      uVar3 = uVar7 - 0x80;
      *(undefined4 *)(param_1 + 0x6b8) = 0;
      uVar7 = uVar7 - 1;
      if (-1 < (int)uVar3) {
        uVar7 = uVar3;
      }
      iVar5 = uVar3 - (uVar7 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar5 * 8 + 0x6c0) = "cancelTransferOffered";
    *(uint *)(param_1 + 0x6bc) = uVar3 + 1;
    FUN_0109f158(param_1 + 0x490);
    FUN_0109ef70(param_1 + 0x2d0);
    FUN_0109ef70(param_1 + 0x2e0);
    FUN_0109f158(param_1 + 0x338);
    FUN_0109ef70(param_1 + 0x350);
    FUN_0109ef70(param_1 + 0x6a8);
    if (((*(int *)(param_1 + 0x100) != 3) || (*(char *)(param_1 + 0x5c0) == '\0')) ||
       (*(long *)(param_1 + 0x5b0) == 0)) {
      pvVar8 = *(void **)(param_1 + 0x5c8);
      *(undefined8 *)(param_1 + 0x5c8) = 0;
      if (pvVar8 != (void *)0x0) {
        FUN_00e34318(pvVar8);
        operator_delete(pvVar8);
        return;
      }
    }
  }
  return;
}


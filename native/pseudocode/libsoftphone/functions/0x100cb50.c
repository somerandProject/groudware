// rea decompile_all
// name: FUN_0100cb50
// address: 0x100cb50
// body: available
// range: 0x100cb50-0x100cd13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100cc10 to 0xff4408 FUN_00ff4408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100cb50(long param_1,long param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  byte *pbVar10;
  long local_28;
  
  plVar7 = *(long **)(param_1 + 0x10);
  if ((*(byte *)(param_2 + 5) >> 2 & 1) != 0) {
    iVar3 = -*(int *)(param_2 + 8);
    if (param_3 == 0) {
      iVar3 = *(int *)(param_2 + 8);
    }
    FUN_00ff4408(plVar7,0x19,iVar3,param_4,0);
    return;
  }
  pbVar10 = *(byte **)(param_2 + 8);
  iVar3 = FUN_00fc7080(pbVar10,&local_28);
  if (iVar3 == 0) {
    if (param_3 == 0) goto LAB_0100cc2c;
  }
  else if ((param_3 == 0) || (iVar3 != 2)) {
    if (pbVar10 == (byte *)0x0) goto LAB_0100ccec;
    bVar2 = *pbVar10;
    pbVar5 = &DAT_002a68d6;
    cVar6 = '\0';
    if (bVar2 != 0) {
      if (bVar2 == 0x30) {
        bVar2 = pbVar10[1];
        if (bVar2 == 0) {
          pbVar5 = &DAT_002a68d7;
          cVar6 = '\0';
          goto LAB_0100ccc4;
        }
        if ((bVar2 & 0xdf) == 0x58) goto LAB_0100ccd4;
        pbVar5 = &DAT_002a68d7;
      }
      cVar6 = (&DAT_002fed8a)[bVar2];
    }
LAB_0100ccc4:
    if (cVar6 == (&DAT_002fed8a)[*pbVar5]) {
LAB_0100ccd4:
      FUN_00fbc9d8(param_1,"hex literal too big: %s",pbVar10);
      return;
    }
LAB_0100ccec:
    FUN_0100cd14(plVar7,pbVar10,param_3,param_4);
    return;
  }
  lVar1 = -0x8000000000000000;
  if (iVar3 != 2) {
    lVar1 = -local_28;
  }
  local_28 = lVar1;
LAB_0100cc2c:
  lVar4 = FUN_010107f8(plVar7,&local_28);
  iVar3 = FUN_00ff4408(plVar7,0x1a,0,param_4,0);
  lVar1 = *plVar7;
  if ((plVar7[1] == 0) || (*(char *)(lVar1 + 0x51) != '\0')) {
    if (lVar4 != 0) {
      FUN_00faf0e0(lVar1,lVar4);
    }
  }
  else {
    if (iVar3 < 0) {
      iVar3 = *(int *)((long)plVar7 + 0x3c) + -1;
    }
    lVar8 = plVar7[1] + (long)iVar3 * 0x18;
    pcVar9 = (char *)(lVar8 + 1);
    plVar7 = (long *)(lVar8 + 0x10);
    FUN_00fd85b8(lVar1,(long)*pcVar9,*plVar7);
    *plVar7 = 0;
    if (lVar4 == 0) {
      *pcVar9 = '\0';
    }
    else {
      *plVar7 = lVar4;
      *pcVar9 = -0xd;
    }
  }
  return;
}

